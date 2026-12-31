#pragma once
#include <stdint.h>

struct PpssppAudioStatsV1 {
    uint64_t produced_frames;
    uint64_t delivered_frames;
    uint64_t push_count;
    uint64_t batch_count;
    uint64_t max_pending_frames;
    uint64_t max_push_gap_us;
    uint64_t max_pending_us;
    uint64_t max_callback_us;
};

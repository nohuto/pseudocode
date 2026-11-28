/*
 * XREFs of bbr_bdp @ 0x140104BB4
 * Callers:
 *     Bbr2OnAck @ 0x1400AE838 (Bbr2OnAck.c)
 *     bbr_probe_rtt_cwnd @ 0x140104324 (bbr_probe_rtt_cwnd.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr2_target_inflight @ 0x140104B38 (bbr2_target_inflight.c)
 *     bbr2_check_time_to_cruise @ 0x140104D64 (bbr2_check_time_to_cruise.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bbr_bdp(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax

  v3 = *(unsigned int *)(a1 + 208);
  if ( (_DWORD)v3 == -1 )
    return *(_DWORD *)(a1 + 244) >> 25;
  else
    return (((a3 * (unsigned __int64)a2 * v3) >> 8) + 0xFFFFFF) >> 24;
}

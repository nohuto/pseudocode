/*
 * XREFs of bbr2_has_elapsed_in_phase @ 0x1401049F0
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr2_check_time_to_probe_bw @ 0x1401049B4 (bbr2_check_time_to_probe_bw.c)
 *     bbr2_check_time_to_cruise @ 0x140104D64 (bbr2_check_time_to_cruise.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

bool __fastcall bbr2_has_elapsed_in_phase(__int64 a1, int a2)
{
  int v4; // eax

  if ( (int)(TcpConvertPerformanceCounterToMicroseconds(0LL) - a2 - *(_DWORD *)(a1 + 232)) > 0 )
    v4 = TcpConvertPerformanceCounterToMicroseconds(0LL) - *(_DWORD *)(a1 + 232) - a2;
  else
    v4 = 0;
  return v4 > 0;
}

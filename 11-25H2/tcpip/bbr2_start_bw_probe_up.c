/*
 * XREFs of bbr2_start_bw_probe_up @ 0x140104FA0
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     bbr2_raise_inflight_hi_slope @ 0x140105120 (bbr2_raise_inflight_hi_slope.c)
 */

__int64 __fastcall bbr2_start_bw_probe_up(__int64 a1)
{
  unsigned __int64 v1; // r8
  int v3; // eax
  __int64 v4; // rdx

  v1 = *(unsigned int *)(a1 + 176);
  *(_DWORD *)(a1 + 324) = *(_DWORD *)(a1 + 324) & 0xFFFF1FFF | 0x4000;
  *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / v1;
  v3 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  *(_DWORD *)(a1 + 240) &= 0xFC7FFDFF;
  *(_DWORD *)(a1 + 232) = v3;
  return bbr2_raise_inflight_hi_slope(a1, v4);
}

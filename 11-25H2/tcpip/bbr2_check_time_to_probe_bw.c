/*
 * XREFs of bbr2_check_time_to_probe_bw @ 0x140104C54
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr2_has_elapsed_in_phase @ 0x140104C90 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_refill @ 0x140104CDC (bbr2_start_bw_probe_refill.c)
 *     bbr2_is_reno_coexistence_probe_time @ 0x140104D68 (bbr2_is_reno_coexistence_probe_time.c)
 */

char __fastcall bbr2_check_time_to_probe_bw(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  char result; // al

  if ( (unsigned __int8)bbr2_has_elapsed_in_phase(a1, *(unsigned int *)(a1 + 320))
    || (result = bbr2_is_reno_coexistence_probe_time(a1)) != 0 )
  {
    bbr2_start_bw_probe_refill(a1, v2, v3, v4);
    return 1;
  }
  return result;
}

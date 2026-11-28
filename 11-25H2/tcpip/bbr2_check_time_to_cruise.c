/*
 * XREFs of bbr2_check_time_to_cruise @ 0x140105004
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x140104644 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr2_has_elapsed_in_phase @ 0x140104C90 (bbr2_has_elapsed_in_phase.c)
 *     bbr_bdp @ 0x140104E54 (bbr_bdp.c)
 *     bbr2_inflight_with_headroom @ 0x140105080 (bbr2_inflight_with_headroom.c)
 */

bool __fastcall bbr2_check_time_to_cruise(__int64 a1, unsigned int a2)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  unsigned int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // edi
  bool result; // al
  bool has_elapsed_in_phase; // cl

  if ( a2 > (unsigned int)bbr2_inflight_with_headroom(a1) )
    return 0;
  v5 = bbr_bdp(v3, v4, 256);
  v7 = v5;
  if ( (*(_DWORD *)(v6 + 332) & 0x8000000) != 0 )
    return a2 <= v5;
  has_elapsed_in_phase = bbr2_has_elapsed_in_phase(v6, *(_DWORD *)(v6 + 208));
  if ( a2 <= v7 )
    return 1;
  result = 0;
  if ( has_elapsed_in_phase )
    return 1;
  return result;
}

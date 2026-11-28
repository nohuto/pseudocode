/*
 * XREFs of bbr_packets_in_net_at_edt @ 0x140104970
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr_packets_in_net_at_edt(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r9d
  __int64 result; // rax

  v2 = a1[44];
  result = a1[262] / v2;
  if ( (a1[61] & 0x7FFu) > 0x100 )
    return a1[262] / v2 + a2 / v2;
  return result;
}

/*
 * XREFs of bbr_probe_rtt_cwnd @ 0x140104324
 * Callers:
 *     Bbr2OnAck @ 0x1400AE838 (Bbr2OnAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     bbr_bdp @ 0x140104BB4 (bbr_bdp.c)
 */

__int64 __fastcall bbr_probe_rtt_cwnd(unsigned int *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // r10d
  unsigned int v8; // r11d

  v1 = a1[90] >> 21;
  if ( !(_BYTE)v1 )
    return a1[83] & 0xF;
  v2 = a1[73];
  v3 = a1[72];
  if ( v2 <= a1[74] )
    v2 = a1[74];
  if ( v2 < a1[72] )
    v3 = v2;
  v4 = bbr_bdp(a1, v3, (unsigned __int8)v1);
  if ( v8 <= v4 )
  {
    if ( v2 < v7 )
      v7 = v2;
    return (unsigned int)bbr_bdp(v6, v7, v5);
  }
  return v8;
}

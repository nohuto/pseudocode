/*
 * XREFs of bbr_probe_rtt_cwnd
 * Callers:
 *     Bbr2OnAck
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 * Callees:
 *     bbr_bdp
 */

__int64 __fastcall bbr_probe_rtt_cwnd(_DWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  unsigned int v4; // eax
  int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // r10d
  unsigned int v8; // r11d

  v1 = a1[90] >> 21;
  if ( !(_BYTE)v1 )
  {
    return a1[83] & 0xF;
  }
  v2 = a1[73];
  v3 = a1[72];
  if ( v2 <= a1[74] )
  {
    v2 = a1[74];
  }
  if ( v2 < a1[72] )
  {
    v3 = v2;
  }
  v4 = bbr_bdp((__int64)a1, v3, (unsigned __int8)v1);
  if ( v8 <= v4 )
  {
    if ( v2 < v7 )
    {
      v7 = v2;
    }
    return (unsigned int)bbr_bdp(v6, v7, v5);
  }
  return v8;
}

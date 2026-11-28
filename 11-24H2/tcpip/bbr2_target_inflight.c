/*
 * XREFs of bbr2_target_inflight @ 0x140104B38
 * Callers:
 *     bbr2_is_reno_coexistence_probe_time @ 0x140104AC8 (bbr2_is_reno_coexistence_probe_time.c)
 *     bbr2_handle_inflight_too_high @ 0x140156358 (bbr2_handle_inflight_too_high.c)
 * Callees:
 *     bbr_bdp @ 0x140104BB4 (bbr_bdp.c)
 */

__int64 __fastcall bbr2_target_inflight(_DWORD *a1)
{
  unsigned int v1; // r11d
  unsigned int v3; // r9d
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // r10d
  unsigned int v7; // r11d

  v1 = a1[73];
  v3 = a1[72];
  if ( v1 <= a1[74] )
    v1 = a1[74];
  if ( v1 < a1[72] )
    v3 = v1;
  v4 = a1[49] / a1[44];
  if ( v4 >= (unsigned int)bbr_bdp(a1, v3, 256LL) )
  {
    if ( v7 < v6 )
      v6 = v7;
    return (unsigned int)bbr_bdp(a1, v6, v5);
  }
  return v4;
}

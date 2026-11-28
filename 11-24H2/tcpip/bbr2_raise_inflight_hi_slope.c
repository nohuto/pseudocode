/*
 * XREFs of bbr2_raise_inflight_hi_slope @ 0x140104E80
 * Callers:
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     bbr2_start_bw_probe_up @ 0x140104D00 (bbr2_start_bw_probe_up.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr2_raise_inflight_hi_slope(_DWORD *a1)
{
  unsigned int v1; // edx
  int v3; // r9d
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int16 v7; // cx
  unsigned int v8; // eax
  __int64 result; // rax

  v1 = a1[60];
  v3 = 1;
  v4 = (v1 >> 4) & 0x1F;
  v5 = 1 << v4;
  v6 = v4 + 1;
  v7 = 30;
  if ( v6 < 0x1E )
    v7 = v6;
  v8 = a1[49] / a1[44];
  a1[60] = v1 ^ ((unsigned __int16)v1 ^ (unsigned __int16)(16 * v7)) & 0x1F0;
  result = v8 / v5;
  if ( (unsigned int)result > 1 )
    v3 = result;
  a1[78] = v3;
  return result;
}

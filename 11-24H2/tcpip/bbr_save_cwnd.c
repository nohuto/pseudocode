/*
 * XREFs of bbr_save_cwnd @ 0x140104E28
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1400ACC38 (CcmClientEnterLossRecovery.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1401043A4 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr_save_cwnd(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( *(_DWORD *)(a1 + 236) || (*(_BYTE *)(a1 + 240) & 7) == 3 )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176));
    v3 = *(_DWORD *)(a1 + 248);
    if ( v3 <= (unsigned int)result )
      v3 = result;
    *(_DWORD *)(a1 + 248) = v3;
  }
  else
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176));
    *(_DWORD *)(a1 + 248) = result;
  }
  return result;
}

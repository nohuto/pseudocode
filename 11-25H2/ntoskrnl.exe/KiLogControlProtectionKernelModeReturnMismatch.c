/*
 * XREFs of KiLogControlProtectionKernelModeReturnMismatch
 * Callers:
 *     KiProcessControlProtectionFromKernelMode
 * Callees:
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 */

void __fastcall KiLogControlProtectionKernelModeReturnMismatch(int a1, __int64 a2)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  if ( (_BYTE)KiKernelCetLogging )
  {
    _InterlockedAdd(&dword_140FC90CC, 1u);
    if ( *(_DWORD *)(a2 + 28) )
    {
      _InterlockedAdd(&dword_140FC90D4, 1u);
    }
    if ( !KeGetPcr()->Prcb.CombinedNmiMceActive && KeGetCurrentIrql() < 0xFu )
    {
      if ( *(_DWORD *)(a2 + 28) && !_InterlockedCompareExchange(&dword_140FC90D0, 1, 0) )
      {
LABEL_11:
        EtwTimLogControlProtectionKernelModeReturnMismatch(a1, a2);
      }
      else
      {
        v2 = dword_140FC90C4;
        while ( v2 < dword_140FC90C8 )
        {
          v3 = v2;
          v2 = _InterlockedCompareExchange(&dword_140FC90C4, v2 + 1, v2);
          if ( v3 == v2 )
          {
            goto LABEL_11;
          }
        }
      }
    }
  }
}

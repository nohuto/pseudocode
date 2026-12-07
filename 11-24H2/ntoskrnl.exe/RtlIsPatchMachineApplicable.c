/*
 * XREFs of RtlIsPatchMachineApplicable
 * Callers:
 *     MiApplyHotPatchToDriver
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiHotPatchProcess
 * Callees:
 *     <none>
 */

bool __fastcall RtlIsPatchMachineApplicable(int a1, unsigned int a2)
{
  if ( a1 == 332 )
  {
    return a2 & 1;
  }
  if ( a1 != 34404 )
  {
    if ( a1 != 43620 )
    {
      return 0;
    }
    a2 >>= 2;
    return a2 & 1;
  }
  return (a2 & 2) != 0 || (a2 & 8) != 0;
}

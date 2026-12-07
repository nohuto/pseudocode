/*
 * XREFs of KiIsTsaMitigationSupported
 * Callers:
 *     KiDetectKvaLeakage
 *     KiOptimizeSpecCtrlSettingsWorker
 * Callees:
 *     HviIsAnyHypervisorPresent
 *     SpcIsHyperVCr3RspErrataPresent
 */

_BOOL8 __fastcall KiIsTsaMitigationSupported(__int64 a1)
{
  unsigned int v2; // ebx
  char *v3; // rcx

  v2 = 0;
  if ( !(unsigned int)SpcIsHyperVCr3RspErrataPresent(a1) )
  {
    if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x2Cu) )
    {
      return 1LL;
    }
    if ( !HviIsAnyHypervisorPresent() )
    {
      while ( v2 < 0xF )
      {
        v3 = (char *)&KiVerwClearErrataVersions + 16 * v2;
        if ( *(_DWORD *)v3 == *(_DWORD *)(a1 + 1736) )
        {
          return *(_QWORD *)(a1 + 36776) >= *((_QWORD *)v3 + 1);
        }
        ++v2;
      }
    }
  }
  return 0LL;
}

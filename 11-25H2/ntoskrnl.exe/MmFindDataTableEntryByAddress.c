/*
 * XREFs of MmFindDataTableEntryByAddress
 * Callers:
 *     MiBuildImportsForBootDrivers
 *     MiCheckVerifierFunctionsCfgState
 *     MiIsDriverPage
 *     MiLockLoadedDataTableEntry
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MmGetImageRetpolineCodePage
 *     MmMarkImageForHiberPhase
 *     MmReapplyBootPatchImports
 *     MmUnlockPagableImageSection
 *     PipInitializeCoreDriversAndElam
 *     PipInitializeDriverDependentDLLs
 *     RtlPcToFileName
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 * Callees:
 *     MiImageContainsVa
 */

__int64 *__fastcall MmFindDataTableEntryByAddress(unsigned __int64 a1)
{
  unsigned __int64 v1; // r9
  _QWORD *v2; // rdx
  unsigned __int64 v3; // r8
  __int64 v5; // r10
  __int64 i; // r8
  __int64 *v7; // r8

  v1 = a1;
  if ( !PsLoadedModuleList )
  {
    v5 = KeLoaderBlock_0 + 16;
    for ( i = *(_QWORD *)(KeLoaderBlock_0 + 16); i != v5; i = *v7 )
    {
      if ( MiImageContainsVa(i, v1) )
      {
        return v7;
      }
    }
    return 0LL;
  }
  v2 = (_QWORD *)qword_140E2DB00;
  while ( v2 )
  {
    v3 = *(v2 - 20);
    if ( a1 > v3 + (unsigned int)(*((_DWORD *)v2 - 36) - 1) )
    {
      v2 = (_QWORD *)v2[1];
    }
    else
    {
      if ( a1 >= v3 )
      {
        break;
      }
      v2 = (_QWORD *)*v2;
    }
  }
  if ( !v2 )
  {
    return 0LL;
  }
  return v2 - 26;
}

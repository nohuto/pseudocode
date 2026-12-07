/*
 * XREFs of RtlRemoveInvertedFunctionTable
 * Callers:
 *     MiInitializeLoadedModuleList
 *     MiRemoveLoaderEntry
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlpRemoveInvertedFunctionTableEntry
 */

void __fastcall RtlRemoveInvertedFunctionTable(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // bl
  __int64 v4; // r9
  _QWORD *v5; // rdx

  v3 = MmLockLoadedModuleListExclusive();
  v4 = (unsigned int)(PsInvertedFunctionTable[0] - 1);
  if ( PsInvertedFunctionTable[0] != 1 )
  {
    v5 = (_QWORD *)&xmmword_141200030 + 3 * v4 + 1;
    while ( a1 != *v5 )
    {
      v5 -= 3;
      LODWORD(v4) = v4 - 1;
      if ( !(_DWORD)v4 )
      {
        goto LABEL_2;
      }
    }
    RtlpRemoveInvertedFunctionTableEntry(v2, v4);
  }
LABEL_2:
  MmUnlockLoadedModuleListExclusive(v3);
}

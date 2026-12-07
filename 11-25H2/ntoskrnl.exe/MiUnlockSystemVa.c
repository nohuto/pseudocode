/*
 * XREFs of MiUnlockSystemVa
 * Callers:
 *     MiSynchronizeSystemVa
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MmCopyMemory
 * Callees:
 *     MiUnlockFaultPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockSystemVa(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = a1 + 24;
  if ( v1 )
  {
    MiUnlockFaultPageTable(a1 + 24);
    v3 = *(unsigned __int8 *)(v2 + 12);
    if ( (*(_BYTE *)(v2 + 13) & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v1, v3);
      *(_QWORD *)v2 = 0LL;
    }
    else
    {
      MiUnlockWorkingSetShared(v1, v3);
      *(_QWORD *)v2 = 0LL;
    }
  }
}

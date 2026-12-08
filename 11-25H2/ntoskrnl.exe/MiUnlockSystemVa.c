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
  _MMSUPPORT_FULL *v1; // rdi
  __int64 v2; // rbx
  unsigned __int8 v3; // dl

  v1 = *(_MMSUPPORT_FULL **)(a1 + 24);
  v2 = a1 + 24;
  if ( v1 )
  {
    MiUnlockFaultPageTable(a1 + 24);
    v3 = *(_BYTE *)(v2 + 12);
    if ( (*(_BYTE *)(v2 + 13) & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v1, v3);
      *(_QWORD *)v2 = 0LL;
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)v1, v3);
      *(_QWORD *)v2 = 0LL;
    }
  }
}

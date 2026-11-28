/*
 * XREFs of TxfReferenceTransaction @ 0x14025B508
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x14010AE5C (TxfFsctlSavepoint.c)
 * Callees:
 *     TxfTransMgrSearchAddTrans @ 0x14018F548 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfReferenceTransaction(
        __int64 Timeout,
        __int64 a2,
        GUID *a3,
        void *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        GUID **a9)
{
  __int64 result; // rax
  GUID *v14; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    result = TxfTransMgrSearchAddTrans(
               a2,
               a3,
               a4,
               (a7 != 0 ? 2 : 0) | (a8 != 0 ? 0x20 : 0) | (a6 != 0 ? 20 : 16),
               Timeout,
               a9);
    if ( !a5 || (_DWORD)result != 29 )
      break;
    v14 = *a9;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v14[1].Data4 + 80LL), 1u);
    ++*(_DWORD *)&(*a9)->Data2;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*a9)[1].Data4 + 80LL));
    TxfDereferenceTransaction((__int64 *)&v14, 1);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*a9)[1].Data4 + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction((__int64 *)a9, 0);
  }
  return result;
}

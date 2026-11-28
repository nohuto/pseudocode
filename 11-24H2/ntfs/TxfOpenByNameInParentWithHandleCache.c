/*
 * XREFs of TxfOpenByNameInParentWithHandleCache @ 0x14010C550
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED210 (TxfOpenByNameInParentWithHandle.c)
 *     TxfFindCachedHandleInTree @ 0x140277F68 (TxfFindCachedHandleInTree.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandleCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 CachedHandleInTree; // rdi
  _BYTE Buffer[32]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v12; // [rsp+C0h] [rbp-48h]

  memset(Buffer, 0, sizeof(Buffer));
  v12 = 0LL;
  *a8 = 0LL;
  CachedHandleInTree = TxfFindCachedHandleInTree(Buffer, a2, a6, 0LL, 0);
  *a8 = *(_QWORD *)(CachedHandleInTree + 8);
  if ( a9 )
    *a9 = *(_QWORD *)(CachedHandleInTree + 16);
  return 0LL;
}

/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x14002D380
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x14002D420 (NtfsPagingFileCompletionRoutine.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v7; // eax
  __int64 v8; // r8
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v10 = *(_DWORD *)(a3 + 32);
  v7 = IoSetGenericIrpExtension(a2, &v10, 4LL, 0LL);
  v8 = v4 | 4;
  if ( v7 < 0 )
    v8 = v4;
  NtfsPagingFileCompletionRoutine(a1, a2, v8);
  KeSetEvent((PRKEVENT)a3, 1, 0);
  return 3221225494LL;
}

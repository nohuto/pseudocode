/*
 * XREFs of FsRtlPrivateRemoveLock
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateLock
 * Callees:
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 */

__int64 __fastcall FsRtlPrivateRemoveLock(_QWORD *a1, __int64 a2, char a3)
{
  int v3; // eax
  _SLIST_ENTRY **v4; // r9
  __int64 v5; // r10
  bool v7; // zf
  __int64 v8; // rdx

  v3 = *(_DWORD *)(a2 + 20);
  v4 = (_SLIST_ENTRY **)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 32);
  v7 = *(_BYTE *)(a2 + 16) == 0;
  v8 = *(_QWORD *)(a2 + 24);
  if ( v7 )
  {
    return FsRtlFastUnlockSingleShared(a1, v8, (unsigned __int64 *)a2, v4, v5, v3, 0LL, 1, a3);
  }
  else
  {
    return FsRtlFastUnlockSingleExclusive((_DWORD)a1, v8, a2, (_DWORD)v4, v5, v3, 0LL, 1, a3);
  }
}

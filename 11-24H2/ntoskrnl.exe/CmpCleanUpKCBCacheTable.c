/*
 * XREFs of CmpCleanUpKCBCacheTable
 * Callers:
 *     CmpCleanUpHigherLayerKcbCachesPostCallback
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpEnumerateAllOpenSubKeys
 *     CmpPrepareForSubtreeInvalidation
 *     CmpRefreshHive
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDecommisssionKcb
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpRemoveFromDelayedClose
 */

__int64 __fastcall CmpCleanUpKCBCacheTable(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 *v4; // rsi
  __int64 i; // rax
  ULONG_PTR v7; // rbx
  __int64 *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(_DWORD *)(a1 + 1656);
  v2 = *(_QWORD *)(a1 + 1648);
  memset(&ApcState, 0, sizeof(ApcState));
  v9 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  CmpInitializeDelayDerefContext(&v9);
  v3 = 0LL;
  if ( v1 )
  {
    v4 = (__int64 *)(v2 + 16);
    do
    {
      for ( i = *v4; i; i = *v8 )
      {
        v7 = i - 16;
        if ( *(_QWORD *)(i - 16) )
        {
          v8 = (__int64 *)(v7 + 24);
        }
        else
        {
          CmpRemoveFromDelayedClose(i - 16);
          CmpCleanUpKcbCacheWithLock(v7, (__int64)&v9);
          CmpDecommisssionKcb(v7);
          CmpDrainDelayDerefContext(&v9, 1);
          v8 = (__int64 *)(v2 + 8 * (v3 + 2 * (v3 + 1)));
        }
      }
      v3 = (unsigned int)(v3 + 1);
      v4 += 3;
    }
    while ( (unsigned int)v3 < v1 );
  }
  return CmpDetachFromRegistryProcess((__int64)&ApcState);
}

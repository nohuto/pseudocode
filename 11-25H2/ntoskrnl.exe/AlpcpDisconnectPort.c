/*
 * XREFs of AlpcpDisconnectPort
 * Callers:
 *     AlpcpDoPortCleanup
 *     NtAlpcDisconnectPort
 * Callees:
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpLockBlobExclusive
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpWalkConnectionList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpDisconnectPort(char *Object, char a2)
{
  ULONG_PTR **v2; // r12
  __int64 *v5; // rax
  __int64 *v6; // rdi
  int v7; // eax
  volatile signed __int64 *v8; // rdi
  ULONG_PTR *v9; // r15
  ULONG_PTR *v10; // r14
  int v11; // edi
  int v12; // edi
  int v13; // edi
  __int64 v14; // rdi
  ULONG_PTR v16; // rdi
  __int64 *v17; // r13
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+30h]

  v2 = (ULONG_PTR **)*((_QWORD *)Object + 2);
  v18 = 0LL;
  AlpcpLockBlobExclusive((__int64)v2);
  v5 = KeAbPreAcquire((__int64)(Object + 352), 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)Object + 88, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)Object + 44, (char *)v5, (__int64)(Object + 352));
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    *((_DWORD *)Object + 104) |= 0x80u;
  }
  v7 = *((_DWORD *)Object + 104);
  v8 = (volatile signed __int64 *)(Object + 352);
  if ( (v7 & 0x20) == 0 )
  {
    *((_DWORD *)Object + 104) = v7 | 0x20;
    if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)Object + 44);
    }
    KeAbPostRelease((ULONG_PTR)(Object + 352));
    if ( (*((_DWORD *)Object + 104) & 6) == 2 )
    {
      AlpcpWalkConnectionList((__int64)Object);
    }
    if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 1 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 2 )
      {
        v9 = *v2;
        v10 = (ULONG_PTR *)Object;
      }
      else
      {
        v9 = v2[2];
        v10 = *v2;
      }
      v19 = (__int64)v10;
      if ( v9 )
      {
        v9 = (ULONG_PTR *)(-(__int64)(ObReferenceObjectSafe(v9) != 0) & (unsigned __int64)v9);
      }
      if ( !v10 || ObReferenceObjectSafe(v10) )
      {
        goto LABEL_20;
      }
    }
    v19 = 0LL;
    v10 = 0LL;
LABEL_20:
    AlpcpUnlockBlobUncachedExclusive((__int64)v2);
    if ( v9 )
    {
      *((_QWORD *)&v18 + 1) = &v18;
      *(_QWORD *)&v18 = &v18;
      do
      {
        v11 = AlpcpCancelMessagesByRequestor((__int64)Object, v9, v9 + 18, 1, (__int64)&v18);
        v12 = AlpcpCancelMessagesByRequestor((__int64)Object, v9, v9 + 20, 2, (__int64)&v18) | v11;
        v13 = AlpcpCancelMessagesByRequestor((__int64)Object, v9, v9 + 23, 3, (__int64)&v18) | v12;
      }
      while ( v13 | (unsigned int)AlpcpCancelMessagesByRequestor((__int64)Object, v9, v9 + 26, 4, (__int64)&v18) );
      ObfDereferenceObject(v9);
      v10 = (ULONG_PTR *)v19;
      while ( 1 )
      {
        v14 = v18;
        if ( (__int128 *)v18 == &v18 )
        {
          break;
        }
        *(_QWORD *)&v18 = *(_QWORD *)v18;
        v16 = v14 - 80;
        *(_QWORD *)(v18 + 8) = &v18;
        AlpcpLockForCachedReferenceBlob(v16);
        if ( v19 )
        {
          v17 = KeAbPreAcquire(v19 + 352, 0LL, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 352), 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)(v19 + 352), 0, v17, v19 + 352);
          }
          if ( v17 )
          {
            *((_BYTE *)v17 + 10) = 1;
          }
          if ( (*(_DWORD *)(v19 + 416) & 0x40) != 0 )
          {
            --*(_WORD *)(v16 - 30);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 352), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v19 + 352));
            }
            KeAbPostRelease(v19 + 352);
          }
          else
          {
            *(_DWORD *)(v16 + 72) = _InterlockedIncrement((volatile signed __int32 *)Object + 100);
            *(_QWORD *)(v16 + 128) = *((_QWORD *)Object + 7);
            *(_QWORD *)(v16 + 56) = Object;
            *(_QWORD *)(v16 + 64) = v19;
            AlpcpInsertMessageCanceledQueue(v19, v16);
            AlpcpSignalPortAndUnlock(v19);
          }
        }
        else
        {
          --*(_WORD *)(v16 - 30);
        }
        AlpcpUnlockMessage(v16);
      }
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    return 0LL;
  }
  if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 44);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 352));
  AlpcpUnlockBlobUncachedExclusive((__int64)v2);
  return 3221225527LL;
}

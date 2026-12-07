/*
 * XREFs of AlpcpReturnMessageOnInsufficientBuffer
 * Callers:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpExposeContextAttribute
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpRemoveMessageFromPendingQueue
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpReturnMessageOnInsufficientBuffer(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  signed __int64 *v3; // rdi
  __int64 *v7; // rbp
  int v8; // eax

  v3 = (signed __int64 *)(a1 + 352);
  *a3 = 0LL;
  a3[1] = 0LL;
  v7 = KeAbPreAcquire(a1 + 352, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0, v7, (__int64)v3);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = *(_DWORD *)(a1 + 416) & 0x40;
  if ( a2[8] == a1 )
  {
    if ( v8 )
    {
      a2[8] = 0LL;
      a2[7] = 0LL;
    }
    else
    {
      ++*((_WORD *)a2 - 15);
      AlpcpInsertMessageCanceledQueue(a1, (__int64)a2);
    }
LABEL_10:
    if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
    AlpcpExposeContextAttribute(a1, (__int64)a2, (__int64)a3, 0LL);
    return 3221225507LL;
  }
  if ( !v8 )
  {
    if ( a2[2] )
    {
      AlpcpRemoveMessageFromPendingQueue((__int64)a2);
    }
    ++*((_WORD *)a2 - 15);
    AlpcpInsertMessageLargeMessageQueue(a1, (__int64)a2);
    goto LABEL_10;
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return 3221227264LL;
}

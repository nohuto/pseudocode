/*
 * XREFs of AlpcpCancelMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     NtAlpcCancelMessage
 * Callees:
 *     AlpcpClearOwnerPortMessage
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveMessagePort
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTransferQuotaMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall AlpcpCancelMessage(_QWORD *Object, ULONG_PTR a2, int a3)
{
  int v3; // ebp
  int v6; // r13d
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r15
  __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  int v12; // ebp
  BOOL v13; // r14d
  signed __int64 *v14; // r15
  __int64 *v15; // r13
  int v16; // ebp
  __int64 *v17; // r15
  __int64 *v18; // r13
  int v19; // eax
  unsigned int v20; // r12d
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  volatile signed __int64 *v28; // rbp
  __int64 *v29; // rax
  __int64 *v30; // r14
  __int64 *v31; // r15
  int v32; // eax
  __int64 *v33; // rax
  __int64 *v34; // r14
  __int64 *v35; // r12
  __int64 *v36; // r13
  signed __int32 v37[8]; // [rsp+0h] [rbp-88h] BYREF
  int v38; // [rsp+90h] [rbp+8h]
  __int64 v39; // [rsp+98h] [rbp+10h]
  __int64 *v41; // [rsp+A8h] [rbp+20h]

  v3 = *(_DWORD *)(a2 + 40);
  v6 = a3;
  v7 = v3 & 0x80;
  v8 = v3 & 7;
  v9 = *(_QWORD *)(a2 + 16);
  v10 = 0LL;
  v39 = v9;
  v38 = v8;
  v11 = 0LL;
  if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 1 )
  {
    v16 = v3 & 0x78;
    v13 = v16 == 8;
    if ( !v7 && v9 )
    {
      v17 = *(__int64 **)(a2 + 184);
      if ( v17 )
      {
        v18 = KeAbPreAcquire((__int64)(v17 - 2), 0LL, 0LL);
        if ( _InterlockedCompareExchange64(v17 - 2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v17 - 2, 0, v18, (__int64)(v17 - 2));
        }
        if ( v18 )
        {
          *((_BYTE *)v18 + 10) = 1;
        }
        if ( (*(_DWORD *)(a2 + 40) & 0x200) == 0 )
        {
          if ( v16 == 8 )
          {
            v10 = v17[2];
            v11 = v10;
          }
          else
          {
            v10 = *v17;
            v11 = v17[1];
          }
          if ( v10 )
          {
            v10 &= -(__int64)(ObReferenceObjectSafe((PVOID)v10) != 0);
          }
          if ( v11 )
          {
            v11 &= -(__int64)(ObReferenceObjectSafe((PVOID)v11) != 0);
          }
        }
        if ( _InterlockedCompareExchange64(v17 - 2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v17 - 2);
        }
        KeAbPostRelease((ULONG_PTR)(v17 - 2));
        v13 = v16 == 8;
        goto LABEL_12;
      }
      v9 = *(_QWORD *)(a2 + 16);
    }
  }
  else
  {
    v12 = v3 & 0x78;
    v13 = 0;
    if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 2 )
    {
      LOBYTE(v13) = v12 == 16;
      if ( v7 )
      {
        goto LABEL_28;
      }
      v41 = (__int64 *)Object[2];
      v14 = v41 - 2;
      v15 = KeAbPreAcquire((__int64)(v41 - 2), 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v41 - 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v14, 0, v15, (__int64)v14);
      }
      if ( v15 )
      {
        *((_BYTE *)v15 + 10) = 1;
      }
      if ( (*(_DWORD *)(a2 + 40) & 0x200) != 0 )
      {
        goto LABEL_9;
      }
      if ( v12 == 16 )
      {
        v10 = *v41;
        v11 = v41[1];
      }
      else
      {
        v10 = (__int64)Object;
        v11 = (unsigned __int64)Object;
      }
      goto LABEL_86;
    }
    LOBYTE(v13) = v12 == 8;
    if ( !v7 )
    {
      v35 = (__int64 *)Object[2];
      v14 = v35 - 2;
      v36 = KeAbPreAcquire((__int64)(v35 - 2), 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v35 - 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v35 - 2, 0, v36, (__int64)(v35 - 2));
      }
      if ( v36 )
      {
        *((_BYTE *)v36 + 10) = 1;
      }
      if ( (*(_DWORD *)(a2 + 40) & 0x200) != 0 )
      {
        goto LABEL_9;
      }
      if ( v12 == 8 )
      {
        v10 = v35[2];
        v11 = v10;
      }
      else
      {
        v10 = *v35;
        v11 = v35[1];
      }
LABEL_86:
      if ( v10 )
      {
        v10 &= -(__int64)(ObReferenceObjectSafe((PVOID)v10) != 0);
      }
      if ( v11 )
      {
        v11 &= -(__int64)(ObReferenceObjectSafe((PVOID)v11) != 0);
      }
LABEL_9:
      if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v14);
      }
      KeAbPostRelease((ULONG_PTR)v14);
LABEL_12:
      v8 = v38;
      v9 = v39;
      v6 = a3;
    }
  }
LABEL_28:
  if ( !v13 )
  {
    if ( v9 && (v8 != 3 || (*(_DWORD *)(a2 + 40) & 0x2000) != 0) )
    {
      v32 = 0;
      v20 = 0;
    }
    else
    {
      v32 = 1;
      v20 = 1073741870;
    }
    if ( (v6 & 1) != 0 && v32 )
    {
      goto LABEL_45;
    }
LABEL_33:
    *(_DWORD *)(a2 + 40) |= 0x80u;
    *(_BYTE *)(a2 + 244) = 0;
    *(_WORD *)(a2 + 244) |= 0xCu;
    *(_DWORD *)(a2 + 240) = 2621440;
    AlpcpReleaseMessageAttributesOnCancel(a2);
    *(_WORD *)(a2 + 244) &= ~0x2000u;
    *(_DWORD *)(a2 + 40) |= 0x10200u;
    _InterlockedOr(v37, 0);
    AlpcpClearOwnerPortMessage(a2);
    AlpcpTransferQuotaMessage(a2);
    v22 = *(_QWORD *)(a2 + 208);
    if ( v22 )
    {
      PsReleaseProcessWakeCounter(v22, *(unsigned int *)(a2 + 264));
      *(_QWORD *)(a2 + 208) = 0LL;
    }
    v23 = *(_QWORD *)(a2 + 216);
    if ( v23 )
    {
      PsReleaseProcessWakeCounter(v23, *(unsigned int *)(a2 + 264));
      *(_QWORD *)(a2 + 216) = 0LL;
    }
    v24 = *(_QWORD *)(a2 + 32);
    if ( v24 )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(v24 + 1464), 0LL) == a2 )
      {
        *(_QWORD *)(a2 + 32) = 0LL;
        *(_WORD *)(a2 - 30) -= 2;
        KeReleaseSemaphoreEx((volatile signed __int32 *)(v24 + 1304), 1LL, 1, v21, 0, 0LL);
      }
    }
    else if ( v10 && v11 )
    {
      if ( !v13 && (v6 & 2) == 0 )
      {
LABEL_44:
        v26 = *(_DWORD *)(a2 + 40);
        if ( (v26 & 0x2000) != 0 && (v26 & 7) == 3 )
        {
          AlpcpRemoveMessageFromPendingQueue(a2);
        }
        goto LABEL_45;
      }
      v31 = KeAbPreAcquire(v10 + 352, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 352), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(v10 + 352), 0, v31, v10 + 352);
      }
      if ( v31 )
      {
        *((_BYTE *)v31 + 10) = 1;
      }
      if ( (*(_DWORD *)(v10 + 416) & 0x40) != 0 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v10 + 352);
        }
        KeAbPostRelease(v10 + 352);
      }
      else
      {
        *(_QWORD *)(a2 + 64) = v10;
        *(_QWORD *)(a2 + 56) = v11;
        ++*(_WORD *)(a2 - 30);
        *(_DWORD *)(a2 + 72) = _InterlockedIncrement((volatile signed __int32 *)(v11 + 400));
        *(_QWORD *)(a2 + 128) = *(_QWORD *)(v11 + 56);
        AlpcpInsertMessageCanceledQueue(v10, a2);
        AlpcpSignalPortAndUnlock(v10);
      }
      v9 = v39;
    }
    if ( v13 && (v6 & 0x10000) != 0 && v9 )
    {
      v25 = *(_DWORD *)(a2 + 40) & 7;
      if ( v25 == 3 )
      {
        AlpcpRemoveMessageFromPendingQueue(a2);
      }
      else
      {
        if ( v25 == 4 )
        {
          v28 = (volatile signed __int64 *)(v9 + 200);
          v33 = KeAbPreAcquire(v9 + 200, 0LL, 0LL);
          v34 = v33;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 200), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 200), (char *)v33, v9 + 200);
          }
          if ( v34 )
          {
            *((_BYTE *)v34 + 10) = 1;
          }
          --*(_DWORD *)(v9 + 460);
          *(_DWORD *)(a2 + 40) &= 0xFFFFFFF8;
          *(_QWORD *)(a2 + 16) = 0LL;
          **(_QWORD **)(a2 + 8) = *(_QWORD *)a2;
          *(_QWORD *)(*(_QWORD *)a2 + 8LL) = *(_QWORD *)(a2 + 8);
        }
        else
        {
          v28 = (volatile signed __int64 *)(v9 + 136);
          v29 = KeAbPreAcquire(v9 + 136, 0LL, 0LL);
          v30 = v29;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 136), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 136), (char *)v29, v9 + 136);
          }
          if ( v30 )
          {
            *((_BYTE *)v30 + 10) = 1;
          }
          AlpcpRemoveMessagePort(v9, a2);
        }
        if ( (_InterlockedExchangeAdd64(v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v28);
        }
        KeAbPostRelease((ULONG_PTR)v28);
        --*(_WORD *)(a2 - 30);
      }
    }
    goto LABEL_44;
  }
  if ( !v9 || v8 != 3 || (v19 = 1, (*(_DWORD *)(a2 + 40) & 0x2000) != 0) )
  {
    v19 = 0;
  }
  v20 = 259;
  if ( (v6 & 1) == 0 || v19 )
  {
    goto LABEL_33;
  }
LABEL_45:
  *(_DWORD *)(a2 + 40) &= ~0x10000u;
  AlpcpUnlockMessage(a2);
  if ( v10 )
  {
    ObfDereferenceObject((PVOID)v10);
  }
  if ( v11 )
  {
    ObfDereferenceObject((PVOID)v11);
  }
  return v20;
}

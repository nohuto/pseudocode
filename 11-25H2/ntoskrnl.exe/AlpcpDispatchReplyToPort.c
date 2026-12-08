/*
 * XREFs of AlpcpDispatchReplyToPort
 * Callers:
 *     AlpcpDispatchMessage
 *     AlpcpSendMessage
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpClearOwnerPortMessage
 *     AlpcpCompleteDispatchMessage
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpDispatchReplyToPort(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r14
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r12
  __int64 *v7; // r15
  _QWORD *v8; // r13
  _QWORD *v9; // r12
  __int64 v10; // rdx
  _DWORD *v11; // rbp
  _DWORD *v12; // r15
  __int64 *v13; // rax
  __int64 *v14; // r15
  struct _KTHREAD *CurrentThread; // r15
  __int16 v16; // cx
  int v17; // eax
  __int16 v18; // cx
  unsigned int v19; // eax
  __int64 *v20; // rbp
  __int64 v22; // r12
  __int64 *v23; // r15
  ULONG_PTR v24; // rbx
  ULONG_PTR v25; // rcx
  ULONG_PTR v26; // rbx
  void *v27; // rcx
  __int64 *v28; // r15
  signed __int32 v29[22]; // [rsp+0h] [rbp-58h] BYREF
  int v30; // [rsp+60h] [rbp+8h]
  __int64 v31; // [rsp+68h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  v30 = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v4 = *(_QWORD *)(v1 + 24);
  v5 = (*(_DWORD *)(v4 + 416) >> 1) & 3;
  if ( v5 == 2 )
  {
    v6 = *(_QWORD *)(v4 + 16);
    v31 = v6;
    v7 = KeAbPreAcquire(v6 - 16, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 - 16), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v6 - 16), 0, v7, v6 - 16);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = *(_QWORD **)(v6 + 16);
    v9 = v8;
LABEL_7:
    v10 = v31;
    goto LABEL_8;
  }
  if ( v5 != 1 )
  {
    v22 = *(_QWORD *)(v4 + 16);
    v31 = v22;
    v23 = KeAbPreAcquire(v22 - 16, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v22 - 16), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v22 - 16), 0, v23, v22 - 16);
    }
    if ( v23 )
    {
      *((_BYTE *)v23 + 10) = 1;
    }
    v8 = *(_QWORD **)v22;
    v9 = *(_QWORD **)(v22 + 8);
    goto LABEL_7;
  }
  v31 = *(_QWORD *)(v2 + 16);
  v28 = KeAbPreAcquire(v31 - 16, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v31 - 16), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v31 - 16), 0, v28, v31 - 16);
  }
  if ( v28 )
  {
    *((_BYTE *)v28 + 10) = 1;
  }
  v10 = v31;
  v8 = *(_QWORD **)v31;
  if ( v2 == v4 )
  {
    v9 = *(_QWORD **)v31;
  }
  else
  {
    v9 = *(_QWORD **)(v31 + 8);
  }
LABEL_8:
  if ( (*(_DWORD *)(v2 + 416) & 0x20) != 0 && (*(_DWORD *)(v2 + 256) & 0x1000) == 0
    || (*(_DWORD *)(v4 + 416) & 0x20) != 0 && (*(_DWORD *)(v4 + 256) & 0x1000) == 0 )
  {
    v24 = v10 - 16;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 - 16), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v10 - 16));
    }
    v25 = v24;
LABEL_51:
    KeAbPostRelease(v25);
    AlpcpCancelMessage((_QWORD *)v2, v1, 0x10000);
    return 3221225527LL;
  }
  if ( (unsigned __int64)*(unsigned __int16 *)(a1 + 52) <= v8[34] )
  {
    v11 = v9;
    v12 = 0LL;
    if ( ObReferenceObjectSafe(v8) )
    {
      v12 = v8;
    }
    if ( v9 && !ObReferenceObjectSafe(v9) )
    {
      v11 = 0LL;
    }
    if ( v12 )
    {
      if ( !v11 )
      {
        v27 = v12;
        goto LABEL_61;
      }
      if ( (v12[104] & 0x20) == 0 && (v11[104] & 0x20) == 0 )
      {
        *(_QWORD *)(v1 + 200) = 0LL;
        if ( *(_WORD *)(a1 + 54) == 11 )
        {
          v13 = KeAbPreAcquire(v4 + 352, 0LL);
          v14 = v13;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 352), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 352), (char *)v13, v4 + 352);
          }
          if ( v14 )
          {
            *((_BYTE *)v14 + 10) = 1;
          }
          *(_DWORD *)(v4 + 416) &= ~8u;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v4 + 352));
          }
          KeAbPostRelease(v4 + 352);
        }
        CurrentThread = KeGetCurrentThread();
        *(_WORD *)(v1 + 242) = *(_WORD *)(a1 + 52);
        *(_WORD *)(v1 + 240) = *(_WORD *)(a1 + 52) - 40;
        v16 = *(_WORD *)(a1 + 54);
        *(_WORD *)(v1 + 244) = v16;
        *(_WORD *)(v1 + 246) = *(_WORD *)(a1 + 56);
        v17 = *(_DWORD *)(v1 + 40);
        *(_OWORD *)(v1 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
        if ( (v30 & 0x10000) != 0 )
        {
          v18 = v16 & 0xDFFF;
          v19 = v17 | 0x200;
        }
        else
        {
          v18 = v16 | 0x2000;
          v19 = v17 & 0xFFFFFDFF;
        }
        *(_WORD *)(v1 + 244) = v18;
        *(_DWORD *)(v1 + 40) = v19 | 0x10000;
        _InterlockedOr(v29, 0);
        AlpcpClearOwnerPortMessage(v1);
        PsReferenceSiloContext((PVOID)v2);
        *(_DWORD *)(v1 + 40) |= 0x1000u;
        *(_QWORD *)(v1 + 24) = v2;
        *(_DWORD *)(v1 + 44) = _InterlockedIncrement((volatile signed __int32 *)v9 + 100);
        *(_QWORD *)(v1 + 120) = v9[7];
        ObfDereferenceObject(v9);
        if ( *(_QWORD *)(v1 + 16) )
        {
          AlpcpRemoveMessageFromPendingQueue(v1);
        }
        v20 = KeAbPreAcquire((__int64)(v8 + 44), 0LL);
        if ( _InterlockedCompareExchange64(v8 + 44, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v8 + 44, 0, v20, (__int64)(v8 + 44));
        }
        if ( v20 )
        {
          *((_BYTE *)v20 + 10) = 1;
        }
        if ( (v30 & 0x20000) != 0 )
        {
          *(_DWORD *)(v1 + 40) &= ~0x100u;
          *(_QWORD *)(v1 + 32) = CurrentThread;
          *(_WORD *)(v1 - 30) += 2;
          _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v1);
        }
        *(_QWORD *)(a1 + 16) = v31;
        *(_QWORD *)(a1 + 32) = v8;
        if ( (*(_BYTE *)(v1 + 160) & 1) != 0 )
        {
          *(_DWORD *)(a1 + 48) |= 8u;
        }
        AlpcpCompleteDispatchMessage(a1);
        return 0LL;
      }
      ObfDereferenceObject(v12);
    }
    else if ( !v11 )
    {
LABEL_53:
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v31 - 16), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v31 - 16));
      }
      v25 = v31 - 16;
      goto LABEL_51;
    }
    v27 = v11;
LABEL_61:
    ObfDereferenceObject(v27);
    goto LABEL_53;
  }
  v26 = v10 - 16;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v10 - 16));
  }
  KeAbPostRelease(v26);
  AlpcpUnlockMessage(v1);
  return 3221225507LL;
}

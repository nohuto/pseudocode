/*
 * XREFs of AlpcpAssociateIoCompletionPort
 * Callers:
 *     NtAlpcSetInformation
 * Callees:
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletionPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall AlpcpAssociateIoCompletionPort(_QWORD *a1, void *a2, __int64 a3)
{
  unsigned __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  NTSTATUS v9; // eax
  _DWORD *v10; // rdx
  unsigned int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *CompletionPacketLookaside; // rax
  __int64 *v15; // rax
  __int64 *v16; // r14
  _QWORD *i; // r14
  void *v19; // rcx
  KSPIN_LOCK *v20; // rcx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = a1 + 44;
  v7 = KeAbPreAcquire((__int64)(a1 + 44), 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( a1[4] )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    return 3221225544LL;
  }
  else
  {
    if ( !a1[45] )
    {
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(a2, 2u, IoCompletionObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
      v10 = Object;
      a1[4] = Object;
      v11 = v9;
      if ( v9 >= 0 )
      {
        v12 = a1[45];
        a1[5] = a3;
        if ( v12 )
        {
          v13 = *(_QWORD *)(v12 + 96) >> 3;
        }
        else
        {
          if ( (*(_BYTE *)v10 & 0x7F) == 0x15 )
          {
            LODWORD(v13) = v10[166];
          }
          else
          {
            LODWORD(v13) = v10[11];
          }
          if ( (unsigned int)v13 > 4 )
          {
            LODWORD(v13) = 4;
          }
        }
        CompletionPacketLookaside = AlpcpAllocateCompletionPacketLookaside(v13, (__int64)v10, a3);
        a1[6] = CompletionPacketLookaside;
        if ( CompletionPacketLookaside )
        {
          v15 = KeAbPreAcquire((__int64)(a1 + 17), 0LL, 0LL);
          v16 = v15;
          if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 34, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(a1 + 17, (char *)v15, (__int64)(a1 + 17));
          }
          if ( v16 )
          {
            *((_BYTE *)v16 + 10) = 1;
          }
          for ( i = (_QWORD *)a1[18]; i != a1 + 18; i = (_QWORD *)*i )
          {
            AlpcpQueueIoCompletionPort((__int64)a1, 0, 0, 0, 0);
          }
          if ( (_InterlockedExchangeAdd64(a1 + 17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(a1 + 17);
          }
          KeAbPostRelease((ULONG_PTR)(a1 + 17));
          v11 = 0;
LABEL_24:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v6);
          }
          KeAbPostRelease((ULONG_PTR)v6);
          return v11;
        }
        v11 = -1073741670;
      }
      v19 = (void *)a1[4];
      if ( v19 )
      {
        ObfDereferenceObject(v19);
        a1[4] = 0LL;
      }
      v20 = (KSPIN_LOCK *)a1[6];
      if ( v20 )
      {
        AlpcpFreeCompletionPacketLookaside(v20);
        a1[6] = 0LL;
      }
      goto LABEL_24;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    return 3221225659LL;
  }
}

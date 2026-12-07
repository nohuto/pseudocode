/*
 * XREFs of CcQueueLazyWriteScanThreadForVolume
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcAllocateWorkQueueEntry
 *     CcIsLazyWriteScanQueuedInternal
 *     CcNotifyExternalCachesInternal
 *     CcPostWorkQueue
 *     CcPostWorkQueueSpecial
 *     CcSetLazyWriteScanQueuedInternal
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForMultipleObjects
 */

void __fastcall CcQueueLazyWriteScanThreadForVolume(_QWORD *StartContext)
{
  _BYTE *v1; // r15
  __int64 v2; // r13
  int v3; // ebx
  NTSTATUS v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rsi
  _BYTE *v12; // rcx
  PSLIST_ENTRY v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // edx
  PSLIST_ENTRY v17; // [rsp+40h] [rbp-C0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h] BYREF

  v17 = 0LL;
  v1 = StartContext + 115;
  v2 = StartContext[4];
  v3 = 0;
  Object[2] = StartContext + 115;
  Object[0] = StartContext + 102;
  Object[1] = StartContext + 105;
  Object[3] = StartContext + 108;
  Object[4] = StartContext + 111;
  Object[5] = StartContext + 150;
  Object[6] = StartContext + 197;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    v5 = KeWaitForMultipleObjects(7u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
    if ( !v5 )
    {
      v3 = 1;
      goto LABEL_11;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v3 = 2;
      goto LABEL_11;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      v3 = 4;
      goto LABEL_11;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v3 = 8;
      goto LABEL_11;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      v3 = 16;
      goto LABEL_11;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return;
    }
    if ( v10 == 1 )
    {
      v3 = 32;
      goto LABEL_11;
    }
    if ( !v3 )
    {
      break;
    }
LABEL_11:
    v11 = StartContext[8];
    if ( !v11 )
    {
      KeBugCheckEx(0x34u, 0x6B9uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( CcNumberOfExternalCaches
      && ((_QWORD *)StartContext[156] != StartContext + 156 || (_QWORD *)StartContext[158] != StartContext + 158) )
    {
      CcNotifyExternalCachesInternal(v3, v2, (__int64)StartContext);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
    if ( CcIsLazyWriteScanQueuedInternal(v1, v3) )
    {
LABEL_21:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      CcSetLazyWriteScanQueuedInternal(v12, v3, 1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (int)CcAllocateWorkQueueEntry(v2, (__int64)StartContext, v11, &v17) < 0 )
      {
        ++CcDbgNumberOfFailedWorkQueueEntryAllocations;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
        v16 = v3;
        *(_BYTE *)(v2 + 1049) = 0;
LABEL_20:
        CcSetLazyWriteScanQueuedInternal(v1, v16, 0);
        goto LABEL_21;
      }
      v13 = v17;
      v14 = 72LL;
      LODWORD(v17[8].Next) = 3;
      if ( v3 != 8 )
      {
        v14 = 104LL;
      }
      LODWORD(v13[1].Next) = v3;
      v15 = v14 + v11;
      if ( v3 == 32 )
      {
        if ( !CcPostWorkQueueSpecial((__int64)v13, v15) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
          v16 = 32;
          goto LABEL_20;
        }
      }
      else
      {
        CcPostWorkQueue((__int64 *)v13, v15);
      }
    }
  }
}

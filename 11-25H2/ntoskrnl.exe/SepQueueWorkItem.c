/*
 * XREFs of SepQueueWorkItem
 * Callers:
 *     SepAdtLogAuditRecord
 *     SepInformLsaOfDeletedLogon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetServerSiloState
 */

char __fastcall SepQueueWorkItem(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v4; // rcx
  char v7; // bp
  char v8; // r12
  _BYTE *v9; // r8
  unsigned __int8 CurrentIrql; // r14
  __int64 v11; // rax
  __int64 *v12; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a2 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  v8 = 0;
  if ( (unsigned int)PsGetServerSiloState(v4) == 1 )
  {
    if ( v9 )
    {
      *v9 = 0;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql == 2 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v11 = *(_QWORD *)(a1 + 200);
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
      v11 = *(_QWORD *)(a1 + 192);
    }
    if ( v11 )
    {
      if ( a3 )
      {
        *a3 = 1;
      }
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        v7 = 1;
        goto LABEL_9;
      }
      v7 = guard_dispatch_icall_no_overrides(a2);
      if ( v7 )
      {
LABEL_9:
        *(_DWORD *)(a2 + 52) = _InterlockedIncrement((volatile signed __int32 *)(a1 + 180));
        if ( CurrentIrql == 2 )
        {
          v12 = *(__int64 **)(a1 + 24);
          if ( *v12 != a1 + 16 )
          {
            goto LABEL_11;
          }
          *(_QWORD *)a2 = a1 + 16;
          *(_QWORD *)(a2 + 8) = v12;
          *v12 = a2;
          *(_QWORD *)(a1 + 24) = a2;
        }
        else
        {
          v14 = *(__int64 **)(a1 + 8);
          if ( *v14 != a1 )
          {
LABEL_11:
            __fastfail(3u);
          }
          *(_QWORD *)a2 = a1;
          *(_QWORD *)(a2 + 8) = v14;
          *v14 = a2;
          *(_QWORD *)(a1 + 8) = a2;
        }
        if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 176)) == 1 )
        {
          v8 = 1;
        }
      }
    }
    if ( CurrentIrql == 2 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(a1 + 32));
      KeLeaveCriticalRegion();
    }
    if ( v8 )
    {
      *(_QWORD *)(a1 + 144) = 0LL;
      *(_QWORD *)(a1 + 160) = SepRmCallLsa;
      *(_QWORD *)(a1 + 168) = a1;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 144), DelayedWorkQueue);
    }
    return v7;
  }
  if ( a3 )
  {
    *v9 = 1;
  }
  return 0;
}

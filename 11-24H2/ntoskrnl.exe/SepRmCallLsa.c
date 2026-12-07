/*
 * XREFs of SepRmCallLsa
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     AdtpWriteToEtw
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeAcquireInStackQueuedSpinLock
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     NtClose
 *     NtWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     SepAdtOpenEtwReadyEvent
 *     SepAuditFailed
 *     SepRmDispatchDataToLsa
 */

NTSTATUS __fastcall SepRmCallLsa(__int64 a1)
{
  char v1; // r15
  int v3; // r14d
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  _KEVENT *v7; // rcx
  _QWORD *v8; // rdx
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct _KTHREAD *v11; // rax
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  signed int v14; // eax
  signed __int32 v15; // r14d
  void *v16; // rcx
  NTSTATUS result; // eax
  __int64 v18; // rax
  NTSTATUS v19; // ebx
  _KEVENT *v20; // rcx
  _BYTE v21[8]; // [rsp+20h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-38h] BYREF

  Handle = 0LL;
  v1 = SepRmAuditingEnabled;
  memset(&ApcState, 0, sizeof(ApcState));
  v3 = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !AdtpRegisteredWithEtw )
  {
    result = SepAdtOpenEtwReadyEvent(&Handle);
    if ( result < 0 )
    {
      return result;
    }
    v19 = NtWaitForSingleObject(Handle, 1u, 0LL);
    NtClose(Handle);
    if ( v19 < 0 )
    {
      return v19;
    }
  }
  if ( v1 )
  {
    KeStackAttachProcess(SepRmLsaCallProcess, &ApcState);
  }
  do
  {
    v4 = 0LL;
    if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
    {
      goto LABEL_45;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 32), 1u);
    v6 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
      v7 = *(_KEVENT **)(a1 + 192);
      if ( v7 )
      {
        KeSetEvent(v7, 0, 0);
      }
    }
    else if ( *(_DWORD *)(v6 + 52) == *(_DWORD *)(a1 + 184) + 1 )
    {
      v4 = *(_QWORD *)a1;
      if ( *(_QWORD *)(v6 + 8) != a1 || (v18 = *(_QWORD *)v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6) )
      {
LABEL_38:
        __fastfail(3u);
      }
      *(_QWORD *)a1 = v18;
      *(_QWORD *)(v18 + 8) = a1;
    }
    ExReleaseResourceLite((PERESOURCE)(a1 + 32));
    KeLeaveCriticalRegion();
    if ( !v4 )
    {
LABEL_45:
      if ( (*(_BYTE *)(a1 + 224) & 2) == 0 )
      {
        continue;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      v8 = (_QWORD *)(a1 + 16);
      v9 = *(__int64 **)(a1 + 16);
      if ( v9 == (__int64 *)(a1 + 16) )
      {
        v20 = *(_KEVENT **)(a1 + 200);
        if ( v20 )
        {
          KeSetEvent(v20, 0, 0);
        }
      }
      else if ( *((_DWORD *)v9 + 13) == *(_DWORD *)(a1 + 184) + 1 )
      {
        v4 = *(_QWORD *)(a1 + 16);
        if ( (_QWORD *)v9[1] != v8 )
        {
          goto LABEL_38;
        }
        v10 = *v9;
        if ( *(__int64 **)(*v9 + 8) != v9 )
        {
          goto LABEL_38;
        }
        *v8 = v10;
        *(_QWORD *)(v10 + 8) = v8;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !v4 )
      {
        continue;
      }
    }
    if ( *(_DWORD *)(v4 + 32) != 1 || (*(_DWORD *)(*(_QWORD *)(v4 + 24) + 20LL) & 2) != 0 )
    {
      if ( v1 )
      {
        SepRmDispatchDataToLsa(v4);
      }
    }
    else
    {
      v11 = KeGetCurrentThread();
      v12 = *(struct _LIST_ENTRY **)(v4 + 56);
      v21[0] = 0;
      Blink = v11[1].WaitBlock[3].WaitListEntry.Blink;
      v11[1].WaitBlock[3].WaitListEntry.Blink = v12;
      v14 = AdtpWriteToEtw(*(_QWORD *)(v4 + 24), v21);
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      if ( v14 < 0 )
      {
        SepAdtLastAuditFailStatus = v14;
        _InterlockedIncrement(&SepAdtAuditFailureCount);
        if ( !v21[0] )
        {
          SepAuditFailed(v14);
        }
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 16) - 4) <= 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v4 + 24), 0);
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 184));
    v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 176), 0xFFFFFFFF);
    v16 = *(void **)(v4 + 56);
    v3 = v15 - 1;
    if ( v16 )
    {
      ObfDereferenceObjectWithTag(v16, 'iAeS');
      *(_QWORD *)(v4 + 56) = 0LL;
    }
    guard_dispatch_icall_no_overrides(v4);
  }
  while ( v3 );
  if ( v1 )
  {
    KiUnstackDetachProcess((__int64)&ApcState, 0);
  }
  return 0;
}

/*
 * XREFs of IopCancelIrpsInFileObjectList
 * Callers:
 *     IopCancelIoFile
 *     IopCheckHandleForRevocation
 *     IopCleanupProcessResources
 *     NtCancelIoFile
 * Callees:
 *     IoCancelIrp
 *     IoFreeIrp
 *     IopCheckListForCancelableIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopCancelIrpsInFileObjectList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 result; // rax
  struct _LIST_ENTRY *v7; // rbp
  struct _LIST_ENTRY *Flink; // r15
  unsigned int v11; // r14d
  volatile signed __int32 *v12; // rbx
  KIRQL CurrentIrql; // si
  struct _LIST_ENTRY *v14; // r12
  char v15; // al
  PIRP v16; // r8
  KIRQL v17; // al
  unsigned __int64 UserApcRoutine; // r10
  unsigned __int64 v19; // rdx
  __int64 v20; // r9
  int v21; // eax
  PIRP v22; // [rsp+30h] [rbp-58h] BYREF
  PIRP Irp; // [rsp+38h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v26; // [rsp+90h] [rbp+8h]

  result = 0LL;
  v26 = 1;
  v7 = (struct _LIST_ENTRY *)(a1 + 192);
  v22 = 0LL;
  Irp = 0LL;
  Flink = 0LL;
  v11 = 0;
  if ( *(_QWORD *)(a1 + 192) )
  {
    v12 = (volatile signed __int32 *)(a1 + 184);
    Interval.QuadPart = -10000LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v12, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v12);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v12);
    }
    if ( a6 )
    {
      *(_DWORD *)(a1 + 80) |= 0x400u;
    }
    while ( 1 )
    {
      v14 = Flink;
      if ( v7->Flink == v7 )
      {
        break;
      }
      v15 = IopCheckListForCancelableIrp(v7, a2, a3, a4, Flink, &v22);
      v16 = v22;
      Flink = 0LL;
      Irp = v22;
      if ( v22 )
      {
        if ( !v22->Cancel )
        {
          v11 = 1;
          v22->Cancel = 1;
          KeReleaseSpinLock((PKSPIN_LOCK)v12, CurrentIrql);
          IoCancelIrp(Irp);
          v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
          v16 = Irp;
          CurrentIrql = v17;
        }
        if ( (v16->Flags & 0x2000) != 0 )
        {
          Flink = v16->ThreadListEntry.Flink;
        }
        UserApcRoutine = (unsigned __int64)v16->Overlay.AsynchronousParameters.UserApcRoutine;
        do
        {
          v19 = UserApcRoutine;
          v20 = ((UserApcRoutine >> 1) & 3) - 1;
          UserApcRoutine = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v16->Overlay,
                             UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v20),
                             UserApcRoutine);
        }
        while ( v19 != UserApcRoutine );
        if ( !(_DWORD)v20 )
        {
          IoFreeIrp(v22);
        }
        if ( Flink == v7 )
        {
          if ( !a5 )
          {
            break;
          }
          Flink = 0LL;
        }
      }
      else
      {
        if ( !a5 )
        {
          break;
        }
        if ( v15 )
        {
          if ( !v14 )
          {
            break;
          }
        }
        else
        {
          Irp = *(PIRP *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 88LL);
          KeReleaseSpinLock((PKSPIN_LOCK)v12, CurrentIrql);
          KeDelayExecutionThread(0, 0, &Interval);
          v21 = v26;
          if ( v26 < 100 )
          {
            v26 *= 2;
            Interval.QuadPart = -20000 * v21;
          }
          CurrentIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
        }
      }
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v12, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v12, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return v11;
  }
  return result;
}

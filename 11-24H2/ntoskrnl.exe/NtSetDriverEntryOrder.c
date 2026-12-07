/*
 * XREFs of NtSetDriverEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetDriverEntryOrder(PULONG Ids, ULONG Count)
{
  __int64 v2; // rbx
  PVOID Pool2; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r14
  __int64 i; // rcx
  struct _KTHREAD *v9; // rax
  NTSTATUS v10; // ebx
  NTSTATUS v11; // esi

  v2 = Count;
  Pool2 = 0LL;
  if ( dword_140EFF2D0 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( Count > 0x3FFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, CurrentThread->PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( (_DWORD)v2 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v2, 'rvnE');
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( PreviousMode && 4 * (_DWORD)v2 && ((unsigned __int8)Ids & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    for ( i = 0LL; (unsigned int)i < (unsigned int)v2; i = (unsigned int)(i + 1) )
    {
      if ( Ids[i] > 0xFFFF )
      {
        ExFreePoolWithTag(Pool2, 0);
        return STATUS_INVALID_PARAMETER;
      }
      *((_WORD *)Pool2 + i) = Ids[i];
    }
  }
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  v10 = IoSetEnvironmentVariableEx(L"DriverOrder", (__int64)&EfiDriverVariablesGuid, (__int64)Pool2, 2 * (int)v2, 1);
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  v11 = 0;
  if ( v10 != STATUS_VARIABLE_NOT_FOUND )
  {
    v11 = v10;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}

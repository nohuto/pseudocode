/*
 * XREFs of NtQueryDriverEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     HalGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryDriverEntryOrder(PULONG Ids, PULONG Count)
{
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *v9; // rax
  __int64 v10; // rbx
  NTSTATUS EnvironmentVariable; // edi
  unsigned int v12; // r8d
  unsigned __int16 *v13; // rcx
  _DWORD *i; // r9
  unsigned int v15; // ebx
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  PVOID P; // [rsp+40h] [rbp-38h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-20h]
  unsigned int v19; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0LL;
  v19 = 0;
  P = 0LL;
  if ( dword_140EFF2D0 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Count < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)Count;
    }
    *(_DWORD *)v5 = *(_DWORD *)v5;
    v6 = 4 * *Count;
    v19 = v6;
    v7 = v6;
    if ( !Ids )
    {
      v6 = 0;
      v19 = 0;
      v7 = 0;
    }
    if ( v7 )
    {
      ProbeForWrite(Ids, v7, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v6 = Ids != 0LL ? 4 * *Count : 0;
    v19 = v6;
  }
  if ( !v6
    || (result = ExLockUserBuffer((unsigned __int64)Ids, v6, PreviousMode, IoWriteAccess, &v16, (struct _MDL **)&P),
        result >= 0) )
  {
    v19 = v6 >> 1;
    v9 = KeGetCurrentThread();
    --v9->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v10 = v16;
    EnvironmentVariable = HalGetEnvironmentVariableEx(L"DriverOrder", (__int64)&EfiDriverVariablesGuid, v16, &v19, 0LL);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( EnvironmentVariable < 0 )
    {
      if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
      {
        v19 = 0;
        EnvironmentVariable = 0;
      }
    }
    else
    {
      v12 = v19 >> 1;
      v13 = (unsigned __int16 *)(v10 + 2LL * ((v19 >> 1) - 1));
      for ( i = (_DWORD *)(v10 + 4LL * ((v19 >> 1) - 1)); v12; --v12 )
      {
        *i-- = *v13--;
      }
    }
    v15 = 2 * v19;
    v19 *= 2;
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    *Count = v15 >> 2;
    return EnvironmentVariable;
  }
  return result;
}

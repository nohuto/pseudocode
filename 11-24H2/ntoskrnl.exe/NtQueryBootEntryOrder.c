/*
 * XREFs of NtQueryBootEntryOrder
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryBootEntryOrder(PULONG Ids, PULONG Count)
{
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v5; // rcx
  ULONG v6; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *v8; // rax
  __int64 v9; // rdi
  NTSTATUS EnvironmentVariable; // ebx
  unsigned int v11; // eax
  unsigned int v12; // r8d
  unsigned __int16 *v13; // rcx
  _DWORD *i; // r9
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+40h] [rbp-28h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-10h]
  ULONG v18; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v18 = 0;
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
    v18 = v6;
    if ( !Ids )
    {
      v18 = 0;
      v6 = 0;
    }
    if ( v6 )
    {
      ProbeForWrite(Ids, v6, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v18 = 4 * *Count;
    if ( !Ids )
    {
      v18 = 0;
    }
  }
  if ( !v18
    || (result = ExLockUserBuffer((unsigned __int64)Ids, v18, PreviousMode, IoWriteAccess, &v15, (struct _MDL **)&P),
        result >= 0) )
  {
    v18 >>= 1;
    v8 = KeGetCurrentThread();
    --v8->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v9 = v15;
    EnvironmentVariable = IoGetEnvironmentVariableEx(
                            L"BootOrder",
                            (__int64)&EfiBootVariablesGuid,
                            v15,
                            (int *)&v18,
                            0LL);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( EnvironmentVariable >= 0 )
    {
      v12 = v18 >> 1;
      v13 = (unsigned __int16 *)(v9 + 2LL * ((v18 >> 1) - 1));
      for ( i = (_DWORD *)(v9 + 4LL * ((v18 >> 1) - 1)); v12; --v12 )
      {
        *i-- = *v13--;
      }
    }
    else if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
    {
      v18 = 0;
      EnvironmentVariable = 0;
    }
    v11 = 2 * v18;
    v18 *= 2;
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
      v11 = v18;
    }
    *Count = v11 >> 2;
    return EnvironmentVariable;
  }
  return result;
}

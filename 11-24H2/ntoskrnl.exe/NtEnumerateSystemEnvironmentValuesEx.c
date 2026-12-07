/*
 * XREFs of NtEnumerateSystemEnvironmentValuesEx
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtEnumerateSystemEnvironmentValuesEx(ULONG InformationClass, PVOID Buffer, PULONG BufferLength)
{
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v7; // rcx
  ULONG v8; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *v10; // rax
  NTSTATUS v11; // ebx
  ULONG v12; // [rsp+34h] [rbp-34h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+40h] [rbp-28h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-10h]

  v13 = 0LL;
  v12 = 0;
  P = 0LL;
  if ( dword_140EFF2D0 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)BufferLength;
    }
    *(_DWORD *)v7 = *(_DWORD *)v7;
    v8 = *BufferLength;
    v12 = *BufferLength;
    if ( !Buffer )
    {
      v12 = 0;
      v8 = 0;
    }
    if ( v8 )
    {
      ProbeForWrite(Buffer, v8, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v12 = *BufferLength;
    if ( !Buffer )
    {
      v12 = 0;
    }
  }
  if ( !v12
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v12, PreviousMode, IoWriteAccess, &v13, (struct _MDL **)&P),
        result >= 0) )
  {
    v10 = KeGetCurrentThread();
    --v10->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v11 = IoEnumerateEnvironmentVariablesEx(InformationClass, 0LL, v13, &v12);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    *BufferLength = v12;
    return v11;
  }
  return result;
}

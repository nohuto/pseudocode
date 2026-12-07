/*
 * XREFs of NtSetBootOptions
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetBootOptions(PBOOT_OPTIONS BootOptions, ULONG FieldsToChange)
{
  char v2; // si
  KPROCESSOR_MODE PreviousMode; // dl
  unsigned __int64 p_Length; // rax
  unsigned int v6; // eax
  ULONG NextBootEntryId; // eax
  struct _KTHREAD *v9; // rax
  NTSTATUS v10; // ebx
  ULONG Timeout; // [rsp+34h] [rbp-34h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-30h] BYREF
  ULONG Version; // [rsp+40h] [rbp-28h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-18h]

  v2 = FieldsToChange;
  Timeout = 0;
  v12[0] = 0;
  if ( dword_140EFF310 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  p_Length = (unsigned __int64)&BootOptions->Length;
  if ( PreviousMode )
  {
    if ( p_Length >= 0x7FFFFFFF0000LL )
    {
      p_Length = 0x7FFFFFFF0000LL;
    }
    v6 = *(_DWORD *)p_Length;
  }
  else
  {
    v6 = *(_DWORD *)p_Length;
  }
  v12[1] = v6;
  if ( v6 < 0x14 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)BootOptions & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  Version = BootOptions->Version;
  if ( Version != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Timeout = BootOptions->Timeout;
  NextBootEntryId = BootOptions->NextBootEntryId;
  v12[0] = NextBootEntryId;
  if ( (v2 & 2) != 0 && NextBootEntryId > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
  v10 = 0;
  if ( (v2 & 1) != 0 )
  {
    if ( Timeout == -1 )
    {
      Timeout = 0xFFFF;
    }
    else if ( Timeout > 0xFFFE )
    {
      Timeout = 65534;
    }
    v10 = IoSetEnvironmentVariableEx(L"Timeout", (__int64)&EfiBootVariablesGuid, (__int64)&Timeout, 2, 1);
  }
  if ( v10 >= 0 && (v2 & 2) != 0 )
  {
    v10 = IoSetEnvironmentVariableEx(L"BootNext", (__int64)&EfiBootVariablesGuid, (__int64)v12, 2, 1);
  }
  ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
  KeLeaveCriticalRegion();
  return v10;
}

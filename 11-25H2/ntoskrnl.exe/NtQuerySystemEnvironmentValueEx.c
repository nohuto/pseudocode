/*
 * XREFs of NtQuerySystemEnvironmentValueEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetFirmwareEnvironmentVariable
 *     ExLockUserBuffer
 *     ExpFirmwareAccessAppContainerCheck
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     PsIsProcessAppContainer
 *     RtlCheckTokenMembershipEx
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQuerySystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        PULONG BufferLength,
        PULONG Attributes)
{
  char v9; // bl
  __int64 v10; // rbx
  NTSTATUS EnvironmentVariable; // ebx
  _WORD *v12; // rsi
  __int64 v13; // rcx
  ULONG v14; // eax
  unsigned __int64 v15; // rbx
  _WORD *Pool2; // rax
  int v17; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v20; // eax
  BOOLEAN v21; // cl
  BOOLEAN IsMember[4]; // [rsp+30h] [rbp-A8h] BYREF
  ULONG v23; // [rsp+34h] [rbp-A4h] BYREF
  int v24; // [rsp+38h] [rbp-A0h]
  PVOID P; // [rsp+40h] [rbp-98h]
  ULONG v26; // [rsp+48h] [rbp-90h] BYREF
  __int64 v27; // [rsp+50h] [rbp-88h] BYREF
  PVOID v28; // [rsp+58h] [rbp-80h] BYREF
  __m128i Src; // [rsp+60h] [rbp-78h]
  GUID v30; // [rsp+80h] [rbp-58h] BYREF

  Src = 0LL;
  P = 0LL;
  v30 = 0LL;
  v23 = 0;
  v26 = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return ExGetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)VariableName,
             (LPGUID)VendorGuid,
             Buffer,
             BufferLength,
             Attributes);
  }
  v9 = SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1);
  if ( !v9 )
  {
    if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      v9 = ExpFirmwareAccessAppContainerCheck(1);
    }
    if ( !v9 )
    {
      IsMember[0] = 0;
      v20 = RtlCheckTokenMembershipEx(0LL, SeExports->SeUserModeDriversSid, 0, IsMember);
      v21 = IsMember[0];
      if ( v20 < 0 )
      {
        v21 = 0;
      }
      IsMember[0] = v21;
      if ( !v21 )
      {
        EnvironmentVariable = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_40;
      }
    }
  }
  if ( dword_140EFF310 != 2 )
  {
    EnvironmentVariable = STATUS_NOT_IMPLEMENTED;
LABEL_40:
    v12 = P;
    goto LABEL_36;
  }
  if ( ((unsigned __int8)VariableName & 3) != 0 )
  {
LABEL_9:
    ExRaiseDatatypeMisalignment();
  }
  v10 = 0x7FFFFFFF0000LL;
  Src = *(__m128i *)VariableName;
  if ( (unsigned __int16)_mm_cvtsi128_si32(Src) )
  {
    if ( (Src.m128i_i8[8] & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( ((unsigned __int8)VendorGuid & 3) == 0 )
    {
      v13 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
      {
        v13 = (__int64)BufferLength;
      }
      *(_DWORD *)v13 = *(_DWORD *)v13;
      v14 = *BufferLength;
      v23 = *BufferLength;
      if ( !Buffer )
      {
        v23 = 0;
        v14 = 0;
      }
      if ( v14 )
      {
        ProbeForWrite(Buffer, v14, 1u);
      }
      if ( Attributes )
      {
        if ( (unsigned __int64)Attributes < 0x7FFFFFFF0000LL )
        {
          v10 = (__int64)Attributes;
        }
        *(_DWORD *)v10 = *(_DWORD *)v10;
      }
      v30 = *VendorGuid;
      v15 = Src.m128i_u16[0];
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Src.m128i_u16[0] + 2LL, 'rvnE');
      v12 = Pool2;
      P = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, (const void *)Src.m128i_i64[1], (unsigned int)v15);
        v12[v15 >> 1] = 0;
        v28 = 0LL;
        v27 = 0LL;
        if ( v23
          && (v17 = ExLockUserBuffer((unsigned __int64)Buffer, v23, 1, IoWriteAccess, &v27, (struct _MDL **)&v28),
              EnvironmentVariable = v17,
              v17 < 0) )
        {
          v24 = v17;
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
          v12 = P;
          EnvironmentVariable = IoGetEnvironmentVariableEx(
                                  (const wchar_t *)P,
                                  (__int64)&v30,
                                  v27,
                                  (int *)&v23,
                                  (int *)&v26);
          ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
          KeLeaveCriticalRegion();
          if ( v28 )
          {
            ExUnlockUserBuffer((struct _MDL *)v28);
          }
          v24 = EnvironmentVariable;
        }
        if ( (int)(EnvironmentVariable + 0x80000000) < 0 || EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
        {
          *BufferLength = v23;
        }
        if ( Attributes && EnvironmentVariable >= 0 )
        {
          *Attributes = v26;
        }
      }
      else
      {
        EnvironmentVariable = STATUS_INSUFFICIENT_RESOURCES;
        v24 = -1073741670;
      }
      goto LABEL_36;
    }
    goto LABEL_9;
  }
  EnvironmentVariable = STATUS_ACCESS_VIOLATION;
  v24 = -1073741819;
  v12 = P;
LABEL_36:
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return EnvironmentVariable;
}

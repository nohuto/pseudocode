/*
 * XREFs of NtSetSystemEnvironmentValueEx
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpFirmwareAccessAppContainerCheck
 *     ExpSetFirmwareEnvironmentVariable
 *     ExRaiseDatatypeMisalignment
 *     ExSetFirmwareEnvironmentVariable
 *     memmove
 *     PsIsCurrentThreadInServerSilo
 *     PsIsProcessAppContainer
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  wchar_t *Pool2; // rax
  wchar_t *v10; // rdi
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  char v13; // [rsp+30h] [rbp-78h]
  ULONG ValueLengtha; // [rsp+38h] [rbp-70h]
  UNICODE_STRING Src; // [rsp+48h] [rbp-60h]
  GUID v17; // [rsp+68h] [rbp-40h] BYREF

  v17 = 0LL;
  if ( dword_140EFF310 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return ExSetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)VariableName,
             (LPGUID)VendorGuid,
             Buffer,
             BufferLength,
             Attributes);
  }
  if ( ((unsigned __int8)VariableName & 3) != 0 )
  {
    goto LABEL_24;
  }
  Src = *VariableName;
  if ( !(unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)VariableName) )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  if ( ((__int64)Src.Buffer & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( ((unsigned __int8)VendorGuid & 3) != 0 )
  {
LABEL_24:
    ExRaiseDatatypeMisalignment();
  }
  ValueLengtha = Buffer != 0LL ? BufferLength : 0;
  v13 = SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1);
  if ( v13 )
  {
    goto LABEL_16;
  }
  if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    v13 = ExpFirmwareAccessAppContainerCheck(2);
  }
  if ( !v13 )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
LABEL_16:
  v17 = *VendorGuid;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Src.Length + 2LL, 'rvnE');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, Src.Buffer, Src.Length);
  v10[(unsigned __int64)Src.Length >> 1] = 0;
  v11 = *(_QWORD *)&v17.Data1 - ExpSecureBootVendorGuid;
  if ( *(_QWORD *)&v17.Data1 == ExpSecureBootVendorGuid )
  {
    v11 = *(_QWORD *)v17.Data4 - 0x4B788FE7F42860BDLL;
  }
  if ( v11 || wcsnicmp(v10, L"Kernel_", 7uLL) )
  {
    v12 = ExpSetFirmwareEnvironmentVariable(v10, (__int64)&v17, (unsigned __int64)Buffer, ValueLengtha, Attributes, 1);
    ExFreePoolWithTag(v10, 0);
    return v12;
  }
  else
  {
    ExFreePoolWithTag(v10, 0);
    return STATUS_ACCESS_DENIED;
  }
}

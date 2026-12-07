/*
 * XREFs of InternalRtlGetLicenseData
 * Callers:
 *     WindowsQueryLicenseDWORD
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InternalRtlGetLicenseData(__int64 a1, __int64 a2, ULONG *a3, _QWORD *a4)
{
  NTSTATUS result; // eax
  PVOID Pool2; // rax
  ULONG v8; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF
  ULONG Type; // [rsp+68h] [rbp+10h] BYREF

  Type = 0;
  v8 = 4;
  ValueName = 0LL;
  if ( !a4 || !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlInitUnicodeString(&ValueName, L"Microsoft-Windows-Core-AllowMultiMon");
  result = ZwQueryLicenseValue(&ValueName, &Type, 0LL, 0, a3);
  if ( result != STATUS_BUFFER_TOO_SMALL )
  {
    return result;
  }
  if ( Type != v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *a3, ' CRK');
  *a4 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  result = ZwQueryLicenseValue(&ValueName, &v8, Pool2, *a3, a3);
  if ( result >= 0 )
  {
    return 0;
  }
  return result;
}

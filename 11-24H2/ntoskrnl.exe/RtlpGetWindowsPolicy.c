/*
 * XREFs of RtlpGetWindowsPolicy
 * Callers:
 *     RtlpMuiRegLoadLicInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

NTSTATUS __fastcall RtlpGetWindowsPolicy(PCWSTR SourceString, PULONG Type, PULONG ResultDataSize, _QWORD *a4)
{
  PVOID Pool2; // rbx
  NTSTATUS result; // eax
  NTSTATUS v9; // edi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF

  Pool2 = 0LL;
  ValueName = 0LL;
  if ( !Type || !ResultDataSize || !a4 || !SourceString )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlInitUnicodeString(&ValueName, SourceString);
  result = ZwQueryLicenseValue(&ValueName, Type, 0LL, 0, ResultDataSize);
  if ( result >= 0 )
  {
    if ( !*ResultDataSize )
    {
      *a4 = 0LL;
      return result;
    }
LABEL_7:
    if ( !*ResultDataSize )
    {
      return STATUS_NO_MEMORY;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *ResultDataSize, 'rtlm');
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    goto LABEL_9;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_7;
  }
LABEL_9:
  result = ZwQueryLicenseValue(&ValueName, Type, Pool2, *ResultDataSize, ResultDataSize);
  v9 = result;
  if ( result < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
      return v9;
    }
  }
  else
  {
    *a4 = Pool2;
  }
  return result;
}

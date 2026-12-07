/*
 * XREFs of _CmGetDeviceRelationsList
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetMatchingFilteredDeviceListWorker
 *     PiCMGetDeviceIdList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmGetDeviceRelationsList(__int64 a1, const WCHAR *a2, int a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  if ( a3 != 4 && a3 != 32 && a3 != 64 && a3 != 8 && a3 != 16 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 280) )
    {
      result = guard_dispatch_icall_no_overrides(a1);
      if ( result == STATUS_BUFFER_OVERFLOW )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
    }
    else
    {
      return STATUS_NOT_IMPLEMENTED;
    }
  }
  return result;
}

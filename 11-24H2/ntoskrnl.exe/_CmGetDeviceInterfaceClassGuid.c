/*
 * XREFs of _CmGetDeviceInterfaceClassGuid
 * Callers:
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     IopProcessSetInterfaceState
 *     PiSwCompleteCreate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceSubkeyPath
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmGetDeviceInterfaceClassGuid(__int64 a1, const WCHAR *a2, GUID *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-78h] BYREF
  WCHAR SourceString[40]; // [rsp+50h] [rbp-68h] BYREF

  DestinationString = 0LL;
  result = CmGetDeviceInterfaceSubkeyPath(a1, a2, 1, SourceString, 0LL, 0);
  if ( !result )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( result == STATUS_BUFFER_TOO_SMALL )
  {
    SourceString[38] = 0;
  }
  else if ( result < 0 )
  {
    return result;
  }
  result = RtlInitUnicodeStringEx(&DestinationString, SourceString);
  if ( result >= 0 )
  {
    return RtlGUIDFromString(&DestinationString, a3);
  }
  return result;
}

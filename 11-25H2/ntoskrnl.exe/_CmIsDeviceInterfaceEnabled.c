/*
 * XREFs of _CmIsDeviceInterfaceEnabled
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmIsDeviceInterfaceEnabled(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 288) )
    {
      return guard_dispatch_icall_no_overrides(a1, &DestinationString, a4, 0LL);
    }
    else
    {
      return STATUS_NOT_IMPLEMENTED;
    }
  }
  return result;
}

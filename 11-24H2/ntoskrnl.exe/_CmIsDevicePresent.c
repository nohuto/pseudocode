/*
 * XREFs of _CmIsDevicePresent
 * Callers:
 *     _CmEnumSubkeyCallback
 *     PiPnpRtlServiceFilterCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmIsDevicePresent(__int64 a1, const WCHAR *a2, _BYTE *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING v6; // [rsp+48h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlInitUnicodeStringEx(&v6, a2);
  if ( result < 0 )
  {
    goto LABEL_9;
  }
  if ( !*(_QWORD *)(a1 + 264) )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  result = guard_dispatch_icall_no_overrides(a1);
  if ( result == STATUS_BUFFER_OVERFLOW )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( result < 0 )
  {
LABEL_9:
    if ( result == STATUS_NO_SUCH_DEVICE )
    {
      result = 0;
      *a3 = 0;
    }
  }
  else
  {
    *a3 = 1;
  }
  return result;
}

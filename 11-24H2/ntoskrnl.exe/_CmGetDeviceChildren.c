/*
 * XREFs of _CmGetDeviceChildren
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceSiblings
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpMultiSzAppend
 *     RtlInitUnicodeStringEx
 *     StringExHandleOtherFlagsW
 */

NTSTATUS __fastcall CmGetDeviceChildren(__int64 a1, const WCHAR *a2, _WORD *a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  size_t v6; // [rsp+58h] [rbp-A8h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+70h] [rbp-90h]

  v6 = (size_t)a4;
  v8 = a1;
  DestinationString = 0LL;
  if ( a3 )
  {
    if ( *a4 )
    {
      *a3 = 0;
    }
  }
  else
  {
    *a4 = 0;
  }
  *a4 = 0;
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 272) )
    {
      result = guard_dispatch_icall_no_overrides(a1);
      if ( result == STATUS_BUFFER_OVERFLOW )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      else if ( result >= 0 )
      {
        return STATUS_NOT_FOUND;
      }
    }
    else
    {
      return STATUS_NOT_IMPLEMENTED;
    }
  }
  return result;
}

/*
 * XREFs of IommupHvGetDeviceSvmCapabilities
 * Callers:
 *     IommupMapDeviceInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvGetDeviceSvmCapabilities(__int64 a1)
{
  __int64 result; // rax

  result = guard_dispatch_icall_no_overrides(a1);
  if ( (int)result >= 0 )
  {
    return 3221225659LL;
  }
  return result;
}

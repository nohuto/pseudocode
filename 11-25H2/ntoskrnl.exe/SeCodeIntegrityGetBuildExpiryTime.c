/*
 * XREFs of SeCodeIntegrityGetBuildExpiryTime
 * Callers:
 *     ExpKernelExpirationDateCacheProvider
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeCodeIntegrityGetBuildExpiryTime(_QWORD *a1)
{
  __int64 result; // rax

  result = qword_140F05110;
  if ( qword_140F05110 )
  {
    return guard_dispatch_icall_no_overrides((__int64)a1);
  }
  *a1 = 0LL;
  return result;
}

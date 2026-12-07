/*
 * XREFs of BgkAcquireDisplayOwnership
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryEnable
 */

__int64 __fastcall BgkAcquireDisplayOwnership(__int64 a1)
{
  __int64 result; // rax
  _OWORD v2[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v3; // [rsp+48h] [rbp-20h]

  memset(v2, 0, sizeof(v2));
  v3 = 0LL;
  if ( byte_140E65F7C && !byte_140E65F40 )
  {
    return BgLibraryEnable(0LL, 1);
  }
  result = qword_140E65F48;
  if ( qword_140E65F48 )
  {
    LOBYTE(a1) = 1;
    result = guard_dispatch_icall_no_overrides(a1);
    if ( (int)result >= 0 )
    {
      result = BgLibraryEnable((__int64)v2, 1);
      if ( (int)result >= 0 )
      {
        byte_140E65F7C = 1;
      }
      qword_140E65F50 = 0LL;
    }
  }
  return result;
}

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
  __int64 v2; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v3[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h]

  memset(v3, 0, sizeof(v3));
  v4 = 0LL;
  if ( byte_140E66081 && !byte_140E66038 )
  {
    return BgLibraryEnable(0LL, 1);
  }
  result = qword_140E66040;
  if ( qword_140E66040 )
  {
    v2 = 0LL;
    LOBYTE(a1) = 1;
    result = guard_dispatch_icall_no_overrides(a1, v3, &v2);
    if ( (int)result >= 0 )
    {
      result = BgLibraryEnable((__int64)v3, 1);
      if ( (int)result >= 0 )
      {
        byte_140E66081 = 1;
      }
      qword_140E66050 = 0LL;
    }
  }
  return result;
}

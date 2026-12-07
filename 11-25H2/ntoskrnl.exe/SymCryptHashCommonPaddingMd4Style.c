/*
 * XREFs of SymCryptHashCommonPaddingMd4Style
 * Callers:
 *     SymCryptMd5Result
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptHashCommonPaddingMd4Style(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rax
  unsigned __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v2 = *a2;
  v7 = 0LL;
  *((_BYTE *)a2 + v2 + 32) = 0x80;
  v5 = v2 + 1;
  if ( v5 > 0x38 )
  {
    SymCryptWipe((__int64)a2 + v5 + 32, 64 - v5);
    guard_dispatch_icall_no_overrides((__int64)a2 + *(unsigned int *)(a1 + 52), a2 + 8, 64LL, &v7);
    v5 = 0LL;
  }
  SymCryptWipe((__int64)a2 + v5 + 32, 64 - v5);
  *((_QWORD *)a2 + 11) = 8LL * *((_QWORD *)a2 + 2);
  return guard_dispatch_icall_no_overrides((__int64)a2 + *(unsigned int *)(a1 + 52), a2 + 8, 64LL, &v7);
}

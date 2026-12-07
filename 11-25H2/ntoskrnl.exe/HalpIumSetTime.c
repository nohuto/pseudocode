/*
 * XREFs of HalpIumSetTime
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIumSetTime(__int128 *a1)
{
  __int128 v2; // [rsp+30h] [rbp-38h] BYREF

  if ( !qword_140FC20F0 )
  {
    return 0x8000000000000003uLL;
  }
  v2 = *a1;
  return guard_dispatch_icall_no_overrides(1LL, 0LL, 0LL, &v2);
}

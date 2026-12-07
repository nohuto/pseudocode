/*
 * XREFs of HalpIumResetSystem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIumResetSystem(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !qword_140FC20F0 || a3 || a4 )
  {
    return 0x8000000000000003uLL;
  }
  v5[1] = a2;
  v5[0] = a1;
  return guard_dispatch_icall_no_overrides(2LL, 0LL, 0LL, v5);
}

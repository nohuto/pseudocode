/*
 * XREFs of HalpIumResetSystem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIumResetSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !qword_140FC2090 || a3 || a4 )
  {
    return 0x8000000000000003uLL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(2LL);
  }
}

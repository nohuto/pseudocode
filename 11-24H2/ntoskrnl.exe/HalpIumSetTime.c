/*
 * XREFs of HalpIumSetTime
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpIumSetTime()
{
  if ( qword_140FC2090 )
  {
    return guard_dispatch_icall_no_overrides(1LL);
  }
  else
  {
    return 0x8000000000000003uLL;
  }
}

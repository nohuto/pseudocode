/*
 * XREFs of IommupHvValidatePageRequestGpa
 * Callers:
 *     IommuProcessPageRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 IommupHvValidatePageRequestGpa()
{
  if ( IommupHvGpaAlwaysValid )
  {
    return 0LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(1LL);
  }
}

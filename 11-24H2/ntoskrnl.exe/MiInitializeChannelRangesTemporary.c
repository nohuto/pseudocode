/*
 * XREFs of MiInitializeChannelRangesTemporary
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

_UNKNOWN **MiInitializeChannelRangesTemporary()
{
  _UNKNOWN **result; // rax
  __int128 v1; // [rsp+50h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h] BYREF

  result = &retaddr;
  v1 = 0LL;
  if ( dword_140FC6208 && !byte_140E37695 )
  {
    if ( dword_140FC621C )
    {
      return (_UNKNOWN **)guard_dispatch_icall_no_overrides(31LL);
    }
  }
  return result;
}

/*
 * XREFs of BgkDisplayStringEx
 * Callers:
 *     BgkDisplayString
 *     NtDisplayString
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayFade
 *     BgkpAcquireConsole
 *     ExReleaseRundownProtection_0
 *     HeadlessDispatch
 */

char __fastcall BgkDisplayStringEx(_WORD *a1)
{
  __int64 v3; // r8
  bool v4; // bl

  if ( !a1 )
  {
    return 0;
  }
  if ( !*a1 )
  {
    return 1;
  }
  if ( !BgkpAcquireConsole() )
  {
    return 0;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  HeadlessDispatch(0x17u, (__int64)a1, 2 * v3 + 2, 0LL, 0LL);
  if ( byte_140E66079 || byte_140E66048 )
  {
    byte_140E66079 = 0;
    byte_140E66048 = 0;
    BgDisplayFade();
  }
  v4 = (int)guard_dispatch_icall_no_overrides((__int64)a1) >= 0;
  ExReleaseRundownProtection_0(&stru_140E0AA20);
  return v4;
}

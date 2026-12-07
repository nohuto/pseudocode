/*
 * XREFs of BgkSetTextColor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkpAcquireConsole
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall BgkSetTextColor(unsigned int a1)
{
  __int64 v1; // rbx

  v1 = a1;
  if ( a1 < 0x10 && BgkpAcquireConsole() )
  {
    guard_dispatch_icall_no_overrides((__int64)Palette + 4 * v1, 0LL);
    ExReleaseRundownProtection_0(&stru_140E0AA20);
  }
  return 0LL;
}

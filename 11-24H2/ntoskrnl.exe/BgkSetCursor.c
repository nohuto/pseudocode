/*
 * XREFs of BgkSetCursor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkSetCursor(unsigned int a1)
{
  unsigned int v3; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  v3 = guard_dispatch_icall_no_overrides(a1);
  BgkpReleaseConsole();
  return v3;
}

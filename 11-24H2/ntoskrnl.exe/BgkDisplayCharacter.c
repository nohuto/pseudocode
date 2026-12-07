/*
 * XREFs of BgkDisplayCharacter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayFade
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkDisplayCharacter(unsigned __int16 a1)
{
  unsigned int v3; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  if ( byte_140E65F75 || byte_140E65F41 )
  {
    byte_140E65F75 = 0;
    byte_140E65F41 = 0;
    BgDisplayFade();
  }
  v3 = guard_dispatch_icall_no_overrides(a1);
  BgkpReleaseConsole();
  return v3;
}

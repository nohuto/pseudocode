/*
 * XREFs of HalpArtAvailable
 * Callers:
 *     HalpArtDiscover
 *     HalpArtInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIsHvPresent
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

char HalpArtAvailable()
{
  if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL) )
  {
    guard_dispatch_icall_no_overrides(0LL);
    guard_dispatch_icall_no_overrides(0x80000000LL);
  }
  return 0;
}

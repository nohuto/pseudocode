/*
 * XREFs of _dynamic_atexit_destructor_for__CDesktopWatermark::s_unsupportedHardwareCache__ @ 0x18016A1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
LSTATUS dynamic_atexit_destructor_for__CDesktopWatermark::s_unsupportedHardwareCache__()
{
  LSTATUS result; // eax

  if ( CDesktopWatermark::s_unsupportedHardwareCache )
    return RegCloseKey(CDesktopWatermark::s_unsupportedHardwareCache);
  return result;
}

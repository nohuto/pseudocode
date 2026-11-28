/*
 * XREFs of _dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__ @ 0x18014E2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CDeviceEventHandler::s_saDOCD__()
{
  if ( CDeviceEventHandler::s_saDOCD )
  {
    CoTaskMemFree(CDeviceEventHandler::s_saDOCD);
    CDeviceEventHandler::s_saDOCD = 0LL;
  }
  qword_180760B10 = 0LL;
  qword_180760B20 = 0LL;
}

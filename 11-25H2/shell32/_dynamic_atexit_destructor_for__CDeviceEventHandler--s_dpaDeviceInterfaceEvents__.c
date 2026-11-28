/*
 * XREFs of _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x180178580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__()
{
  __int64 result; // rax

  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
  return result;
}

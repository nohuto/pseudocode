/*
 * XREFs of _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 */

BOOL dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__()
{
  BOOL result; // eax

  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
  }
  return result;
}

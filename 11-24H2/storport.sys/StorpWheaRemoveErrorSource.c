/*
 * XREFs of StorpWheaRemoveErrorSource
 * Callers:
 *     DllUnload
 * Callees:
 *     <none>
 */

WHEA_ERROR_SOURCE_STATE StorpWheaRemoveErrorSource()
{
  WHEA_ERROR_SOURCE_STATE result; // eax

  result = WheaErrorSourceGetState(g_StorpWheaErrorSourceId);
  if ( result != WheaErrSrcStateRemoved )
  {
    return WheaRemoveErrorSourceDeviceDriver(g_StorpWheaErrorSourceId);
  }
  return result;
}

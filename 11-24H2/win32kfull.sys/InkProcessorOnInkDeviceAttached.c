/*
 * XREFs of ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 */

__int64 __fastcall InkProcessorOnInkDeviceAttached(struct RawInputManagerDeviceObject *a1)
{
  InkProcessor *v2; // rcx

  v2 = *(InkProcessor **)(W32GetUserSessionState(a1) + 3272);
  if ( v2 )
  {
    return InkProcessor::OnDeviceAttached(v2, a1);
  }
  else
  {
    return 3221225473LL;
  }
}

/*
 * XREFs of ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnDeviceOpened@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 */

void __fastcall InkProcessorOnInkDeviceOpened(struct RawInputManagerDeviceObject *a1)
{
  struct InkProcessor *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( (int)GetInkProcessor(&v2) >= 0 )
  {
    InkProcessor::OnDeviceOpened(v2, a1);
  }
}

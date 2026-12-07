/*
 * XREFs of ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     EditionRimDeviceReadNotification
 *     NtUserProcessInkFeedbackCommand
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInkProcessor(struct InkProcessor **a1)
{
  struct InkProcessor *v2; // rdx

  v2 = *(struct InkProcessor **)(W32GetUserSessionState(a1) + 3272);
  *a1 = v2;
  return v2 == 0LL ? 0xC0000001 : 0;
}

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

__int64 __fastcall GetInkProcessor(struct InkProcessor **a1, __int64 a2)
{
  struct InkProcessor *v3; // rdx

  v3 = *(struct InkProcessor **)(W32GetUserSessionState(a1, a2) + 3272);
  *a1 = v3;
  return v3 == 0LL ? 0xC0000001 : 0;
}

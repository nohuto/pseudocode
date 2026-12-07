/*
 * XREFs of ?Wait@COperationWaiter@@QEAAJXZ
 * Callers:
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?WaitForPendingOperations@CFrameApplicationPresentation@@UEAAJXZ
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 */

__int64 __fastcall COperationWaiter::Wait(void **this)
{
  APTTYPE v2; // [rsp+20h] [rbp-18h]
  APTTYPEQUALIFIER v3; // [rsp+28h] [rbp-10h]

  return SHProcessMessagesUntilEventsEx((HWND)this, this + 5, 1u, 0x1388u, v2, v3) != 0 ? 0x80004004 : 0;
}

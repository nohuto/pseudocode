/*
 * XREFs of ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueuePresentationChangeNotification@CImmersiveApp@@AEAAXW4IMMERSIVE_APPLICATION_PRESENTATION_CHANGE@@@Z
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ
 *     ?OnTitleUpdated@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall CImmersiveApp::OnTitleUpdated(int (__fastcall ***this)(CImmersiveApp *, GUID *, __int64 *), HWND a2)
{
  CImmersiveApp::CImmersiveWindowCollection::OnTitleUpdated(
    (CImmersiveApp::CImmersiveWindowCollection *)(this + 22),
    a2);
  CImmersiveApp::_UpdateWindowTitleAndButtons(this - 14);
  CImmersiveApp::_QueuePresentationChangeNotification((__int64)(this - 14), 2);
}

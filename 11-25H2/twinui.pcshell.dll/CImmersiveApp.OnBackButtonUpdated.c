/*
 * XREFs of ?OnBackButtonUpdated@CImmersiveApp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueuePresentationChangeNotification@CImmersiveApp@@AEAAXW4IMMERSIVE_APPLICATION_PRESENTATION_CHANGE@@@Z
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ
 */

void __fastcall CImmersiveApp::OnBackButtonUpdated(int (__fastcall ***this)(CImmersiveApp *, GUID *, __int64 *))
{
  int (__fastcall ***v1)(CImmersiveApp *, GUID *, __int64 *); // rbx

  v1 = this - 14;
  CImmersiveApp::_UpdateWindowTitleAndButtons(this - 14);
  CImmersiveApp::_QueuePresentationChangeNotification((__int64)v1, 1);
}

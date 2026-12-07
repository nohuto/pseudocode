/*
 * XREFs of ?OnStoryboardCompleted@HostingAnimationListener@KeyboardHosting@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 */

void __fastcall KeyboardHosting::HostingAnimationListener::OnStoryboardCompleted(
        KeyboardHosting::HostingAnimationListener *this)
{
  if ( *((_QWORD *)this + 4) )
  {
    KeyboardHosting::TextUIController::OnSizeOrModeChangeStoryboardCompleted(
      *((_QWORD *)this + 4),
      *((_DWORD *)this + 10));
  }
}

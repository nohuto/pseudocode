/*
 * XREFs of ??1TouchGestureComponent@@UEAA@XZ
 * Callers:
 *     ??_G?$heap_implements@VTouchGestureComponent@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??1SmartCookie@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

void __fastcall TouchGestureComponent::~TouchGestureComponent(TouchGestureComponent *this)
{
  SmartCookie::~SmartCookie((TouchGestureComponent *)((char *)this + 280));
  if ( *((_QWORD *)this + 34) )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)this + 34);
  }
  SmartCookie::~SmartCookie((TouchGestureComponent *)((char *)this + 144));
  if ( *((_QWORD *)this + 17) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 17);
  }
  if ( *((_QWORD *)this + 16) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 16);
  }
  if ( *((_QWORD *)this + 15) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 15);
  }
  if ( *((_QWORD *)this + 14) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 14);
  }
  std::unique_ptr<TouchGestureProcessor>::~unique_ptr<TouchGestureProcessor>((TouchGestureProcessor **)this + 13);
  winrt::immersive_shell_component::~immersive_shell_component((TouchGestureComponent *)((char *)this + 16));
}

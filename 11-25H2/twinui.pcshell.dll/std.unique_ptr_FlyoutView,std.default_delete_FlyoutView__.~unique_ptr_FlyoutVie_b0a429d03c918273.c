/*
 * XREFs of ??1?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView_::_1_::dtor$4
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)8);
  }
}

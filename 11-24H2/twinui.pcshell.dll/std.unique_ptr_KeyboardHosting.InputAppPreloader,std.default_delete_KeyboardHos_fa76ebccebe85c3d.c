/*
 * XREFs of ??1?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1InputAppLifecycleController@KeyboardHosting@@EEAA@XZ
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     ?InitializePreloader@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     _KeyboardHosting::InputAppLifecycleController::InputAppLifecycleController_::_1_::dtor$11
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$31
 * Callees:
 *     ??R?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@QEBAXPEAVInputAppPreloader@KeyboardHosting@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::InputAppPreloader>::~unique_ptr<KeyboardHosting::InputAppPreloader>(
        KeyboardHosting::InputAppPreloader **a1)
{
  if ( *a1 )
  {
    std::default_delete<KeyboardHosting::InputAppPreloader>::operator()((__int64)a1, *a1);
  }
}

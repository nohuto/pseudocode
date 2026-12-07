/*
 * XREFs of ??1?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$9
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$39
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::~unique_ptr<KeyboardHosting::InvocationMethodTracker>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}

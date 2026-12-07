/*
 * XREFs of ??$?4U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInvocationMethodTracker@KeyboardHosting@@U?$default_delete@VInvocationMethodTracker@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall std::unique_ptr<KeyboardHosting::InvocationMethodTracker>::operator=<std::default_delete<KeyboardHosting::InvocationMethodTracker>,0>(
        void **a1,
        void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    operator delete(v4, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}

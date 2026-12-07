/*
 * XREFs of ??R?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@QEBAXPEAVInputAppPreloader@KeyboardHosting@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ?Shutdown@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ??1InputAppPreloader@KeyboardHosting@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<KeyboardHosting::InputAppPreloader>::operator()(
        __int64 a1,
        KeyboardHosting::InputAppPreloader *a2)
{
  if ( a2 )
  {
    KeyboardHosting::InputAppPreloader::~InputAppPreloader(a2, (__int64)a2);
    operator delete(a2, (const struct std::nothrow_t *)0x70);
  }
}

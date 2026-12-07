/*
 * XREFs of ??R?$default_delete@VSmartCookie@@@std@@QEBAXPEAVSmartCookie@@@Z
 * Callers:
 *     ??$?4U?$default_delete@VSmartCookie@@@std@@$0A@@?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ
 *     ?Register@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationViewCollection@@@Z
 * Callees:
 *     ??1SmartCookie@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<SmartCookie>::operator()(__int64 a1, SmartCookie *a2)
{
  if ( a2 )
  {
    SmartCookie::~SmartCookie(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x80);
  }
}

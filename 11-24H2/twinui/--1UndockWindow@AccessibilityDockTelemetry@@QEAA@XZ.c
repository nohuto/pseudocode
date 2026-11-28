/*
 * XREFs of ??1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x180120C34
 * Callers:
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x180122790 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180120EC0 (-Destroy@-$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __fastcall AccessibilityDockTelemetry::UndockWindow::~UndockWindow(AccessibilityDockTelemetry::UndockWindow *this)
{
  *(_QWORD *)this = &AccessibilityDockTelemetry::UndockWindow::`vftable';
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

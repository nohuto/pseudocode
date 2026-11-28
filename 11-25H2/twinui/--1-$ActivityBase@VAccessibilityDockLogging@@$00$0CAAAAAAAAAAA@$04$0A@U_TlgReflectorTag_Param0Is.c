/*
 * XREFs of ??1?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801207E4
 * Callers:
 *     ??1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x1801208D0 (--1DockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ??1GetAvailableSize@AccessibilityDockTelemetry@@QEAA@XZ @ 0x1801208FC (--1GetAvailableSize@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ??1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ @ 0x180120928 (--1ReserveDockingSpace@AccessibilityDockTelemetry@@QEAA@XZ.c)
 *     ??1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ @ 0x180120954 (--1UndockWindow@AccessibilityDockTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAccessibilityDockLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180122918 (-reset@-$shared_object@V-$ActivityData@VAccessibilityDockLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

__int64 __fastcall wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<AccessibilityDockLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AccessibilityDockLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}

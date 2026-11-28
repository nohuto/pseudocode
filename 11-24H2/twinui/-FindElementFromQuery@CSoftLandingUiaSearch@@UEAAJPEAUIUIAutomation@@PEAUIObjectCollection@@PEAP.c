/*
 * XREFs of ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18033E7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18032D65C (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180334764 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ @ 0x18033E2F4 (--1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ @ 0x1803409CC (-StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180341160 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingUiaSearch::FindElementFromQuery(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IObjectCollection *a3,
        struct IUIAutomationElement **a4,
        HWND *pvAttribute)
{
  int RootElement; // ebx
  __int64 v11[42]; // [rsp+30h] [rbp-188h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"FindUiaElement");
  v11[0] = (__int64)&SoftLandingTelemetry::FindUiaElement::`vftable';
  SoftLandingTelemetry::FindUiaElement::StartActivity((SoftLandingTelemetry::FindUiaElement *)v11);
  RootElement = CSoftLandingUiaSearch::_FindRootElement(this, a2, a3, a4, pvAttribute);
  if ( RootElement >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v11, 0);
    RootElement = 0;
  }
  SoftLandingTelemetry::FindUiaElement::~FindUiaElement((SoftLandingTelemetry::FindUiaElement *)v11);
  return (unsigned int)RootElement;
}

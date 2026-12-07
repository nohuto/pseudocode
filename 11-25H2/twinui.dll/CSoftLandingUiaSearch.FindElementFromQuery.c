/*
 * XREFs of ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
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
  volatile signed __int32 *v11[42]; // [rsp+30h] [rbp-188h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"FindUiaElement");
  v11[0] = (volatile signed __int32 *)&SoftLandingTelemetry::FindUiaElement::`vftable';
  SoftLandingTelemetry::FindUiaElement::StartActivity((SoftLandingTelemetry::FindUiaElement *)v11);
  RootElement = CSoftLandingUiaSearch::_FindRootElement(this, a2, a3, a4, pvAttribute);
  if ( RootElement >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v11,
      0);
    RootElement = 0;
  }
  SoftLandingTelemetry::FindUiaElement::~FindUiaElement(v11);
  return (unsigned int)RootElement;
}

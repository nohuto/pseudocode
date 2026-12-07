/*
 * XREFs of ?ControlLostHelper@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ControlLost@VoiceAssistantPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnViewClosing@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@H@Z
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callees:
 *     ?get@?$static_lazy@VVoiceAssistantPositionerTelemetry@@@details@wil@@QEAAPEAVVoiceAssistantPositionerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?NotifyTrayOfVisibility@VoiceAssistantPositioner@@AEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?VAPositioner_ControlLostHelper_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VoiceAssistantPositioner::ControlLostHelper(VoiceAssistantPositioner *this, struct IUnknown *a2)
{
  struct IUnknown **v4; // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct IUnknown **)((char *)this + 376);
  if ( *((_QWORD *)this + 47) )
  {
    if ( VoiceAssistantPositionerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<VoiceAssistantPositionerTelemetry>::get(
        v5,
        (void (__cdecl *)())_lambda_b2cc13a1030bf75285c22b578959c011_::_lambda_invoker_cdecl_);
      VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostHelper_(v6, (struct IApplicationView *)a2);
    }
    if ( !(unsigned int)SHIsSameObject(a2, *v4) )
    {
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v4);
    VoiceAssistantPositioner::NotifyTrayOfVisibility(this, 0);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 29) + 56LL))(*((_QWORD *)this + 29), 8LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      364LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      649LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)v8);
    return v8;
  }
  return 0LL;
}

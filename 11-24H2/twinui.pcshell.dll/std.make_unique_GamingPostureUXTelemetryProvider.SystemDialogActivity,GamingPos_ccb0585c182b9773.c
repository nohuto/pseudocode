/*
 * XREFs of ??$make_unique@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@V12@$0A@@std@@YA?AV?$unique_ptr@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@U?$default_delete@VSystemDialogActivity@GamingPostureUXTelemetryProvider@@@std@@@0@$$QEAVSystemDialogActivity@GamingPostureUXTelemetryProvider@@@Z
 * Callers:
 *     ??0GamingPostureSystemDialog@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA@AEBUhstring@6@AEBUguid@6@AEBU?$com_ptr@UIServiceProvider@@@6@@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??2@YAPEAX_K@Z
 */

struct wil::details::IFailureCallback **__fastcall std::make_unique<GamingPostureUXTelemetryProvider::SystemDialogActivity,GamingPostureUXTelemetryProvider::SystemDialogActivity,0>(
        struct wil::details::IFailureCallback **a1,
        __int64 a2)
{
  struct wil::details::IFailureCallback *v4; // rbx
  struct wil::details::IFailureCallback **result; // rax

  v4 = (struct wil::details::IFailureCallback *)operator new(336LL);
  wil::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    v4,
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)v4 = &GamingPostureUXTelemetryProvider::SystemDialogActivity::`vftable';
  result = a1;
  *a1 = v4;
  return result;
}

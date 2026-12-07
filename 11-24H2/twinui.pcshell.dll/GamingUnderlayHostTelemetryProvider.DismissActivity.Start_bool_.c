/*
 * XREFs of ??$Start@_N@DismissActivity@GamingUnderlayHostTelemetryProvider@@SA?AV01@$$QEA_N@Z
 * Callers:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@DismissActivity@GamingUnderlayHostTelemetryProvider@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=1
GamingUnderlayHostTelemetryProvider::DismissActivity *__fastcall GamingUnderlayHostTelemetryProvider::DismissActivity::Start<bool>(
        GamingUnderlayHostTelemetryProvider::DismissActivity *this,
        char *a2)
{
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"DismissActivity");
  *(_QWORD *)this = &GamingUnderlayHostTelemetryProvider::DismissActivity::`vftable';
  GamingUnderlayHostTelemetryProvider::DismissActivity::StartActivity(this, *a2);
  return this;
}

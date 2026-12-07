/*
 * XREFs of ??$Start@$$V@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?Hide@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?Hide@SearchAppDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@CortanaExperienceManager_Hide@CortanaProactiveTelemetry@@QEAAXXZ
 */

CortanaProactiveTelemetry::CortanaExperienceManager_Hide *__fastcall CortanaProactiveTelemetry::CortanaExperienceManager_Hide::Start<>(
        CortanaProactiveTelemetry::CortanaExperienceManager_Hide *this)
{
  wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"CortanaExperienceManager_Hide");
  *(_QWORD *)this = &CortanaProactiveTelemetry::CortanaExperienceManager_Hide::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_Hide::StartActivity(this);
  return this;
}

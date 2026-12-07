/*
 * XREFs of ??1LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAA@XZ
 * Callers:
 *     ??4LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1_::_1_::dtor$2
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 * Callees:
 *     ??1?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingOverlayTelemetry::LaunchForResultsAsyncActivity::~LaunchForResultsAsyncActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingOverlayTelemetry::LaunchForResultsAsyncActivity::`vftable';
  wil::ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

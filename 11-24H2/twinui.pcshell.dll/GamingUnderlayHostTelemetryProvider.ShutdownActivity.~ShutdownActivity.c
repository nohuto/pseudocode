/*
 * XREFs of ??1ShutdownActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 * Callers:
 *     _UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1_::_1_::dtor$1
 *     UnderlayInstance::OnShuttingDownAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingUnderlayHostTelemetryProvider::ShutdownActivity::~ShutdownActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingUnderlayHostTelemetryProvider::ShutdownActivity::`vftable';
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

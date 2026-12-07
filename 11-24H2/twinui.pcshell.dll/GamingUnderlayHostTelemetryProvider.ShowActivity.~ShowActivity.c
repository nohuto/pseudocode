/*
 * XREFs of ??1ShowActivity@GamingUnderlayHostTelemetryProvider@@QEAA@XZ
 * Callers:
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$3
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VGamingUnderlayHostTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall GamingUnderlayHostTelemetryProvider::ShowActivity::~ShowActivity(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&GamingUnderlayHostTelemetryProvider::ShowActivity::`vftable';
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GamingUnderlayHostTelemetryProvider,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

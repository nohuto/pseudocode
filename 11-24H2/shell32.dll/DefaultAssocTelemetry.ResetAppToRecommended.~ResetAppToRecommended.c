/*
 * XREFs of ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ
 * Callers:
 *     ??4ResetAppToRecommended@DefaultAssocTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DefaultAssocTelemetry::ResetAppToRecommended::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

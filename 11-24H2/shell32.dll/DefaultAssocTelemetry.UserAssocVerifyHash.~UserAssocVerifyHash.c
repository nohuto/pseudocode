/*
 * XREFs of ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUC_::_1_::dtor$5
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$14
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$6
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

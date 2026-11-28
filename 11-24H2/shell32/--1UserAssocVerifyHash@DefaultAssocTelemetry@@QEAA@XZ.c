/*
 * XREFs of ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805D5EF4
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805D9074 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUC_::_1_::dtor$5 @ 0x1805F5B12 (__anonymous_namespace_--QueryUserAssocAndVerifyHashUC_--_1_--dtor$5.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$6 @ 0x1805F5B90 (__anonymous_namespace_--QueryUserAssocAndVerifyHashUCL_--_1_--dtor$6.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$14 @ 0x1805F5BC6 (__anonymous_namespace_--QueryUserAssocAndVerifyHashUCL_--_1_--dtor$14.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805D7320 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(
        DefaultAssocTelemetry::UserAssocVerifyHash *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

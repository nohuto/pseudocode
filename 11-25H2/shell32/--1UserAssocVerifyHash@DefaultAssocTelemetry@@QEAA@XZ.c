/*
 * XREFs of ??1UserAssocVerifyHash@DefaultAssocTelemetry@@QEAA@XZ @ 0x1805EC914
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805EFA94 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUC_::_1_::dtor$5 @ 0x18060D402 (__anonymous_namespace_--QueryUserAssocAndVerifyHashUC_--_1_--dtor$5.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$6 @ 0x18060D45C (__anonymous_namespace_--QueryUserAssocAndVerifyHashUCL_--_1_--dtor$6.c)
 *     __anonymous_namespace_::QueryUserAssocAndVerifyHashUCL_::_1_::dtor$14 @ 0x18060D492 (__anonymous_namespace_--QueryUserAssocAndVerifyHashUCL_--_1_--dtor$14.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805EDD40 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall DefaultAssocTelemetry::UserAssocVerifyHash::~UserAssocVerifyHash(
        DefaultAssocTelemetry::UserAssocVerifyHash *this)
{
  *(_QWORD *)this = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

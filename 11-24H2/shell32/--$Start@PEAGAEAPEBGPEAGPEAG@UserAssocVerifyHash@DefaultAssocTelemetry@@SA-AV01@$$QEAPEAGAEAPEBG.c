/*
 * XREFs of ??$Start@PEAGAEAPEBGPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@$$QEAPEAGAEAPEBG00@Z @ 0x1805D514C
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805D9074 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805D5874 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1805DB308 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 */

DefaultAssocTelemetry::UserAssocVerifyHash *__fastcall DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short *,unsigned short const * &,unsigned short *,unsigned short *>(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(this, *a2, *a3, *a4, *a5);
  return this;
}

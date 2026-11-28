/*
 * XREFs of ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ @ 0x1805E0E4C
 * Callers:
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1805E2F70 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 *     _CDefaultAssociationsProfileHandler::OnCreate_::_1_::dtor$0 @ 0x18060D2A5 (_CDefaultAssociationsProfileHandler--OnCreate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180124AB4 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProvider.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate(
        OpenWithTelemetry::DefaultAssociationsOnCreate *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

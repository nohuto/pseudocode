/*
 * XREFs of ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x1805CA438
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1805CA490 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1805CDDBC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     _ApplyDefaultAssociationsXml_::_1_::dtor$1 @ 0x1805F58C3 (_ApplyDefaultAssociationsXml_--_1_--dtor$1.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$1 @ 0x1805F5A44 (__ReapplyUserAssociationsXml_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805CB838 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(
        OpenWithTelemetry::SetDefaultProgramLogOn *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

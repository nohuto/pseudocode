/*
 * XREFs of ??$Start@$$V@SetDefaultProgramLogOn@OpenWithTelemetry@@SA?AV01@XZ @ 0x1805CA220
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1805CA490 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x1805CDDBC (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1805CA2A0 (--0-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ @ 0x1805CCB2C (-StartActivity@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXXZ.c)
 */

OpenWithTelemetry::SetDefaultProgramLogOn *__fastcall OpenWithTelemetry::SetDefaultProgramLogOn::Start<>(
        OpenWithTelemetry::SetDefaultProgramLogOn *this)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  OpenWithTelemetry::SetDefaultProgramLogOn::StartActivity(this);
  return this;
}

/*
 * XREFs of ??1VideoWallpaperSaveStream@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801740C0
 * Callers:
 *     _anonymous_namespace_::SaveHBITMAPToStream @ 0x180177B38 (_anonymous_namespace_--SaveHBITMAPToStream.c)
 *     __anonymous_namespace_::SaveHBITMAPToStream_::_1_::dtor$0 @ 0x1802850A8 (__anonymous_namespace_--SaveHBITMAPToStream_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015BC38 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::~VideoWallpaperSaveStream(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::VideoWallpaperSaveStream::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

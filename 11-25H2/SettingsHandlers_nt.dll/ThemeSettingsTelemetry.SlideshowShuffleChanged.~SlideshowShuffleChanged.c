/*
 * XREFs of ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ
 * Callers:
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z
 *     _SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

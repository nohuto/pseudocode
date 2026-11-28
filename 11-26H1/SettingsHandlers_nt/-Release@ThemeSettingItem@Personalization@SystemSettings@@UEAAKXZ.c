/*
 * XREFs of ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ @ 0x1800227B0
 * Callers:
 *     ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800227C0 (-Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800227D0 (-Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x1800227E0 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800227F0 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180022800 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::Release(
        SystemSettings::Personalization::ThemeSettingItem *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(this);
}

/*
 * XREFs of ??1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ @ 0x18011A99C
 * Callers:
 *     ??_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011B8A0 (--_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 */

void __fastcall SystemSettings::Personalization::Background_StickersDialogHandler::~Background_StickersDialogHandler(
        SystemSettings::Personalization::Background_StickersDialogHandler *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  std::wstring::_Tidy_deallocate((__int64)this + 344);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 280,
    v2);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)this + 216,
    v3);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}

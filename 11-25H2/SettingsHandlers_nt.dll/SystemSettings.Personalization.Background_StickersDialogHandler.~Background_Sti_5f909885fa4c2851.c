/*
 * XREFs of ??1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::Background_StickersDialogHandler::~Background_StickersDialogHandler(
        void **this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  std::wstring::_Tidy_deallocate(this + 43);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)(this + 35), v2);
  std::_Func_class<void,>::~_Func_class<void,>((__int64)(this + 27), v3);
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((SystemSettings::DataModel::CSettingBase *)this);
}

/*
 * XREFs of ?GetProperty@CStartupSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180221C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetProperty(
        __int64 this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  *(_QWORD *)a3 = 0LL;
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           this,
           a2,
           a3);
}

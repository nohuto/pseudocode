/*
 * XREFs of ?HandleNotification@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::HandleNotification(
        __int64 a1,
        volatile signed __int32 **a2)
{
  if ( *(_DWORD *)a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(a2);
}

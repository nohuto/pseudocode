/*
 * XREFs of ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateBounceDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z
 *     ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z
 *     ?UpdateWaitDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v2; // rcx

  v2 = (SystemSettings::DataModel::CFilterKeyboardSettingHelper *)*(unsigned int *)(*((_QWORD *)this + 11) + 32LL);
  switch ( (_DWORD)v2 )
  {
    case 1:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateWaitDelayState(v2, a2, 0);
      break;
    case 2:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(v2, a2, 0);
      break;
    case 3:
      SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateBounceDelayState(v2, a2, 0);
      break;
  }
  return 0LL;
}

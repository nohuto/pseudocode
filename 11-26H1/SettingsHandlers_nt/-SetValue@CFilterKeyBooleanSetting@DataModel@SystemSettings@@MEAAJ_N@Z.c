/*
 * XREFs of ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180075270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::SetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        unsigned __int8 a2)
{
  return SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
           this,
           *(_DWORD *)(*((_QWORD *)this + 11) + 44LL),
           a2);
}

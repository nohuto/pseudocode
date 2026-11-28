/*
 * XREFs of ?SetValue@CMouseTrailsLengthSetting@DataModel@SystemSettings@@EEAAJK@Z @ 0x180071150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::SetValue(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        UINT a2)
{
  *((_DWORD *)this + 60) = a2;
  return SystemSettings::DataModel::SetMouseTrailsLength(a2);
}

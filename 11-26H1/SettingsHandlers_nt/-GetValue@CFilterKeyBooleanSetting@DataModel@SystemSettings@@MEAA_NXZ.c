/*
 * XREFs of ?GetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180074AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::GetValue(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this)
{
  return (*(_DWORD *)(*((_QWORD *)this + 11) + 44LL) & dword_1803A3D34) != 0;
}

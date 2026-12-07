/*
 * XREFs of ?SetValue@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::SetValue(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this,
        unsigned __int8 a2)
{
  int v3; // ebx

  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP", L"DragTrayEnabled", a2);
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  return (unsigned int)v3;
}

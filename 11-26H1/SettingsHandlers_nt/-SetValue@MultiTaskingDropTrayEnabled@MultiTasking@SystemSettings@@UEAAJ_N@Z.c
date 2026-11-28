/*
 * XREFs of ?SetValue@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E6730
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::SetValue(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this,
        unsigned __int8 a2)
{
  signed int v3; // ebx

  v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CDP", L"DragTrayEnabled", a2);
  if ( v3 >= 0 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return (unsigned int)v3;
}

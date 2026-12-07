/*
 * XREFs of ?SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MaximizeWindowsToggled@AEA_N@MaximizeWindowsSettingsTelemetry@@SAXAEA_N@Z
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMaximizeWindowsSetting::SetValue(
        SystemSettings::DataModel::CMaximizeWindowsSetting *this,
        char a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v6; // eax
  signed int v7; // ebx
  LSTATUS v8; // eax
  HKEY v10; // [rsp+30h] [rbp-38h]
  HKEY v11[4]; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  memset(v11, 0, 24);
  v6 = ATL::CRegKey::Create(v11, HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", a4, 0, 0x2001Fu, v10, 0LL);
  v7 = v6;
  if ( v6 > 0 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
  }
  if ( v7 >= 0 )
  {
    v8 = ATL::CRegKey::SetDWORDValue(v11, L"MaximizeWindowsByDefault", a2 != 0);
    v7 = v8;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      MaximizeWindowsSettingsTelemetry::MaximizeWindowsToggled<bool &>(&v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  ATL::CRegKey::Close(v11);
  return (unsigned int)v7;
}

/*
 * XREFs of ?GetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18004F080
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CMaximizeWindowsSetting::GetValue(
        SystemSettings::DataModel::CMaximizeWindowsSetting *this)
{
  unsigned int v1; // eax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"MaximizeWindowsByDefault", &v3) >= 0 )
    v1 = v3;
  else
    v1 = 0;
  return v1 != 0;
}

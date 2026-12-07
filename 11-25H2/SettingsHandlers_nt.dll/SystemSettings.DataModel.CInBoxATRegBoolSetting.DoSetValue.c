/*
 * XREFs of ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  LSTATUS v3; // ecx
  __int64 result; // rax
  int pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  pvData = a2;
  v3 = SHSetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 4u, &pvData, 4u);
  result = 0LL;
  if ( v3 )
  {
    if ( v3 > 0 )
    {
      return (unsigned __int16)v3 | 0x80070000;
    }
    else
    {
      return (unsigned int)v3;
    }
  }
  return result;
}

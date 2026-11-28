/*
 * XREFs of ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EF8E0
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800AFB40 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CA5A0 (-DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D33C0 (-DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D3430 (-DoSetValue@CMagnifierShortcutKeyEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D3480 (-DoSetValue@MagnifierGesturesEnabledSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x1800E26E0 (-DoSetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJ_N@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E9C20 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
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
      return (unsigned __int16)v3 | 0x80070000;
    else
      return (unsigned int)v3;
  }
  return result;
}

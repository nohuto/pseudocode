/*
 * XREFs of ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801D5100
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801D1494 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x180223360 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::DataModel::CBackgroundPicker *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int16 **v4; // r8
  const unsigned __int16 *v5; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(pv) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
              (const WCHAR *)L"UseLastPickerLocation",
              a4,
              (int *)&pv) < 0
    || !(_DWORD)pv )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
           (SystemSettings::DataModel *)L"BackgroundPage",
           (const unsigned __int16 *)&pv,
           v4) >= 0 )
      ClearLastVisitedFolder(v5, (const unsigned __int16 *)pv);
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
      L"UseLastPickerLocation",
      1);
    CoTaskMemFree(pv);
  }
}

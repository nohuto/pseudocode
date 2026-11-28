/*
 * XREFs of ?GetRegistrySettingValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@AEAA?AV?$optional@_N@std@@XZ @ 0x1801B9904
 * Callers:
 *     ?GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801BA190 (-GetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool *__fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::GetRegistrySettingValue(
        __int64 a1,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  bool v5; // zf
  int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]

  v8 = HIDWORD(a1);
  v7 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              L"LockScreenWidgetsSystemCurationEnabled",
              a4,
              &v7) < 0 )
  {
    a2[1] = 0;
  }
  else
  {
    v5 = v7 == 0;
    a2[1] = 1;
    *a2 = !v5;
  }
  return a2;
}

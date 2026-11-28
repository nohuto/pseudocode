/*
 * XREFs of ?GetIndexFromColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAHK@Z @ 0x180130590
 * Callers:
 *     ?GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHPEAK@Z @ 0x1801304EC (-GetCurrentIndexAndColor@ColorSetting_SuggestedColors@Personalization@SystemSettings@@AEAAJPEAHP.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z @ 0x180267320 (-GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetIndexFromColor(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        int a2)
{
  int ColorChoicesSortedForUI; // eax
  int v4; // ecx
  unsigned int *v5; // rdx
  int v6; // ebx
  int v8[4]; // [rsp+20h] [rbp-E8h] BYREF
  unsigned int v9[48]; // [rsp+30h] [rbp-D8h] BYREF

  v8[0] = 48;
  ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v8, v9);
  v4 = 0;
  if ( ColorChoicesSortedForUI < 0 || v8[0] <= 0 )
    return 0xFFFFFFFFLL;
  v5 = v9;
  v6 = a2 & 0xFFFFFF;
  while ( v6 != (*v5 & 0xFFFFFF) )
  {
    ++v4;
    ++v5;
    if ( v4 >= v8[0] )
      return 0xFFFFFFFFLL;
  }
  return (unsigned int)v4;
}

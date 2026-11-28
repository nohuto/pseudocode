/*
 * XREFs of ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A1E6C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180267170 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802673BC (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::get_IsApplicable(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        bool *a2)
{
  bool v3; // bl
  int ColorHistory; // edi
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2) >= 0 && *a2 )
  {
    v8 = 5;
    ColorHistory = AccentColors::GetColorHistory(&v8, v9);
    if ( ColorHistory < 0 )
    {
      v5 = 68LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)ColorHistory);
      return (unsigned int)ColorHistory;
    }
    v7 = 8;
    ColorHistory = OEMAccentColors::GetColorChoices(&v7, v9);
    if ( ColorHistory < 0 )
    {
      v5 = 72LL;
      goto LABEL_5;
    }
    v3 = v8 + v7 > 0;
  }
  *a2 = v3;
  return 0LL;
}

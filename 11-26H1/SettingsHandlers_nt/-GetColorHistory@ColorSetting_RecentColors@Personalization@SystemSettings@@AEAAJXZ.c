/*
 * XREFs of ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ @ 0x1801355FC
 * Callers:
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180135810 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180267170 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802673BC (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetColorHistory(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  int ColorHistory; // edi
  __int64 v3; // rdx
  int v5; // eax
  int v6; // ecx
  unsigned int *v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  unsigned int *v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  int v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v14[8]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v13 = 5;
  ColorHistory = AccentColors::GetColorHistory(&v13, v14);
  if ( ColorHistory < 0 )
  {
    v3 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)ColorHistory);
    return (unsigned int)ColorHistory;
  }
  v5 = v13;
  *((_DWORD *)this + 73) = 0;
  if ( v5 > 0 )
  {
    v6 = 0;
    v7 = v14;
    v8 = (unsigned int)v5;
    do
    {
      v9 = *v7++;
      *((_DWORD *)this + v6 + 60) = v9;
      v6 = ++*((_DWORD *)this + 73);
      --v8;
    }
    while ( v8 );
  }
  v13 = 8;
  ColorHistory = OEMAccentColors::GetColorChoices(&v13, v14);
  if ( ColorHistory < 0 )
  {
    v3 = 120LL;
    goto LABEL_3;
  }
  if ( v13 > 0 )
  {
    v10 = v14;
    v11 = (unsigned int)v13;
    do
    {
      v12 = *v10++;
      *((_DWORD *)this + (*((_DWORD *)this + 73))++ + 60) = v12;
      --v11;
    }
    while ( v11 );
  }
  return 0LL;
}

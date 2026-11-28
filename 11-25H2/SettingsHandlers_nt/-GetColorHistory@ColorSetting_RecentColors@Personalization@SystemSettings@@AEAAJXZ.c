/*
 * XREFs of ?GetColorHistory@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJXZ @ 0x18018C608
 * Callers:
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018C820 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802BC720 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802BC964 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetColorHistory(
        SystemSettings::Personalization::ColorSetting_RecentColors *this)
{
  int ColorHistory; // edi
  __int64 v3; // rdx
  int v5; // ecx
  unsigned int *v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  unsigned int *v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  int v12; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v13[6]; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v14[8]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = 5;
  ColorHistory = AccentColors::GetColorHistory(&v12, v13);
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
  *((_DWORD *)this + 73) = 0;
  if ( v12 > 0 )
  {
    v5 = 0;
    v6 = v13;
    v7 = (unsigned int)v12;
    do
    {
      v8 = *v6++;
      *((_DWORD *)this + v5 + 60) = v8;
      v5 = ++*((_DWORD *)this + 73);
      --v7;
    }
    while ( v7 );
  }
  v12 = 8;
  ColorHistory = OEMAccentColors::GetColorChoices(&v12, v14);
  if ( ColorHistory < 0 )
  {
    v3 = 120LL;
    goto LABEL_3;
  }
  if ( v12 > 0 )
  {
    v9 = v14;
    v10 = (unsigned int)v12;
    do
    {
      v11 = *v9++;
      *((_DWORD *)this + (*((_DWORD *)this + 73))++ + 60) = v11;
      --v10;
    }
    while ( v10 );
  }
  return 0LL;
}

/*
 * XREFs of ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801FAEB8
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800258D0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188DB0 (-GetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x18018C714 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801D19A4 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAC80 (-AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801FBC20 (-get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 *     ?get_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z @ 0x1801FBC40 (-get_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        bool *a4)
{
  LSTATUS v5; // eax
  unsigned __int32 v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  DWORD v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = HIDWORD(a1);
  v9 = 0;
  *a4 = 0;
  v11 = 4;
  v5 = SHGetValueW(HKEY_CURRENT_USER, a2, a3, 0LL, &v9, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a4 = v9 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}

/*
 * XREFs of ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801939D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18010EECC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CurrentThemeLabel::GetValueString(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        HSTRING *a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  int CurrentThemeName; // eax
  unsigned int v5; // ebx
  HSTRING v6; // rax
  HSTRING v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v10; // [rsp+40h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  v10 = 0LL;
  CurrentThemeName = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(v3, &v10);
  v5 = CurrentThemeName;
  if ( CurrentThemeName == -2147483638 )
  {
    v6 = 0LL;
    v7 = v10;
LABEL_6:
    *a2 = v6;
    v5 = 0;
    goto LABEL_7;
  }
  if ( CurrentThemeName >= 0 )
  {
    v6 = v10;
    v7 = 0LL;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)CurrentThemeName);
  v7 = v10;
LABEL_7:
  WindowsDeleteString(v7);
  return v5;
}

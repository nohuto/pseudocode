/*
 * XREFs of ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18010EE78
 * Callers:
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18010EECC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193DA0 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194CD0 (-get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194D80 (-get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801958F0 (-GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
        SystemSettings::Personalization::ThemeHelper *this,
        int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = -1;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1803A7D30 + 88LL))(qword_1803A7D30);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x304,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

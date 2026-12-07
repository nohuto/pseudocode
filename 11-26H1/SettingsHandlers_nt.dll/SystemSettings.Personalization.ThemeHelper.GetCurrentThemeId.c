/*
 * XREFs of ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 * Callers:
 *     ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    772LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}

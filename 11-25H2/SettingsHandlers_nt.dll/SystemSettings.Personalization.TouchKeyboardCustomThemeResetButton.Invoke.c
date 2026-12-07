/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ
 *     ?ResetTouchKeyboardCustomThemePageRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        HWND a2)
{
  SystemSettings::Personalization *v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  if ( v3 < 0 )
  {
    v4 = 376LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  SystemSettings::Personalization::ResetTouchKeyboardCustomThemePageRegKeys(v2);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  if ( v3 < 0 )
  {
    v4 = 378LL;
    goto LABEL_3;
  }
  RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex");
  v8 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v6,
    &v8);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_180420308);
  return 0LL;
}

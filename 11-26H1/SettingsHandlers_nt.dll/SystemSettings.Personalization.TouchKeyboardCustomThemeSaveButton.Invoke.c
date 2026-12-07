/*
 * XREFs of ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Reset@TouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 *     ?TextInputThemeListItemSelected@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?TouchKeyboardCustomThemeSaveButtonPressed@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::Invoke(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        HWND a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edi
  SystemSettings::Personalization::TouchKeyboardSingleton *v7; // rcx
  SystemSettings::Personalization::TouchKeyboardSingleton *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 185LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomthemesingleton.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_7;
  }
  v6 = SystemSettings::Personalization::SetCustomThemeToRegKey((SystemSettings::Personalization *)&qword_1803A9F18);
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::Reset(qword_1803A9F18);
  v3 = SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 188LL;
    goto LABEL_3;
  }
  v4 = v6;
LABEL_7:
  if ( !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          SystemSettings::Personalization::c_textinputCustomThemeIndex) )
  {
    SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
      v7,
      SystemSettings::Personalization::c_textinputCustomThemeIndex,
      1);
    SystemSettings::Personalization::TouchKeyboardSingleton::TextInputThemeListItemSelected(v8);
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardCustomThemeSaveButtonPressed(v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E91E0);
  return v4;
}

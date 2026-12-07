/*
 * XREFs of ?get_Id@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::get_Id(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        HSTRING *a2)
{
  SystemSettings::DataModel *v2; // rax
  unsigned __int16 *v3; // rdx
  HSTRING *v4; // r8
  int String; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (SystemSettings::DataModel *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 216, a2);
  String = SystemSettings::DataModel::WindowsCreateString(v2, v3, v4);
  v6 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2925LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)String);
  return v6;
}

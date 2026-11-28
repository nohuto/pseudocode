/*
 * XREFs of ?get_Description@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180093120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005B918 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::get_Description(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HSTRING v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = Microsoft::WRL::Wrappers::HString::Set(
         &string,
         (const WCHAR *)L"SystemSettings_Accessibility_Braille_Cursor_RepresentationDescription",
         0x45u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = string;
    string = 0LL;
    *a2 = v6;
    WindowsDeleteString(0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1062,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
    WindowsDeleteString(string);
    return v4;
  }
}

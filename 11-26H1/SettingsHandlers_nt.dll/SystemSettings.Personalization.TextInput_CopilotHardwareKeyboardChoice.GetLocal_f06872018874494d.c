/*
 * XREFs of ?GetLocalizedStringForBrandedKeyChoice@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z
 * Callers:
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HSTRING __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetLocalizedStringForBrandedKeyChoice(
        __int64 a1,
        HSTRING a2,
        __int64 a3)
{
  HSTRING *v4; // r8
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+30h] [rbp-248h] BYREF
  HSTRING v8[3]; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v9[264]; // [rsp+50h] [rbp-228h] BYREF

  v8[0] = a2;
  if ( StringCchPrintfW(
         v9,
         0x104uLL,
         (size_t *)L"%s%s",
         L"SystemSettings_Personalize_TextInput_CopilotHardwareKey_",
         a3) < 0 )
  {
    goto LABEL_5;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(v9, &string, v4) < 0 )
  {
    WindowsDeleteString(string);
LABEL_5:
    *(_QWORD *)a2 = 0LL;
    return a2;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
    v8,
    StringRawBuffer);
  *(_QWORD *)a2 = v8[0];
  v8[0] = 0LL;
  Windows::Internal::String::~String(v8);
  WindowsDeleteString(string);
  return a2;
}

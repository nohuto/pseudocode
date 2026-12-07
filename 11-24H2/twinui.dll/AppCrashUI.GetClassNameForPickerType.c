/*
 * XREFs of ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AppCrashUI::GetClassNameForPickerType(__int64 a1, int a2, const wchar_t **a3)
{
  int v3; // edx
  const wchar_t *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          143LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      v5 = L"CachedFileUpdater";
    }
    else
    {
      v5 = L"FileSavePicker";
    }
  }
  else
  {
    v5 = L"FileOpenPicker";
  }
  *a3 = v5;
  return 0LL;
}

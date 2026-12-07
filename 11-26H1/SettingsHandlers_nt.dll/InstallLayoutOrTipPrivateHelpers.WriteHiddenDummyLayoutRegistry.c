/*
 * XREFs of ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z
 * Callees:
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteHiddenDummyLayoutRegistry(
        unsigned __int16 a1,
        unsigned int a2,
        char a3,
        HKEY *a4)
{
  WCHAR ValueName[12]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v8[12]; // [rsp+38h] [rbp-40h] BYREF

  StringCchPrintfW(ValueName, 9uLL, (size_t *)L"%08x", a1);
  if ( a3 )
  {
    StringCchPrintfW(v8, 9uLL, (size_t *)L"%08x", a2);
    CInputDllRegKey::SetValue(a4, (const BYTE *)v8, ValueName);
  }
  else
  {
    RegDeleteValueW(a4[1], ValueName);
  }
}

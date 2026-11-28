/*
 * XREFs of ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z @ 0x180262668
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x180262860 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x180262278 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteHiddenDummyLayoutRegistry(
        unsigned __int16 a1,
        unsigned int a2,
        char a3,
        HKEY *a4)
{
  WCHAR ValueName[12]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v8[12]; // [rsp+38h] [rbp-40h] BYREF

  StringCchPrintfW((unsigned __int16 *)ValueName, 9uLL, (size_t *)L"%08x", a1);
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

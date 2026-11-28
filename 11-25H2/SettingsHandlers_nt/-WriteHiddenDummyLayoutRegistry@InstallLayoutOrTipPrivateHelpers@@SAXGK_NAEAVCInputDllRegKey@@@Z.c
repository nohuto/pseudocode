/*
 * XREFs of ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z @ 0x1802B7CD8
 * Callers:
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x1802B7ED0 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x1802B78F8 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteHiddenDummyLayoutRegistry(
        unsigned __int16 a1,
        unsigned int a2,
        char a3,
        HKEY *a4)
{
  WCHAR ValueName[12]; // [rsp+20h] [rbp-58h] BYREF
  wchar_t Buffer[12]; // [rsp+38h] [rbp-40h] BYREF

  StringCchPrintfW((wchar_t *)ValueName, 9LL, L"%08x", a1);
  if ( a3 )
  {
    StringCchPrintfW(Buffer, 9LL, L"%08x", a2);
    CInputDllRegKey::SetValue(a4, (const BYTE *)Buffer, ValueName);
  }
  else
  {
    RegDeleteValueW(a4[1], ValueName);
  }
}

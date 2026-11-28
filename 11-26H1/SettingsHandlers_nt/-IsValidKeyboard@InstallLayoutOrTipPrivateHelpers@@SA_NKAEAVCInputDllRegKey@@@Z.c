/*
 * XREFs of ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x180261030
 * Callers:
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x18025F70C (-EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x180261A3C (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802613C4 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

char __fastcall InstallLayoutOrTipPrivateHelpers::IsValidKeyboard(unsigned int a1, struct CInputDllRegKey *a2)
{
  char v3; // di
  HKEY v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR SubKey[12]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  StringCchPrintfW((unsigned __int16 *)SubKey, 9uLL, (size_t *)L"%08x", a1);
  v4 = (HKEY)*((_QWORD *)a2 + 1);
  v6[0] = &CInputDllEnumRegBase::`vftable';
  v6[1] = 0LL;
  if ( !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)v6, v4, SubKey, 0x20019u) )
  {
    v3 = 1;
    CInputDllRegKey::Close((CInputDllRegKey *)v6);
  }
  v6[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v6);
  return v3;
}

/*
 * XREFs of ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z
 * Callers:
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

char __fastcall InstallLayoutOrTipPrivateHelpers::IsValidKeyboard(unsigned int a1, struct CInputDllRegKey *a2)
{
  char v3; // di
  HKEY v4; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR SubKey[12]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  StringCchPrintfW(SubKey, 9uLL, (size_t *)L"%08x", a1);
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

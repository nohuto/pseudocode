/*
 * XREFs of ?GetHKLFromLayout@@YAPEAUHKL__@@GK@Z @ 0x18026040C
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 *     ?WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKey@@22@Z @ 0x180262860 (-WriteKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@_NAEAVCInputDllRegKe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetHKLFromLayout(unsigned __int16 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  unsigned int v4; // ebx
  int v5; // r14d
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Data[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v11; // [rsp+60h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-90h]
  __int128 v13; // [rsp+80h] [rbp-80h]
  __int128 v14; // [rsp+90h] [rbp-70h]
  __int128 v15; // [rsp+A0h] [rbp-60h]
  __int64 v16; // [rsp+B0h] [rbp-50h]
  int v17; // [rsp+B8h] [rbp-48h]
  wchar_t v18; // [rsp+BCh] [rbp-44h]
  WCHAR SubKey[264]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = 0;
  v3 = 0;
  *(_OWORD *)v10 = *(_OWORD *)L"SYSTEM\\CurrentControlSet\\Control\\Keyboard Layouts\\%08x";
  v17 = *(_DWORD *)L"8x";
  v12 = *(_OWORD *)L"ntrolSet\\Control\\Keyboard Layouts\\%08x";
  v11 = *(_OWORD *)L"urrentControlSet\\Control\\Keyboard Layouts\\%08x";
  v18 = aSystemCurrentc_3[54];
  v4 = a2;
  v14 = *(_OWORD *)L"\\Keyboard Layouts\\%08x";
  v13 = *(_OWORD *)L"\\Control\\Keyboard Layouts\\%08x";
  v16 = *(_QWORD *)L"s\\%08x";
  v5 = a1;
  hKey = 0LL;
  v15 = *(_OWORD *)L"d Layouts\\%08x";
  if ( (a2 & 0xF0000000) == 0xE0000000 )
    return (int)a2;
  StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)v10, a2);
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
  {
    cbData = 16;
    if ( !RegQueryValueExW(hKey, L"Layout Id", 0LL, 0LL, (LPBYTE)Data, &cbData) )
    {
      v2 = o_wcstoul_0(Data, 0LL, 16);
      v3 = 1;
    }
    RegCloseKey(hKey);
  }
  if ( v3 )
    v4 = v2 + 61440;
  return (int)(v5 + (v4 << 16));
}

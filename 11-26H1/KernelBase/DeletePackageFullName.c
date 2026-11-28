/*
 * XREFs of DeletePackageFullName @ 0x18011EEB8
 * Callers:
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800E2A14 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FDDFC (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 */

__int64 __fastcall DeletePackageFullName(HKEY *a1, const unsigned __int16 *a2, const unsigned __int16 *a3, bool *a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // eax
  DWORD cSubKeys; // [rsp+60h] [rbp-18h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 0x2011Fu, &hKey);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 62LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_10;
  }
  *a4 = 0;
  v6 = Common::RegistryKey::DeleteValue(&hKey, a3);
  v7 = v6;
  if ( v6 <= -2147024895 || (unsigned int)(v6 + 2147024892) <= 0x7FF8FFFB )
  {
    v8 = 70LL;
    goto LABEL_9;
  }
  cSubKeys = 0;
  cValues = 0;
  v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
  if ( v9 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4B,
           (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
           (const char *)v9);
  }
  else
  {
    v7 = 0;
    *a4 = cValues + cSubKeys == 0;
  }
LABEL_10:
  Common::RegistryKey::~RegistryKey(&hKey);
  return v7;
}

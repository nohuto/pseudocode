/*
 * XREFs of DeletePackageFullName @ 0x18014D38C
 * Callers:
 *     _lambda_12e620a55a68253b8b8209e3bbd175df_::operator() @ 0x18014CC18 (_lambda_12e620a55a68253b8b8209e3bbd175df_--operator().c)
 *     _lambda_590c8220c665c333fe882ceedfc6ee6b_::operator() @ 0x18014CDC8 (_lambda_590c8220c665c333fe882ceedfc6ee6b_--operator().c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     RegQueryInfoKeyW @ 0x180048A30 (RegQueryInfoKeyW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z @ 0x1800A9620 (-DeleteValue@RegistryKey@Common@@QEAAJPEBG@Z.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5D0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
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
LABEL_6:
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
  if ( (unsigned int)(v6 + 2147024894) > 1 && v6 < 0 )
  {
    v8 = 70LL;
    goto LABEL_6;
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

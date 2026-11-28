/*
 * XREFs of ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802B6A54
 * Callers:
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x1802B3D88 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x1802B498C (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x1802B53AC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x1802B66CC (-IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z.c)
 *     ?OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z @ 0x1802B6B64 (-OpenRegistryKeys@InstallLayoutOrTipPrivateHelpers@@SA_NAEAVCInputDllRegKey@@00000000_N@Z.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x1802B72C8 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x1802B767C (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x1802AFFE4 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 */

__int64 __fastcall CInputDllRegKey::Open(CInputDllRegKey *this, HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired)
{
  HKEY v6; // rsi
  LSTATUS v8; // eax
  unsigned __int32 v9; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKeya; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp+10h] BYREF

  phkResult = 0LL;
  hKeya = 0LL;
  v6 = hKey;
  if ( hKey == HKEY_CURRENT_USER && !RegOpenCurrentUser(samDesired, &hKeya) )
    v6 = hKeya;
  v8 = RegOpenKeyExW(v6, lpSubKey, 0, samDesired, &phkResult);
  v9 = v8;
  if ( !v8
    || v8 == 5
    && (dwDisposition = 0,
        (v9 = RegCreateKeyExW(v6, lpSubKey, 0, 0LL, 4u, samDesired, 0LL, &phkResult, &dwDisposition)) == 0) )
  {
    v9 = CInputDllRegKey::Close(this);
    *((_QWORD *)this + 1) = phkResult;
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return v9;
}

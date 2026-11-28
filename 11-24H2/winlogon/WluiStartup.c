/*
 * XREFs of WluiStartup @ 0x14001A640
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005DDA8 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WluiiStartupImpl @ 0x140019490 (WluiiStartupImpl.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x14006465C (WluiiDuplicateLessPrivilegedToken.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, DWORD *a3)
{
  ULONG SessionId; // esi
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SubKey[8]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  hKey = 0LL;
  SessionId = NtCurrentPeb()->SessionId;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
         0,
         8u,
         &hKey);
  v7 = 0LL;
  v8 = v6;
  phkResult = 0LL;
  if ( !v6 )
  {
    v9 = StringCchPrintfW((unsigned __int16 *)SubKey, 8LL, L"%d", SessionId);
    if ( v9 < 0 )
      v8 = (unsigned __int16)v9;
    else
      v8 = RegOpenKeyExW(hKey, SubKey, 0, 0x1000Bu, &phkResult);
    RegCloseKey(hKey);
    v7 = phkResult;
  }
  if ( v8 >= 0 )
  {
    RegDeleteTreeW(v7, 0LL);
    RegCloseKey(phkResult);
  }
  if ( a2 )
    WluiiDuplicateLessPrivilegedToken(a2);
  EnterCriticalSection(&stru_1400E5680);
  v10 = WluiiStartupImpl(1, a2, a3);
  LeaveCriticalSection(&stru_1400E5680);
  return v10;
}

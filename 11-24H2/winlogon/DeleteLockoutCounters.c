/*
 * XREFs of DeleteLockoutCounters @ 0x1400A6C9C
 * Callers:
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x1400A6B00 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 DeleteLockoutCounters()
{
  unsigned __int32 v0; // eax
  unsigned __int32 v1; // ebx
  PHKEY phkResult; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\EAS\\UserState",
         0,
         0xF003Fu,
         &hKey);
  v1 = v0;
  if ( v0 - 2 <= 1 )
  {
LABEL_9:
    v1 = 0;
    goto LABEL_10;
  }
  if ( !v0 )
  {
    v1 = RegDeleteTreeW(hKey, 0LL);
    if ( v1 )
    {
      LODWORD(phkResult) = 613;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v1,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResult,
        L"RegDeleteTree",
        &pPassword);
      goto LABEL_10;
    }
    v1 = RegFlushKey(hKey);
    if ( v1 )
    {
      LODWORD(phkResult) = 616;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v1,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        phkResult,
        L"RegFlushKey",
        &pPassword);
      goto LABEL_10;
    }
    goto LABEL_9;
  }
  LODWORD(phkResult) = 608;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v0,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    phkResult,
    L"RegOpenKeyEx",
    &pPassword);
LABEL_10:
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}

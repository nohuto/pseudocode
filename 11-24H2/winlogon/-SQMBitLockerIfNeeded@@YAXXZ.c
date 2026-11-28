/*
 * XREFs of ?SQMBitLockerIfNeeded@@YAXXZ @ 0x1400A8A98
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14004434C (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

void SQMBitLockerIfNeeded(void)
{
  unsigned __int32 ValueW; // eax
  unsigned __int32 v1; // eax
  unsigned __int32 v2; // eax
  BYTE *lpData; // [rsp+20h] [rbp-38h]
  BYTE *lpDataa; // [rsp+20h] [rbp-38h]
  BYTE *lpDatab; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+60h] [rbp+8h] BYREF
  DWORD v7; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  hKey = 0LL;
  v7 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"SQMBitLockerAlreadySet",
             0x10u,
             0LL,
             &v6,
             &v7);
  if ( ValueW - 2 <= 1 )
    goto LABEL_4;
  if ( ValueW )
  {
    LODWORD(lpData) = 679;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      ValueW,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      lpData,
      L"RegGetValueW(SYSTEM\\CurrentControlSet\\Control\\EAS)",
      &pPassword);
  }
  else if ( !v6 )
  {
LABEL_4:
    Data = 1;
    v1 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\EAS", 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
    if ( v1 )
    {
      LODWORD(lpDataa) = 656;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v1,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        lpDataa,
        L"RegCreateKeyEx(SYSTEM\\CurrentControlSet\\Control\\EAS)",
        &pPassword);
    }
    else
    {
      v2 = RegSetValueExW(hKey, L"SQMBitLockerAlreadySet", 0, 4u, (const BYTE *)&Data, 4u);
      if ( v2 )
      {
        LODWORD(lpDatab) = 666;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v2,
          L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
          lpDatab,
          L"RegSetValueEx",
          &pPassword);
      }
      else
      {
        WinSqmSetString(0LL, 11705LL, L"BitLocker");
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
}

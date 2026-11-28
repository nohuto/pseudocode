/*
 * XREFs of ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x180221C98
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180301E5C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x1801C7140 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CAutoPlayParams::_DeleteCustomEventInfoIfExists(CAutoPlayParams *this, const struct _GUID *a2)
{
  CAutoPlayParams *v2; // rcx
  char v3[80]; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  StringFromGUID2(a2, sz, 39);
  if ( (int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v2, sz, v3) >= 0 )
  {
    if ( (int)StringCchPrintfW(
                SubKey,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
                v3) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( (int)StringCchPrintfW(
                SubKey,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"UserChosenExecuteHandlers",
                v3) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( (int)StringCchPrintfW(
                SubKey,
                260LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"EventHandlersDefaultSelection",
                v3) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  }
}

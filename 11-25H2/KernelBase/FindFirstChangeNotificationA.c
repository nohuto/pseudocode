/*
 * XREFs of FindFirstChangeNotificationA @ 0x180191910
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     FindFirstChangeNotificationW @ 0x1800F8610 (FindFirstChangeNotificationW.c)
 */

HANDLE __stdcall FindFirstChangeNotificationA(LPCSTR lpPathName, BOOL bWatchSubtree, DWORD dwNotifyFilter)
{
  HANDLE v6; // rbx
  _UNICODE_STRING lpPathNamea; // [rsp+20h] [rbp-18h] BYREF

  lpPathNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpPathNamea, lpPathName) )
    return (HANDLE)-1LL;
  v6 = FindFirstChangeNotificationW(lpPathNamea.Buffer, bWatchSubtree, dwNotifyFilter);
  RtlFreeUnicodeString(&lpPathNamea);
  return v6;
}

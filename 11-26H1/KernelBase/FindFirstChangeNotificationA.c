/*
 * XREFs of FindFirstChangeNotificationA @ 0x180190500
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     FindFirstChangeNotificationW @ 0x1800FC270 (FindFirstChangeNotificationW.c)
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

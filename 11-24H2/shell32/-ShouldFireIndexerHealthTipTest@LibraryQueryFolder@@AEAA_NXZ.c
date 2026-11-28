/*
 * XREFs of ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ @ 0x18045BD40
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801652D0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801B2C88 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18022F590 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

bool __fastcall LibraryQueryFolder::ShouldFireIndexerHealthTipTest(LibraryQueryFolder *this)
{
  HKEY v1; // rcx
  bool result; // al
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-28h] BYREF
  struct _FILETIME v4; // [rsp+28h] [rbp-20h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  v4 = 0LL;
  result = (SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
              L"GalleryScopeHealthTimeStamp",
              &v4) < 0
         || (v1 = (HKEY)(SystemTimeAsFileTime.dwLowDateTime
                       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)),
             (unsigned __int64)v1 > v4.dwLowDateTime + ((unsigned __int64)v4.dwHighDateTime << 32))
         && (__int64)(SystemTimeAsFileTime.dwLowDateTime
                    + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                    - ((unsigned __int64)v4.dwHighDateTime << 32)
                    - v4.dwLowDateTime) > 432000000000LL)
        && (int)SHRegSetFILETIME(
                  v1,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
                  L"GalleryScopeHealthTimeStamp",
                  (BYTE *)&SystemTimeAsFileTime) >= 0;
  return result;
}

/*
 * XREFs of TranscodeCache::ResolveKeyAndDir @ 0x180214E10
 * Callers:
 *     ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z @ 0x180214D00 (-TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z.c)
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z @ 0x18051DDEC (-Populate@TranscodeCache@@YAXPEBG0IIM@Z.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x18051DEA4 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     TranscodeCache::ComputeKey @ 0x18022E484 (TranscodeCache--ComputeKey.c)
 *     TranscodeCache::GetDir @ 0x1802306D8 (TranscodeCache--GetDir.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall TranscodeCache::ResolveKeyAndDir(const WCHAR *a1, WCHAR *a2, __int64 a3, __int64 a4)
{
  char v5; // bl
  unsigned int v9; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-3Ch] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+68h] [rbp-18h]

  v5 = 0;
  v13 = 0;
  v10 = 0;
  FileInformation = 0LL;
  v9 = 0;
  v12 = 0LL;
  if ( GetFileAttributesExW(a1, GetFileExInfoStandard, &FileInformation)
    && !HIDWORD(v12)
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxVirtualDesktopDimension", &v10) >= 0
    && SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MaxMonitorDimension", &v9) >= 0
    && (int)TranscodeCache::GetDir(a2) >= 0 )
  {
    return (int)TranscodeCache::ComputeKey(a1, v13, (char *)&v12 + 4, v10, v9, a4) >= 0;
  }
  return v5;
}

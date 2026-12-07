/*
 * XREFs of TranscodeCache::ResolveKeyAndDir
 * Callers:
 *     ?Populate@TranscodeCache@@YAXPEBG0IIM@Z
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 *     ?TryHit@TranscodeCache@@YAJPEBG0PEAI1PEAM@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     TranscodeCache::ComputeKey
 *     TranscodeCache::GetDir
 */

bool __fastcall TranscodeCache::ResolveKeyAndDir(const WCHAR *a1, WCHAR *a2, __int64 a3, unsigned __int16 *a4)
{
  char v5; // bl
  unsigned int v9; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+44h] [rbp-3Ch] BYREF
  __int128 FileInformation; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+58h] [rbp-28h] BYREF
  int v13; // [rsp+68h] [rbp-18h]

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
    && TranscodeCache::GetDir(a2) >= 0 )
  {
    return (int)TranscodeCache::ComputeKey((__int64)a1, v13, (int *)&v12 + 1, v10, v9, a4) >= 0;
  }
  return v5;
}

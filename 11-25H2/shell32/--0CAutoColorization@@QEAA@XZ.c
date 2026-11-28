/*
 * XREFs of ??0CAutoColorization@@QEAA@XZ @ 0x180158108
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1801582D4 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

CAutoColorization *__fastcall CAutoColorization::CAutoColorization(CAutoColorization *this)
{
  char v1; // bl
  char v3; // si
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF

  v1 = 0;
  *(_QWORD *)this = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = 0LL;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    CAutoColorization::s_dHueHigh = DOUBLE_360_0;
    CAutoColorization::s_dHueLow = 0.0;
    CAutoColorization::s_dSaturationLow = DOUBLE_0_5;
    CAutoColorization::s_dBrightnessHigh = DOUBLE_1_0;
    CAutoColorization::s_dSaturationHigh = DOUBLE_0_7;
    CAutoColorization::s_dBrightnessLow = DOUBLE_0_7;
    *((_DWORD *)this + 1) = -989855745;
    CAutoColorization::s_uWidth = 256;
    CAutoColorization::s_uHeight = 256;
    CAutoColorization::s_uBuckets = 4;
    CAutoColorization::s_uGrayThreshold = 48;
    CAutoColorization::s_uPercentThreshold = 1;
    CAutoColorization::s_uAlphaLow = 125;
    CAutoColorization::s_uAlphaHigh = 175;
    v8 = 0LL;
    v7 = 0LL;
    GetDefaultColorPreference(&v8);
    GetUserColorPreference(&v7, 0LL);
    if ( !CAutoColorization::s_AutoColorEnabled() || (_DWORD)v8 != (_DWORD)v7 || (v3 = 1, HIDWORD(v8) != HIDWORD(v7)) )
      v3 = 0;
    if ( !CAutoColorization::s_AutoColorEnabled()
      || SHRegGetDWORD(hKey, &pszStart, L"ImageColor", (unsigned int *)this) < 0
      || v3 )
    {
      v1 = 1;
    }
    v4 = hKey;
    *((_BYTE *)this + 16) = v1;
    *((_BYTE *)this + 17) = v1 ^ 1;
    RegCloseKey(v4);
  }
  return this;
}

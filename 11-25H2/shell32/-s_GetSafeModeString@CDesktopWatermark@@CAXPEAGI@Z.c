/*
 * XREFs of ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1804CFBA8
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800FED64 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetSafeModeString(unsigned __int16 *a1)
{
  bool v2; // zf
  WCHAR *v3; // r8
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  char *v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h] BYREF
  char *v7; // [rsp+48h] [rbp-B8h]
  __int128 v8; // [rsp+50h] [rbp-B0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  int v11; // [rsp+A0h] [rbp-60h]
  const wchar_t *v12; // [rsp+A8h] [rbp-58h]
  __int64 *v13; // [rsp+B0h] [rbp-50h]
  int v14; // [rsp+B8h] [rbp-48h]
  __int64 v15; // [rsp+C0h] [rbp-40h]
  int v16; // [rsp+C8h] [rbp-38h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  int v18; // [rsp+D8h] [rbp-28h]
  __int128 v19; // [rsp+E0h] [rbp-20h]
  int v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+100h] [rbp+0h]
  WCHAR Buffer[192]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR v24[192]; // [rsp+290h] [rbp+190h] BYREF
  char v25; // [rsp+410h] [rbp+310h] BYREF
  char v26; // [rsp+590h] [rbp+490h] BYREF

  v6 = 25165824LL;
  v4 = 25165824LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.Flags = 288;
  v11 = 288;
  QueryTable.Name = L"BuildLab";
  v14 = 0x1000000;
  QueryTable.EntryContext = &v6;
  QueryTable.DefaultData = 0LL;
  v12 = L"CSDVersion";
  QueryTable.DefaultLength = 0;
  v13 = &v4;
  v10 = 0LL;
  v7 = &v25;
  v5 = &v26;
  v8 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8144u, Buffer, 192);
  v24[0] = 0;
  LoadStringW(g_hinst, 0x8145u, v24, 192);
  v2 = (_WORD)v4 == 0;
  v3 = Buffer;
  *a1 = 0;
  if ( !v2 )
    v3 = v24;
  StringCchPrintfW(a1, 836LL, v3, &pszStart, v7, v5);
}

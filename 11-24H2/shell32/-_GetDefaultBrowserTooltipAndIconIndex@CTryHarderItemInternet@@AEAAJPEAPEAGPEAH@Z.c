/*
 * XREFs of ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x18028D5C8
 * Callers:
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x180284F40 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x18053654C (GetDefaultBrowserNameAndIconIndex.c)
 */

__int64 __fastcall CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
        CTryHarderItemInternet *this,
        char **a2,
        int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  LPVOID pv[2]; // [rsp+20h] [rbp-658h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-648h] BYREF
  unsigned __int16 v13[264]; // [rsp+240h] [rbp-438h] BYREF
  WCHAR v14[264]; // [rsp+450h] [rbp-228h] BYREF

  *a2 = 0LL;
  *a3 = -1;
  pv[0] = 0LL;
  if ( (int)GetDefaultBrowserNameAndIconIndex(pv, a3) < 0 )
    goto LABEL_5;
  LoadStringW(g_hinst, 0x5B3Cu, Buffer, 260);
  v7 = StringCchPrintfW(v13, 260LL, Buffer, pv[0]);
  if ( v7 >= 0 )
    v7 = _AllocString<CTCoAllocPolicy>(v6, v5, v13, a2);
  CoTaskMemFree(pv[0]);
  if ( v7 < 0 )
  {
LABEL_5:
    LoadStringW(g_hinst, 0x5B4Cu, v14, 260);
    v7 = _AllocString<CTCoAllocPolicy>(v9, v8, v14, a2);
    if ( v7 >= 0 )
      *a3 = Shell_GetCachedImageIndexW(L"shell32.dll", -14, 0);
  }
  return (unsigned int)v7;
}

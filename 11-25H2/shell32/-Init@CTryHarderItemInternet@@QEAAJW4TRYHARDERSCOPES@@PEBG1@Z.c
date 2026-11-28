/*
 * XREFs of ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x1802810E0
 * Callers:
 *     CreateTryHarderItemInternet @ 0x18028A520 (CreateTryHarderItemInternet.c)
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x180289768 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180545D30 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::Init(__int64 a1, __int64 a2, const unsigned __int16 *a3, WCHAR *a4)
{
  unsigned int v5; // ebp
  int DefaultBrowserTooltipAndIconIndex; // edi
  CTryHarderItemInternet *v8; // rcx
  WCHAR *v9; // r9
  void *v10; // rbx
  int v12; // [rsp+40h] [rbp-458h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-450h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-448h] BYREF
  WCHAR v15[264]; // [rsp+260h] [rbp-238h] BYREF

  v5 = a2;
  if ( !a3
    || (DefaultBrowserTooltipAndIconIndex = _AllocString<CTLocalAllocPolicy>(a1, a2, a3, (STRSAFE_LPWSTR *)(a1 + 72)),
        DefaultBrowserTooltipAndIconIndex >= 0) )
  {
    LoadStringW(g_hinst, 0x5B3Bu, Buffer, 260);
    v12 = 0;
    pv = 0LL;
    DefaultBrowserTooltipAndIconIndex = CTryHarderItemInternet::_GetDefaultBrowserTooltipAndIconIndex(
                                          v8,
                                          (unsigned __int16 **)&pv,
                                          &v12);
    if ( DefaultBrowserTooltipAndIconIndex >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Cu, v15, 260);
      v9 = Buffer;
      if ( a4 )
        v9 = a4;
      v10 = pv;
      DefaultBrowserTooltipAndIconIndex = CTryHarderItem::Init(a1, v5, (unsigned int)v12, v9, v9, pv, 0LL);
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)DefaultBrowserTooltipAndIconIndex;
}

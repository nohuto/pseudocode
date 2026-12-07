/*
 * XREFs of ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 * Callers:
 *     CreateTryHarderItemInternet
 * Callees:
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTryHarderItemInternet::Init(__int64 a1, __int64 a2, const unsigned __int16 *a3, WCHAR *a4)
{
  int v5; // ebp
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
                                          (char **)&pv,
                                          &v12);
    if ( DefaultBrowserTooltipAndIconIndex >= 0 )
    {
      LoadStringW(g_hinst, 0x5B3Cu, v15, 260);
      v9 = Buffer;
      if ( a4 )
      {
        v9 = a4;
      }
      v10 = pv;
      DefaultBrowserTooltipAndIconIndex = CTryHarderItem::Init(a1, v5, v12, v9, v9, (const WCHAR *)pv, 0LL);
      CoTaskMemFree(v10);
    }
  }
  return (unsigned int)DefaultBrowserTooltipAndIconIndex;
}

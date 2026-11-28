/*
 * XREFs of ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180545CF8
 * Callers:
 *     ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x180287870 (-OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x180287950 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180287B40 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180287FB0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z @ 0x180545DB0 (-OnInvoke@CTryHarderItem@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18054D088 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CTryHarderItem::GetBrowserFlags(CTryHarderItem *this, struct IUnknown *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
    return IsCurrentTravelEntryAutoNavigated(a2, 0LL) != 0 ? 1048577 : 257;
  return result;
}

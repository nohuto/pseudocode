/*
 * XREFs of ?SetIcon@CAppListTileElement@@QEAAJ_NPEAUHBITMAP__@@PEAK@Z
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z
 */

__int64 __fastcall CAppListTileElement::SetIcon(CAppListTileElement *this, char a2, HBITMAP a3, unsigned int *a4)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 result; // rax

  if ( !a4 )
  {
    return DUI_SetDescendentElementBitmap((__int64)this, (__int64)L"Icon", a3, a2 + 1, 0xFFu);
  }
  v8 = StrToID((__int64)L"IconBackground");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  result = DirectUI::Element::SetBackgroundColor(Descendent, *a4);
  if ( (int)result >= 0 )
  {
    return DUI_SetDescendentElementBitmap((__int64)this, (__int64)L"Icon", a3, a2 + 1, 0xFFu);
  }
  return result;
}

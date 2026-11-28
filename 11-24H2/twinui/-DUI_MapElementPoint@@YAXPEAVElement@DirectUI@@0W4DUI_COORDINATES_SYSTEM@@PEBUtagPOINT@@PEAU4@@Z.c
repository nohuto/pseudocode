/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180388C40
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1803889FC (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180388C40 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180388B54 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180388C40 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        __int64 a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // rdi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v8; // rbx
  __int64 Location; // rax

  v5 = a5;
  result = *a4;
  v8 = a1;
  *a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v8 == a2 )
        break;
      Location = DUI_GetLocation(v8);
      *(_DWORD *)v5 += Location;
      *((_DWORD *)v5 + 1) += HIDWORD(Location);
      result = DirectUI::Element::GetParent(v8);
      v8 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v8 != a2 )
    {
      a5 = 0LL;
      DUI_MapElementPoint(a2, 0LL, 1LL, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}

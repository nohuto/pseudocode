/*
 * XREFs of ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x180153E14
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x18012C540 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::UpdateLayoutRectAndSetVisible(
        DirectUI *this,
        struct DirectUI::Element *a2,
        int a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  bool v10; // dl

  DirectUI::Layout::UpdateLayoutRect(this, (_DWORD)a2, a3, a4, (_DWORD)a5, a6, a7, a8);
  v10 = 0;
  if ( a7 )
    v10 = a8 != 0;
  DirectUI::Element::SetVisible(a4, v10);
}

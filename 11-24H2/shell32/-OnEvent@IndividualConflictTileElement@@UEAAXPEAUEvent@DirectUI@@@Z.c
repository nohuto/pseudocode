/*
 * XREFs of ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18049C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804A3B40 (-_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@Dir.c)
 */

void __fastcall IndividualConflictTileElement::OnEvent(IndividualConflictTileElement *this, DirectUI::Element **a2)
{
  struct DirectUI::Element *v4; // rsi
  bool Selected; // al
  struct UID (__high *v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v6 = DirectUI::Button::Click;
    if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      v4 = *a2;
      if ( *a2 == *((DirectUI::Element **)this + 26) || v4 == *((struct DirectUI::Element **)this + 27) )
      {
        Selected = DirectUI::Element::GetSelected(*a2);
        *((_BYTE *)a2 + 16) = (int)IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
                                     this,
                                     v4,
                                     !Selected) >= 0;
      }
    }
  }
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}

/*
 * XREFs of ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180382D60
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18035A948 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180382F90 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 */

void __fastcall CEmptyLibraryPage::OnEvent(CEmptyLibraryPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  struct UID (__high *v5)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v5 = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&v5, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton") == ID )
      {
        CEmptyLibraryPage::_AddLocation(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}

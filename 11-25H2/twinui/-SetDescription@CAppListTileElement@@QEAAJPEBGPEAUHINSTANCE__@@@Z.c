/*
 * XREFs of ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802572D4
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802564DC (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF834 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

int __fastcall CAppListTileElement::SetDescription(CAppListTileElement *this, const unsigned __int16 *a2, HINSTANCE a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  int result; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx

  v5 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  result = DirectUI::Element::SetClass(Descendent, L"ShareText");
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v8 = StrToID(L"Description");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      result = DirectUI::Element::SetClass(v9, L"ShareText");
      if ( result >= 0 )
      {
        result = DirectUI::Element::SetLayoutPos(v9, 1);
        if ( result >= 0 )
          return DUI_SetElementStringProperty(v9, DirectUI::Element::ContentProp, a2, 0LL);
      }
    }
  }
  return result;
}

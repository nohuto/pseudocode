/*
 * XREFs of ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall CAppListTileElement::SetDescription(
        CAppListTileElement *this,
        const unsigned __int16 *a2,
        HINSTANCE a3)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rbx
  __int64 result; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rbx

  v5 = StrToID((__int64)L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
  result = DirectUI::Element::SetClass(Descendent, (__int64)L"ShareText");
  if ( (int)result >= 0 )
  {
    result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    if ( (int)result >= 0 )
    {
      v8 = StrToID((__int64)L"Description");
      v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
      result = DirectUI::Element::SetClass((__int64)v9, (__int64)L"ShareText");
      if ( (int)result >= 0 )
      {
        result = DirectUI::Element::SetLayoutPos((__int64)v9, 1LL);
        if ( (int)result >= 0 )
        {
          return DUI_SetElementStringProperty(v9, DirectUI::Element::ContentProp, a2, 0LL);
        }
      }
    }
  }
  return result;
}

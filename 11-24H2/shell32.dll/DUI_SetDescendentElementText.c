/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v8; // r9

  v6 = StrToID((__int64)a2);
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v6);
  if ( Descendent )
  {
    return DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a3, v8);
  }
  else
  {
    return 2147500037LL;
  }
}

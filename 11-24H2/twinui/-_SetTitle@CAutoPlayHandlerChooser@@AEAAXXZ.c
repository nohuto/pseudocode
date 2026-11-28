/*
 * XREFs of ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18010C0C0
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800C8D10 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoPlayHandlerChooser::_SetTitle(CAutoPlayHandlerChooser *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v5; // rdx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = StrToID(L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    if ( v5 )
      DirectUI::Element::SetContentString(Descendent, v5);
    else
      DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
}

/*
 * XREFs of ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ @ 0x18016B730
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1800A4354 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1800A6184 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowOtherChoicesHeader(CAutoPlayHandlerChooser *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v5; // edx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = StrToID(L"eOtherGroupTitle");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    *((_DWORD *)this + 81) = 1;
    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v5);
  }
}

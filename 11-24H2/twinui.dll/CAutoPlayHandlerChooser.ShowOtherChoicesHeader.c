/*
 * XREFs of ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MEAAXXZ
 * Callers:
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 * Callees:
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 */

void __fastcall CAutoPlayHandlerChooser::ShowOtherChoicesHeader(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  unsigned int v5; // edx

  v1 = *((_QWORD *)this + 29);
  v3 = StrToID((__int64)L"eOtherGroupTitle");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1LL);
    *((_DWORD *)this + 81) = 1;
    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v5);
  }
}

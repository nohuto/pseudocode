/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 * Callees:
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(CBarrierPage *this)
{
  const unsigned __int16 *v1; // rbp
  CBarrierPage *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned int v6; // eax
  CBarrierPage *v7; // rcx

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v2 = (CBarrierPage *)((char *)this - 224);
  v4 = StrToID((__int64)L"instruction");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)v2 + 360LL))(v2);
    CBarrierPage::_SetElementText(v7, Descendent, v6, v1);
  }
  CBarrierPage::_SetDetailsText(v2, *((const unsigned __int16 **)this + 3));
  (*(void (__fastcall **)(CBarrierPage *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *((_QWORD *)this + 3));
  (*(void (__fastcall **)(CBarrierPage *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}

/*
 * XREFs of ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 * Callees:
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBarrierPage::_SetDetailsText(CBarrierPage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  unsigned int v6; // eax
  CBarrierPage *v7; // rcx

  if ( (*(unsigned int (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this) != -1 )
  {
    v4 = StrToID((__int64)L"text");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
    if ( Descendent )
    {
      v6 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this);
      CBarrierPage::_SetElementText(v7, Descendent, v6, a2);
    }
  }
}

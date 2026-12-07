/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ
 * Callees:
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z
 *     ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(const unsigned __int16 **this)
{
  CBarrierPage *v1; // rdi

  v1 = (CBarrierPage *)(this - 28);
  CBarrierPage::_SetInstructionText((CBarrierPage *)(this - 28), this[3]);
  CBarrierPage::_SetDetailsText(v1, this[3]);
  (*(void (__fastcall **)(CBarrierPage *, const unsigned __int16 *))(*(_QWORD *)v1 + 384LL))(v1, this[3]);
  (*(void (__fastcall **)(CBarrierPage *))(*(_QWORD *)v1 + 376LL))(v1);
  return 0LL;
}

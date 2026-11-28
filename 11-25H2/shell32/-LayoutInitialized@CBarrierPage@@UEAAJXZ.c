/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x18038A440
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x18038A4B0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 * Callees:
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x18038ABA8 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z @ 0x18038ACB0 (-_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

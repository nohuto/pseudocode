/*
 * XREFs of ?AddCVIToPreRenderList@CDesktopTree@@UEAAXAEAVCVIRenderList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?reserve_region@?$vector_facade@VCVIRenderList@@V?$buffer_impl@VCVIRenderList@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCVIRenderList@@_K0@Z
 */

void __fastcall CDesktopTree::AddCVIToPreRenderList(const void **this, struct CVIRenderList *a2)
{
  char *v3; // rax

  v3 = detail::vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>::reserve_region(
         this + 565,
         0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)this[566] - (_BYTE *)this[565]) >> 3));
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *((_OWORD *)v3 + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)v3 + 4) = *((_QWORD *)a2 + 4);
}

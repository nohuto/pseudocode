/*
 * XREFs of ?_Tidy@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??1MoveRectHintData@CPreComputeContext@@QEAA@XZ
 *     ??4?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<MoveRectHint_>::_Tidy(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v2) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

/*
 * XREFs of ??1MoveRectHintData@CPreComputeContext@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCPreComputeContext@@@std@@QEBAXPEAVCPreComputeContext@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?_Tidy@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAXXZ
 */

void __fastcall CPreComputeContext::MoveRectHintData::~MoveRectHintData(void **this)
{
  std::vector<MoveRectHint_>::_Tidy((__int64)(this + 3));
  operator delete(*this);
}

/*
 * XREFs of ??1?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Tidy@?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<CMegaRectBatchCommand *>::~deque<CMegaRectBatchCommand *>(_QWORD *a1)
{
  _QWORD *v2; // rcx

  std::deque<CMegaRectBatchCommand *>::_Tidy(a1);
  v2 = (_QWORD *)*a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, 0x10uLL);
}

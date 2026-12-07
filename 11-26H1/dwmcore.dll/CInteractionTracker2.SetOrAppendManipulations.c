/*
 * XREFs of ?SetOrAppendManipulations@CInteractionTracker2@@AEAAXAEBV?$span@PEAVCManipulation@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?SetManipulations@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCManipulation@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCManipulation@@@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@@1@PEAPEAVCManipulation@@_K@Z
 *     ?clear@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 */

void __fastcall CInteractionTracker2::SetOrAppendManipulations(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rbx

  v3 = a1 + 976;
  if ( !a3 )
  {
    std::vector<Microsoft::WRL::ComPtr<CManipulation>>::clear((__int64 **)(a1 + 976));
  }
  std::vector<Microsoft::WRL::ComPtr<CManipulation>>::_Insert_counted_range<CManipulation * *>(
    v3,
    *(__int64 **)(v3 + 8),
    a2[1],
    (8LL * *a2) >> 3);
}

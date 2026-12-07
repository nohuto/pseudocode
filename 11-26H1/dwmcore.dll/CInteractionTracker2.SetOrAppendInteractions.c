/*
 * XREFs of ?SetOrAppendInteractions@CInteractionTracker2@@AEAAXAEBV?$span@PEAVCInteraction@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?SetInteractions@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCInteraction@@$0?0@gsl@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCInteraction@@@?$vector@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@@1@PEAPEAVCInteraction@@_K@Z
 *     ?clear@?$vector@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 */

void __fastcall CInteractionTracker2::SetOrAppendInteractions(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rbx

  v3 = a1 + 1000;
  if ( !a3 )
  {
    std::vector<Microsoft::WRL::ComPtr<CInteraction>>::clear((__int64 **)(a1 + 1000));
  }
  std::vector<Microsoft::WRL::ComPtr<CInteraction>>::_Insert_counted_range<CInteraction * *>(
    v3,
    *(__int64 **)(v3 + 8),
    a2[1],
    (8LL * *a2) >> 3);
}

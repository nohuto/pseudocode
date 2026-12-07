/*
 * XREFs of ?AppendInteractions@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCInteraction@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Insert_counted_range@PEAPEAVCInteraction@@@?$vector@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCInteraction@@@WRL@Microsoft@@@std@@@std@@@1@PEAPEAVCInteraction@@_K@Z
 */

__int64 __fastcall CInteractionTracker2::AppendInteractions(__int64 a1, _QWORD *a2)
{
  std::vector<Microsoft::WRL::ComPtr<CInteraction>>::_Insert_counted_range<CInteraction * *>(
    a1 + 1000,
    *(__int64 **)(a1 + 1008),
    a2[1],
    (8LL * *a2) >> 3);
  return 0LL;
}

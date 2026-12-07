/*
 * XREFs of ?AppendPositionShiftQueue@CInteractionTracker2@@QEAAJAEBV?$span@$$CBUPositionShift@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$insert@PEBUPositionShift@@$0A@@?$vector@UPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@PEBUPositionShift@@1@Z
 */

__int64 __fastcall CInteractionTracker2::AppendPositionShiftQueue(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  std::vector<PositionShift>::insert<PositionShift const *,0>(
    (char **)(a1 + 1024),
    &v3,
    *(char **)(a1 + 1032),
    *(void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 12LL * *(_QWORD *)a2);
  return 0LL;
}

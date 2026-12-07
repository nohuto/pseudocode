/*
 * XREFs of ?SetPositionShiftQueue@CInteractionTracker2@@QEAAJAEBV?$span@$$CBUPositionShift@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$insert@PEBUPositionShift@@$0A@@?$vector@UPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@PEBUPositionShift@@1@Z
 */

__int64 __fastcall CInteractionTracker2::SetPositionShiftQueue(__int64 a1, __int64 a2)
{
  char **v2; // rcx
  char *v3; // r8
  char *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char **)(a1 + 1024);
  v3 = v2[1];
  v4 = *v2;
  if ( *v2 != v3 )
  {
    v2[1] = v4;
    v3 = v4;
  }
  std::vector<PositionShift>::insert<PositionShift const *,0>(
    v2,
    &v6,
    v3,
    *(void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 12LL * *(_QWORD *)a2);
  return 0LL;
}

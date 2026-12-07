/*
 * XREFs of ?SetOrAppendInertiaModifierPositionXYModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendInertiaModifierPositionXYModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@QEAAJAEBV?$span@$$CBI$0?0@gsl@@@Z
 *     ?SetInertiaModifierPositionXYModifiers@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@QEAAJAEBV?$span@$$CBI$0?0@gsl@@@Z
 * Callees:
 *     ??$insert@PEBM$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@PEBM1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2GeneratedT<CInteractionTracker2,CInteractionTrackerBase>::SetOrAppendInertiaModifierPositionXYModifiers(
        char **a1,
        __int64 a2,
        char a3)
{
  char *v4; // rax
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v4 = a1[47];
    if ( v4 != a1[48] )
    {
      a1[48] = v4;
    }
  }
  std::vector<float>::insert<float const *,0>(
    a1 + 47,
    &v6,
    a1[48],
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 4LL * *(_QWORD *)a2);
  (*((void (__fastcall **)(char **, _QWORD, _QWORD))*a1 + 10))(a1, 0LL, 0LL);
  return 0LL;
}

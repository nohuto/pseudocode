/*
 * XREFs of ?SetOrAppendFilterEffectInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@AEAAJAEBV?$span@$$CBI$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendFilterEffectInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@QEAAJAEBV?$span@$$CBI$0?0@gsl@@@Z
 *     ?SetFilterEffectInputsIds@?$CFilterEffectGeneratedT@VCFilterEffect@@VCEffect@@@@QEAAJAEBV?$span@$$CBI$0?0@gsl@@@Z
 * Callees:
 *     ??$insert@PEBM$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@PEBM1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterEffectGeneratedT<CFilterEffect,CEffect>::SetOrAppendFilterEffectInputsIds(
        char **a1,
        __int64 a2,
        char a3)
{
  char *v4; // rax
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v4 = a1[11];
    if ( v4 != a1[12] )
    {
      a1[12] = v4;
    }
  }
  std::vector<float>::insert<float const *,0>(
    a1 + 11,
    &v6,
    a1[12],
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 4LL * *(_QWORD *)a2);
  (*((void (__fastcall **)(char **, _QWORD, _QWORD))*a1 + 10))(a1, 0LL, 0LL);
  return 0LL;
}

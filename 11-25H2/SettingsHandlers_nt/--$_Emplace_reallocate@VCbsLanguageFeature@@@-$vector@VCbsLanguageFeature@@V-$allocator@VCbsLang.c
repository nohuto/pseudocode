/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z @ 0x1801369BC
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18013593C (--$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA-AV-$vector.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x180138D9C (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180139EB4 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z @ 0x18013E7A0 (-_Calculate_growth@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@A.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x18013E8BC (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 */

_QWORD *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r10
  CbsLanguageFeature *v11; // rax
  CbsLanguageFeature *v12; // rbx
  _QWORD *v13; // r14
  __int64 v14; // rdx
  CbsLanguageFeature *v15; // r8
  __int64 v16; // rcx
  _QWORD *result; // rax
  CbsLanguageFeature *v18; // [rsp+20h] [rbp-48h]
  void *v19; // [rsp+20h] [rbp-48h]
  CbsLanguageFeature *v20; // [rsp+70h] [rbp+8h]
  unsigned __int64 v22; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  v22 = v8;
  if ( v8 > v10 )
    std::_Throw_bad_array_new_length();
  v11 = (CbsLanguageFeature *)std::_Allocate<16,std::_Default_allocate_traits,0>(192 * v8);
  v12 = v11;
  v18 = v11;
  v13 = (_QWORD *)((char *)v11 + 192 * v5);
  try
  {
    CbsLanguageFeature::CbsLanguageFeature(v13, a3);
    v20 = (CbsLanguageFeature *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v16, a2, v12);
      v20 = v12;
      v15 = (CbsLanguageFeature *)(v13 + 24);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v16, v14, v15);
    std::vector<CbsLanguageFeature>::_Change_array(a1, v12, v7, v9, v18);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v20, (CbsLanguageFeature *)(v13 + 24));
    std::_Deallocate<16,0>(v19, 192 * v22);
    throw;
  }
  return result;
}

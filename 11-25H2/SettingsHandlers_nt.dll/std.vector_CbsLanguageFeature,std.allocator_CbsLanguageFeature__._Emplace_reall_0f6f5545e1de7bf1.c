/*
 * XREFs of ??$_Emplace_reallocate@VCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@$$QEAV2@@Z
 * Callers:
 *     ??$FeatureVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBUEnumerateFeaturesResult@@A6A_NAEBVCbsLanguageFeature@@@Z@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r10
  void **v11; // rax
  void **v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rdx
  void **v15; // r8
  __int64 v16; // rcx
  __int64 result; // rax
  void **v18; // [rsp+20h] [rbp-48h]
  void **v19; // [rsp+70h] [rbp+8h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  v21 = v8;
  if ( v8 > v10 )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(192 * v8);
  v12 = v11;
  v18 = v11;
  v13 = (__int64)&v11[24 * v5];
  try
  {
    CbsLanguageFeature::CbsLanguageFeature(v13, a3);
    v19 = (void **)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v16, a2, v12);
      v19 = v12;
      v15 = (void **)(v13 + 192);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v16, v14, v15);
    std::vector<CbsLanguageFeature>::_Change_array((__int64)a1, (__int64)v12, v7, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v19, (CbsLanguageFeature *)(v13 + 192));
    std::_Deallocate<16,0>(v18, 192 * v21);
    throw;
  }
  return result;
}

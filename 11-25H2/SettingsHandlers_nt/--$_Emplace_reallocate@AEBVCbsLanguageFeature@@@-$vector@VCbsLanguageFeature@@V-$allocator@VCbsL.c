/*
 * XREFs of ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1801365CC
 * Callers:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x18013AD64 (--R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z.c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18013CD40 (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18013D448 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x180138D9C (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180139F34 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Calculate_growth@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBA_K_K@Z @ 0x18013E7A0 (-_Calculate_growth@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@A.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x18013E8BC (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 */

_QWORD *__fastcall std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
        __int64 *a1,
        __int64 a2,
        const struct CbsLanguageFeature *a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r10
  CbsLanguageFeature *v11; // rbx
  _QWORD *v12; // r14
  __int64 v13; // rdx
  CbsLanguageFeature *v14; // r8
  __int64 v15; // rcx
  CbsLanguageFeature *v17; // [rsp+70h] [rbp+8h]
  unsigned __int64 v19; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 192;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 6);
  if ( v6 == 0x155555555555555LL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<CbsLanguageFeature>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  v19 = v8;
  if ( v8 > v10 )
    std::_Throw_bad_array_new_length();
  v11 = (CbsLanguageFeature *)std::_Allocate<16,std::_Default_allocate_traits,0>(192 * v8);
  v12 = (_QWORD *)((char *)v11 + 192 * v5);
  try
  {
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v12, a3);
    v17 = (CbsLanguageFeature *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<CbsLanguageFeature *>(v15, a2, v11);
      v17 = v11;
      v14 = (CbsLanguageFeature *)(v12 + 24);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<CbsLanguageFeature *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v17, (CbsLanguageFeature *)(v12 + 24));
    std::_Deallocate<16,0>(v11, 192 * v19);
    throw;
  }
  std::vector<CbsLanguageFeature>::_Change_array(a1, v11, v7, v9, v11);
  return v12;
}

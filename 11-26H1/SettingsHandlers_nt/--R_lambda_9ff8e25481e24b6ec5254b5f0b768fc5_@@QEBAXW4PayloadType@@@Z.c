/*
 * XREFs of ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x1800DD778
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800D7234 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800D7EC4 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$_Try_emplace@AEBW4PayloadType@@$$V@?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBW4PayloadType@@@Z @ 0x1800DA604 (--$_Try_emplace@AEBW4PayloadType@@$$V@-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$all.c)
 *     ??$construct@VCbsLanguageFeature@@AEBV1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@AEBV3@@Z @ 0x1800DA9C0 (--$construct@VCbsLanguageFeature@@AEBV1@@-$_Default_allocator_traits@V-$allocator@VCbsLanguageFe.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800E387C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_9ff8e25481e24b6ec5254b5f0b768fc5_::operator()(const struct CbsLanguageFeature ***a1, int a2)
{
  const struct CbsLanguageFeature *v3; // rbx
  const struct CbsLanguageFeature *v4; // rdi
  CbsLanguageFeature *v5; // rdx
  __int64 v6; // rbx
  char v8[16]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+38h] [rbp-28h] BYREF
  CbsLanguageFeature *v11; // [rsp+48h] [rbp-18h]

  v9 = a2;
  v10 = 0LL;
  v11 = 0LL;
  v3 = *a1[1];
  v4 = **a1;
  if ( v4 != v3 )
  {
    v5 = (CbsLanguageFeature *)*((_QWORD *)&v10 + 1);
    do
    {
      if ( *((_DWORD *)v4 + 46) == v9 )
      {
        if ( v5 == v11 )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
            (__int64 *)&v10,
            (__int64)v5,
            v4);
          v5 = (CbsLanguageFeature *)*((_QWORD *)&v10 + 1);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<CbsLanguageFeature>>::construct<CbsLanguageFeature,CbsLanguageFeature const &>(
            (__int64)a1,
            v5,
            v4);
          v5 = (CbsLanguageFeature *)(*((_QWORD *)&v10 + 1) + 192LL);
          *((_QWORD *)&v10 + 1) += 192LL;
        }
      }
      v4 = (const struct CbsLanguageFeature *)((char *)v4 + 192);
    }
    while ( v4 != v3 );
  }
  v6 = *(_QWORD *)std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::_Try_emplace<enum PayloadType const &,>(
                    (__int64 *)a1[2],
                    (__int64)v8,
                    &v9)
     + 40LL;
  if ( (__int128 *)v6 != &v10 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(v6);
    *(_OWORD *)v6 = v10;
    *(_QWORD *)(v6 + 16) = v11;
    v10 = 0LL;
    v11 = 0LL;
  }
  return std::vector<CbsLanguageFeature>::_Tidy(&v10);
}

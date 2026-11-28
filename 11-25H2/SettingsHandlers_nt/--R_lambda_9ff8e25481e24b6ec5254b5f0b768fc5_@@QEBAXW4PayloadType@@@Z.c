/*
 * XREFs of ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x18013AD64
 * Callers:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x180135D54 (--$PartitionFeaturesByType@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguag.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1801365CC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$_Try_emplace@AEBW4PayloadType@@$$V@?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBW4PayloadType@@@Z @ 0x180138BF0 (--$_Try_emplace@AEBW4PayloadType@@$$V@-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$all.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180139F34 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x18014065C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_9ff8e25481e24b6ec5254b5f0b768fc5_::operator()(__int64 a1, int a2)
{
  const struct CbsLanguageFeature *v3; // rbx
  const struct CbsLanguageFeature *v4; // rdi
  CbsLanguageFeature *v5; // rcx
  __int64 v6; // rbx
  char v8[16]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  CbsLanguageFeature *v10[2]; // [rsp+38h] [rbp-28h] BYREF
  CbsLanguageFeature *v11; // [rsp+48h] [rbp-18h]

  v9 = a2;
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  v3 = **(const struct CbsLanguageFeature ***)(a1 + 8);
  v4 = **(const struct CbsLanguageFeature ***)a1;
  if ( v4 != v3 )
  {
    v5 = v10[1];
    do
    {
      if ( *((_DWORD *)v4 + 46) == v9 )
      {
        if ( v5 == v11 )
        {
          std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
            (__int64 *)v10,
            (__int64)v5,
            v4);
          v5 = v10[1];
        }
        else
        {
          CbsLanguageFeature::CbsLanguageFeature(v5, v4);
          v5 = (CbsLanguageFeature *)((char *)v10[1] + 192);
          v10[1] = (CbsLanguageFeature *)((char *)v10[1] + 192);
        }
      }
      v4 = (const struct CbsLanguageFeature *)((char *)v4 + 192);
    }
    while ( v4 != v3 );
  }
  v6 = *(_QWORD *)std::map<enum PayloadType,std::vector<CbsLanguageFeature>>::_Try_emplace<enum PayloadType const &,>(
                    *(_QWORD **)(a1 + 16),
                    (__int64)v8,
                    &v9)
     + 40LL;
  if ( (CbsLanguageFeature **)v6 != v10 )
  {
    std::vector<CbsLanguageFeature>::_Tidy(v6);
    *(CbsLanguageFeature **)v6 = v10[0];
    *(CbsLanguageFeature **)(v6 + 8) = v10[1];
    *(_QWORD *)(v6 + 16) = v11;
    *(_OWORD *)v10 = 0LL;
    v11 = 0LL;
  }
  return std::vector<CbsLanguageFeature>::_Tidy(v10);
}

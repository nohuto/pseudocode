/*
 * XREFs of ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z @ 0x1800D7234
 * Callers:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1V?$function@$$A6AJPEBG0PEAH@Z@2@@Z @ 0x1800D6BFC (--$-0V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@std@@.c)
 * Callees:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x1800DD778 (--R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800E0B24 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4)
{
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  _QWORD v9[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v9[3] = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::_Alloc_sentinel_and_proxy(a1);
  v9[0] = &v10;
  v9[1] = &v11;
  v9[2] = a1;
  v6 = *a4;
  v7 = a4[1];
  while ( v6 != v7 )
    _lambda_9ff8e25481e24b6ec5254b5f0b768fc5_::operator()(v9, *v6++);
  return a1;
}

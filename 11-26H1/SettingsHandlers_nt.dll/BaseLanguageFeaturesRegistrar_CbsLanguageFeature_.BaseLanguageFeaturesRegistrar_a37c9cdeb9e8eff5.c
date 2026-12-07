/*
 * XREFs of ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1V?$function@$$A6AJPEBG0PEAH@Z@2@@Z
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callees:
 *     ??$PartitionFeaturesByType@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@2@@Z
 *     ??$VectorFromRange@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
int **__fastcall BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::BaseLanguageFeaturesRegistrar<CbsLanguageFeature>(
        int **a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int *a5,
        __int64 a6)
{
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rcx

  BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::VectorFromRange<enum PayloadType const *>(a1, a4, a5);
  BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::PartitionFeaturesByType<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
    (__int64)(a1 + 3),
    a2,
    a3,
    a1);
  a1[12] = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a6 + 56);
  if ( v10 )
  {
    a1[12] = (int *)(**v10)(v10, (__int64)(a1 + 5));
  }
  v11 = *(_QWORD *)(a6 + 56);
  if ( v11 )
  {
    LOBYTE(v9) = v11 != a6;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9);
    *(_QWORD *)(a6 + 56) = 0LL;
  }
  return a1;
}

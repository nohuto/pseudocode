/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800D72B8
 * Callers:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1V?$function@$$A6AJPEBG0PEAH@Z@2@@Z @ 0x1800D6BFC (--$-0V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@std@@.c)
 * Callees:
 *     ??$copy@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@@Z @ 0x1800DA9E8 (--$copy@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4Payloa.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::VectorFromRange<enum PayloadType const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  char v5; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::copy<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(&v5, a2, a3, a1, 1);
  return a1;
}

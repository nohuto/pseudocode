/*
 * XREFs of ??$copy@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@@Z @ 0x1800DA9E8
 * Callers:
 *     ??$VectorFromRange@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800D72B8 (--$VectorFromRange@PEBW4PayloadType@@@-$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA-.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@AEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x1800D8024 (--$_Emplace_reallocate@AEBW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@s.c)
 */

_QWORD *__fastcall std::copy<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
        _QWORD *a1,
        int *a2,
        int *a3,
        __int64 a4)
{
  int *i; // rdi
  int *v8; // rdx
  _QWORD *result; // rax

  for ( i = a2; i != a3; ++i )
  {
    v8 = *(int **)(a4 + 8);
    if ( v8 == *(int **)(a4 + 16) )
    {
      std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>((void **)a4, (__int64)v8, i);
    }
    else
    {
      *v8 = *i;
      *(_QWORD *)(a4 + 8) += 4LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}

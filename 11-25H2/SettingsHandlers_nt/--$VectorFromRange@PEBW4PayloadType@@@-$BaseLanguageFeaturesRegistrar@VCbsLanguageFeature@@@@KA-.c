/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@KA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x180135DD8
 * Callers:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1@Z @ 0x180135878 (--$-0V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@std@@@std@@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4PayloadType@@@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@AEAAPEAW4PayloadType@@QEAW42@AEBW42@@Z @ 0x180136708 (--$_Emplace_reallocate@AEBW4PayloadType@@@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::VectorFromRange<enum PayloadType const *>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // rdi
  _DWORD *v6; // rdx

  v4 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  for ( a1[2] = 0LL; v4 != a3; ++v4 )
  {
    v6 = (_DWORD *)a1[1];
    if ( v6 == (_DWORD *)a1[2] )
    {
      std::vector<enum PayloadType>::_Emplace_reallocate<enum PayloadType const &>(a1, v6, v4);
    }
    else
    {
      *v6 = *v4;
      a1[1] += 4LL;
    }
  }
  return a1;
}

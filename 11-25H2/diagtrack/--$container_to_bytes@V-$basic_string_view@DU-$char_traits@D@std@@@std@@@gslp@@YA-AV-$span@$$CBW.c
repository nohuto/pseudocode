/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180118644
 * Callers:
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180118528 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall gslp::container_to_bytes<std::string_view>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1 )
    goto LABEL_6;
  if ( !v3 )
    goto LABEL_7;
  while ( 1 )
  {
    *a1 = v2;
    a1[1] = v3;
    if ( v3 || !v2 )
      break;
    do
    {
LABEL_6:
      v2 = _o_terminate(a1);
      __debugbreak();
LABEL_7:
      ;
    }
    while ( v2 );
  }
  return a1;
}

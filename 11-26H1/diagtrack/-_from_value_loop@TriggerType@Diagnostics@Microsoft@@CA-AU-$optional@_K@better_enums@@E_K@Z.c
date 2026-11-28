/*
 * XREFs of ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F178
 * Callers:
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18009E568 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E5F0 (-ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E7A0 (-ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F178 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 * Callees:
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F178 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 3 )
  {
    LOBYTE(v7) = 0;
    *((_QWORD *)&v7 + 1) = 0LL;
  }
  else
  {
    if ( byte_1803BDD60[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::TriggerType::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}

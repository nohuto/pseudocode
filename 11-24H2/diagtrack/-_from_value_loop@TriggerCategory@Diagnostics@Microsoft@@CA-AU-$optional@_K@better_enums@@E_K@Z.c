/*
 * XREFs of ?_from_value_loop@TriggerCategory@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18017E158
 * Callers:
 *     ?_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18017E0D0 (-_from_integral@TriggerCategory@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@TriggerCategory@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18017E158 (-_from_value_loop@TriggerCategory@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 * Callees:
 *     ?_from_value_loop@TriggerCategory@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18017E158 (-_from_value_loop@TriggerCategory@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerCategory::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 4 )
  {
    if ( byte_1803BA33C[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::TriggerCategory::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  else
  {
    *((_QWORD *)&v7 + 1) = 0LL;
    LOBYTE(v7) = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}

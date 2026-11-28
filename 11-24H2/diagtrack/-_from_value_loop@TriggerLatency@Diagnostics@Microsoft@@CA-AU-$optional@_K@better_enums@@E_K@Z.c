/*
 * XREFs of ?_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18012435C
 * Callers:
 *     ?_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180124210 (-_to_string@TriggerLatency@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801242D4 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18012435C (-_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 * Callees:
 *     ?_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18012435C (-_from_value_loop@TriggerLatency@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TriggerLatency::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 3 )
  {
    *((_QWORD *)&v6 + 1) = 0LL;
    LOBYTE(v6) = 0;
  }
  else
  {
    if ( byte_1803B661C[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::TriggerLatency::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  result = a1;
  *a1 = v6;
  return result;
}

/*
 * XREFs of ?_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180174704
 * Callers:
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180174678 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180174704 (-_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_.c)
 * Callees:
 *     ?_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180174704 (-_from_value_loop@AotProbabilityLevel@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AotProbabilityLevel::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 >= 4 )
  {
    LOBYTE(v7) = 0;
    *((_QWORD *)&v7 + 1) = 0LL;
  }
  else
  {
    if ( word_1803C7AE8[a3] == (_WORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::AotProbabilityLevel::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}

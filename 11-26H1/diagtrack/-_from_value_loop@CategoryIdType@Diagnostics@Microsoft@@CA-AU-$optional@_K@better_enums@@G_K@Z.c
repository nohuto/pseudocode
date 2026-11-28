/*
 * XREFs of ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18018432C
 * Callers:
 *     ?_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA?AU?$optional@VCategoryIdType@Diagnostics@Microsoft@@@better_enums@@G@Z @ 0x1801842D0 (-_from_integral_nothrow@CategoryIdType@Diagnostics@Microsoft@@SA-AU-$optional@VCategoryIdType@Di.c)
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18018432C (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 * Callees:
 *     ?_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18018432C (-_from_value_loop@CategoryIdType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::CategoryIdType::_from_value_loop(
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
    if ( word_1803C8758[a3] == (_WORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::CategoryIdType::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}

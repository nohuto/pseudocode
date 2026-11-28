/*
 * XREFs of ?_from_value_loop@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18023A808
 * Callers:
 *     ?_from_integral@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@G@Z @ 0x18023A77C (-_from_integral@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@G@Z.c)
 *     ?_from_value_loop@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18023A808 (-_from_value_loop@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enu.c)
 * Callees:
 *     ?_from_value_loop@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18023A808 (-_from_value_loop@BuildIdFormat@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enu.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EnumDetails::BuildIdFormat::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( word_1803D6CD8[a3] == (_WORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::EnumDetails::BuildIdFormat::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  else
  {
    LOBYTE(v7) = 0;
    *((_QWORD *)&v7 + 1) = 0LL;
  }
  result = a1;
  *a1 = v7;
  return result;
}

/*
 * XREFs of ?_from_value_loop@ResetType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BAA58
 * Callers:
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?_from_value_loop@ResetType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BAA58 (-_from_value_loop@ResetType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 * Callees:
 *     ?_from_value_loop@ResetType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BAA58 (-_from_value_loop@ResetType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EnumDetails::ResetType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 4 )
  {
    if ( byte_1803E3CB0[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::EnumDetails::ResetType::_from_value_loop(&v6, a2, a3 + 1);
    }
    v6 = *v4;
  }
  else
  {
    LOBYTE(v6) = 0;
    *((_QWORD *)&v6 + 1) = 0LL;
  }
  result = a1;
  *a1 = v6;
  return result;
}

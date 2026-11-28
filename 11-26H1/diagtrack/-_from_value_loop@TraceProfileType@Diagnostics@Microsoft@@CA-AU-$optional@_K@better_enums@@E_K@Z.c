/*
 * XREFs of ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BF2B4
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator() @ 0x1802BEFD4 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_2_--_lambda_1_--operator().c)
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BF2B4 (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 * Callees:
 *     ?_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802BF2B4 (-_from_value_loop@TraceProfileType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::TraceProfileType::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int128 *v4; // rax
  _OWORD *result; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 3 )
  {
    if ( byte_1803E6160[a3] == (_BYTE)a2 )
    {
      LOBYTE(v6) = 1;
      v4 = &v6;
      *((_QWORD *)&v6 + 1) = a3;
    }
    else
    {
      v4 = (__int128 *)Microsoft::Diagnostics::TraceProfileType::_from_value_loop(&v6, a2, a3 + 1);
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

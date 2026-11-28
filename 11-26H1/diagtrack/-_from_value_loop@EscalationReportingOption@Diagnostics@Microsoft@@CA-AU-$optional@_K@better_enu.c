/*
 * XREFs of ?_from_value_loop@EscalationReportingOption@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802CA014
 * Callers:
 *     ?_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1802C9F04 (-_from_integral@EscalationReportingOption@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@EscalationReportingOption@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802CA014 (-_from_value_loop@EscalationReportingOption@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enu.c)
 * Callees:
 *     ?_from_value_loop@EscalationReportingOption@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1802CA014 (-_from_value_loop@EscalationReportingOption@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enu.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::EscalationReportingOption::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 2 )
  {
    if ( byte_1803E7004[a3] == (_BYTE)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::EscalationReportingOption::_from_value_loop(&v7, a2, a3 + 1, a4);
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

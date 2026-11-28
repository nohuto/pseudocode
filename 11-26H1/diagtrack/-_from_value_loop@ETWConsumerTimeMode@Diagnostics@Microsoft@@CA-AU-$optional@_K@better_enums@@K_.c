/*
 * XREFs of ?_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003CE10
 * Callers:
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18003CC4C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003CE10 (-_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_.c)
 * Callees:
 *     ?_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003CE10 (-_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ETWConsumerTimeMode::_from_value_loop(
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
    if ( dword_1803B9A90[a3] == (_DWORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_value_loop(&v7, a2, a3 + 1, a4);
    }
    v7 = *v5;
  }
  result = a1;
  *a1 = v7;
  return result;
}

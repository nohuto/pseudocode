/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x180130808
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180130710 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULoggerEventTraceProperties@Utils@Diagnost.c)
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180185D28 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18013084C (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@ULoggerEventTraceProperties@Utils@.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v5 = a1;
  v3 = a2;
  v6 = a1;
  v7 = a3;
  if ( a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Emplace_back<>(&v5);
      --v3;
    }
    while ( v3 );
    return v6;
  }
  return a1;
}

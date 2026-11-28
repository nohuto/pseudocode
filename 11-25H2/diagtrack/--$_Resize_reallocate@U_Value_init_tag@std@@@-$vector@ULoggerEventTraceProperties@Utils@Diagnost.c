/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18012FAD0
 * Callers:
 *     ?GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$vector@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180185BC8 (-GetAllEtwTraceSessions@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$vector@ULoggerEventTracePropert.c)
 * Callees:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x18012FBC8 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@AEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1802A543C (--$_Allocate_at_least_helper@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsof.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rsi
  char *v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h]

  v12 = a3;
  v5 = 0xF8B6A62200F8BLL;
  if ( a2 > 0xF8B6A62200F8BLL )
    std::_Xlength_error("vector too long");
  v6 = 0xA4ACEEFF83A4ACEFuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v7 = 0xA4ACEEFF83A4ACEFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0xF8B6A62200F8BLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v12 = v5;
  v11 = (char *)v5;
  v9 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
                 v7,
                 &v11);
  v11 = v9;
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>(
      &v9[4216 * v6],
      a2 - v6,
      a1);
    memmove_0(v9, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v11, (const struct std::nothrow_t *)(4216 * v12));
    throw;
  }
  return std::vector<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>::_Change_array();
}

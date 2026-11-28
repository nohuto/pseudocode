/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18012FC0C
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@YAPEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@0@@Z @ 0x18012FBC8 (--$_Uninitialized_value_construct_n@V-$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@M.c)
 * Callees:
 *     ??$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@1@QEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@Z @ 0x18012FC34 (--$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@$$V@-$_Default_allocator_t.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax

  result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::construct<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 8) += 4216LL;
  return result;
}

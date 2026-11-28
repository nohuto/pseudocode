/*
 * XREFs of ??$construct@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@1@QEAULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@Z @ 0x18012FC34
 * Callers:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@ULoggerEventTraceProperties@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18012FC0C (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@ULoggerEventTraceProperties@Utils@.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

void *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties>>::construct<Microsoft::Diagnostics::Utils::LoggerEventTraceProperties,>(
        __int64 a1,
        _DWORD *a2)
{
  void *result; // rax

  result = memset_0(a2, 0, 0x1078uLL);
  *a2 = 4216;
  a2[11] = 0x20000;
  a2[29] = 120;
  a2[28] = 2168;
  return result;
}

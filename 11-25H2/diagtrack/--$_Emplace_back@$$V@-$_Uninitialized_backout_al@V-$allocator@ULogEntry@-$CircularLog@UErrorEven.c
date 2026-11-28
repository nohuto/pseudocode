/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1802292E8
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x1802297CC (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UErrorEventData@BlackBo.c)
 * Callees:
 *     ??$construct@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@1@QEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@Z @ 0x18022987C (--$construct@ULogEntry@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostic.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::construct<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 40LL;
  return result;
}

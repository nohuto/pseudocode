/*
 * XREFs of ??$construct@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@1@QEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@Z @ 0x1802298B0
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x18022984C (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UTriggerEventData@Black.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::construct<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_WORD *)(a2 + 13) = 0;
  *(_BYTE *)(a2 + 15) = 0;
  return result;
}

/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x18022AB8C
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022A8A8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@.c)
 *     ?Reset@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18022B30C (-Reset@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@Q.c)
 * Callees:
 *     ??$construct@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@$$V@?$_Default_allocator_traits@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@1@QEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@Z @ 0x18022ABF0 (--$construct@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnost.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // r8

  v3 = a1;
  if ( a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::construct<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,>(
        a1,
        v3);
      v3 = v4 + 48;
    }
    while ( v5 != 1 );
  }
  return v3;
}

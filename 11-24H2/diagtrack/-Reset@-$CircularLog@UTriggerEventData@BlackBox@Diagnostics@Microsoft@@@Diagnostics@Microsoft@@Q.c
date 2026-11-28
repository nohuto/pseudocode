/*
 * XREFs of ?Reset@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18022B30C
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022AE7C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18022A8A8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x18022AB8C (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UTriggerEventData@Black.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  __int64 v6; // rax

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 != v4 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    v4 = v2;
  }
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - v2) >> 4);
  if ( a2 < v5 )
  {
    v6 = v2 + 48 * a2;
LABEL_9:
    *(_QWORD *)(a1 + 8) = v6;
    goto LABEL_10;
  }
  if ( a2 > v5 )
  {
    if ( a2 <= 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a1 + 16) - v2) >> 4) )
    {
      v6 = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
             v4,
             a2 - v5);
      goto LABEL_9;
    }
    std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
      a1,
      a2,
      v2);
  }
LABEL_10:
  *(_DWORD *)(a1 + 24) = 0;
}

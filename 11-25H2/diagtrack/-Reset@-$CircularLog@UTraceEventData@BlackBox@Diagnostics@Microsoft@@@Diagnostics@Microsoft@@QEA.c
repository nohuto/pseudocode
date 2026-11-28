/*
 * XREFs of ?Reset@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180229F40
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229B3C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229448 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTraceEventData@Bl.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x18022980C (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UTraceEventData@BlackBo.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rcx

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 != v4 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    v4 = v2;
  }
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(v4 - v2) >> 3);
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      if ( a2 <= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - v2) >> 3) )
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>(
                                v4,
                                a2 - v5,
                                a1);
      else
        std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
          a1,
          a2,
          v2);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8) = v2 + 40 * a2;
  }
  *(_DWORD *)(a1 + 24) = 0;
}

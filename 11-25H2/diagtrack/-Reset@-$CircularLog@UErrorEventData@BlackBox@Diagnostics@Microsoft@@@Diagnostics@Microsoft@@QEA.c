/*
 * XREFs of ?Reset@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180229EB4
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229B3C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229328 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UErrorEventData@Bl.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x1802297CC (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UErrorEventData@BlackBo.c)
 */

void __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rcx

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 != v4 )
  {
    *(_QWORD *)(a1 + 8) = v2;
    v4 = v2;
  }
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((v4 - v2) >> 3);
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      if ( a2 <= 0xCCCCCCCCCCCCCCCDuLL * ((*(_QWORD *)(a1 + 16) - v2) >> 3) )
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>(
                                v4,
                                a2 - v5,
                                a1);
      else
        std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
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

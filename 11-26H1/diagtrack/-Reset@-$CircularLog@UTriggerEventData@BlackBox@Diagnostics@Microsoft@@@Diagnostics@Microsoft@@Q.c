/*
 * XREFs of ?Reset@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180273424
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180272A20 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@ULogEntry@-$CircularLog@UTriggerEventData@.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::Reset(
        __int64 a1,
        unsigned __int64 a2)
{
  _OWORD *v2; // r8
  _OWORD *v4; // rcx
  unsigned __int64 v5; // r9
  unsigned __int64 result; // rax
  unsigned __int64 i; // rdx

  v2 = *(_OWORD **)(a1 + 8);
  v4 = *(_OWORD **)a1;
  if ( v4 != v2 )
  {
    *(_QWORD *)(a1 + 8) = v4;
    v2 = v4;
  }
  v5 = 0xAAAAAAAAAAAAAAABuLL * (v2 - v4);
  if ( a2 >= v5 )
  {
    if ( a2 > v5 )
    {
      result = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v4) >> 4);
      if ( a2 <= result )
      {
        for ( i = a2 - v5; i; --i )
        {
          *v2 = 0LL;
          v2[1] = 0LL;
          v2[2] = 0LL;
          v2 += 3;
        }
        *(_QWORD *)(a1 + 8) = v2;
      }
      else
      {
        result = std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
                   a1,
                   a2);
      }
    }
  }
  else
  {
    result = (unsigned __int64)&v4[3 * a2];
    *(_QWORD *)(a1 + 8) = result;
  }
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}

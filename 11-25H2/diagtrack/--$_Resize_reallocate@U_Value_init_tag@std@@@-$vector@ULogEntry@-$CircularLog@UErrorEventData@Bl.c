/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229328
 * Callers:
 *     ?Reset@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180229EB4 (-Reset@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3678 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@ULogEntry@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@@Z @ 0x1802297CC (--$_Uninitialized_value_construct_n@V-$allocator@ULogEntry@-$CircularLog@UErrorEventData@BlackBo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry,std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rax
  char *v10; // r14
  __int64 result; // rax
  char *v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h]

  v13 = a3;
  v5 = 0x666666666666666LL;
  if ( a2 > 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v13 = v5;
  v12 = (char *)v5;
  v9 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(
                 v7,
                 (unsigned __int64 *)&v12);
  v10 = v9;
  v12 = v9;
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::LogEntry>>(
      &v9[40 * v6],
      a2 - v6,
      a1);
    memmove_0(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = v10;
    *(_QWORD *)(a1 + 8) = &v10[40 * a2];
    result = 5 * v5;
    *(_QWORD *)(a1 + 16) = &v10[40 * v5];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(40 * v13));
    throw;
  }
  return result;
}

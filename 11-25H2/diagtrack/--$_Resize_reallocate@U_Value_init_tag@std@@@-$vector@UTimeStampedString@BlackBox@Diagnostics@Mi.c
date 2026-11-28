/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180229690
 * Callers:
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229B3C (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801913A8 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@std@@@std@@YAPEAULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@AEAV?$allocator@ULogEntry@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180191408 (--$_Allocate_at_least_helper@V-$allocator@ULogEntry@-$CircularLog@UTriggerEventData@BlackBox@Dia.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801984C4 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 *     ??$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@QEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802298D0 (--$construct@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_trai.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rsi
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 i; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *result; // rax
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+18h]
  _QWORD *v17; // [rsp+78h] [rbp+20h]

  v16 = a3;
  v15 = a2;
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 4);
  v6 = v5 >> 1;
  v7 = 0x555555555555555LL;
  if ( v5 <= 0x555555555555555LL - (v5 >> 1) )
  {
    v7 = v6 + v5;
    if ( v6 + v5 < 0x12C )
      v7 = 300LL;
  }
  v16 = v7;
  v15 = v7;
  v8 = std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::LogEntry>>(
         v5,
         (unsigned __int64 *)&v15);
  v17 = &v8[6 * v4];
  v15 = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
          (__int64)v17,
          300 - v4);
  v9 = a1[1];
  v10 = (__int64)v8;
  for ( i = *a1; i != v9; i = v13 + 48 )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::construct<Microsoft::Diagnostics::BlackBox::TimeStampedString,Microsoft::Diagnostics::BlackBox::TimeStampedString>(
      v10,
      v10);
    v10 = v12 + 48;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(v10, v10);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(16 * ((a1[2] - *a1) >> 4)));
  }
  *a1 = (__int64)v8;
  a1[1] = (__int64)(v8 + 1800);
  result = &v8[6 * v7];
  a1[2] = (__int64)result;
  return result;
}

/*
 * XREFs of ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802B8568
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4C8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@0@AEA_K@Z @ 0x18027A2A0 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_ea_18027A2A0.c)
 *     ??$construct@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@1@QEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802B8A38 (--$construct@UDifferentialPrivacyField@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // r14
  void *v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  char *result; // rax
  char *v22; // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v8 = 0x492492492492492LL;
  if ( v7 == 0x492492492492492LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v22 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,std::vector<std::wstring>>>>(
                  v10,
                  (unsigned __int64 *)&v22);
  v14 = v12;
  v22 = v12;
  try
  {
    v15 = &v12[56 * v6];
    v16 = (void *)std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>::construct<Microsoft::Diagnostics::DifferentialPrivacyField,Microsoft::Diagnostics::DifferentialPrivacyField>(
                    v13,
                    v15,
                    a3);
    v17 = *(_BYTE **)(a1 + 8);
    v18 = *(_BYTE **)a1;
    v19 = v16;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v16, v18, (size_t)&a2[-*(_QWORD *)a1]);
      v19 = v15 + 56;
      v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[56 * v9];
    *(_QWORD *)(a1 + 16) = &v14[56 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(56 * v8));
    throw;
  }
  return result;
}

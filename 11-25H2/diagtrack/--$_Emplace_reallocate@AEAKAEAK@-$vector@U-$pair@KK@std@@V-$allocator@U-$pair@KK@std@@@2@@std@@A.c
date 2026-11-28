/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x1802FC248
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801730E0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x18012AC50 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 *     ?_Calculate_growth@?$vector@_KV?$allocator@_K@std@@@std@@AEBA_K_K@Z @ 0x180144510 (-_Calculate_growth@-$vector@_KV-$allocator@_K@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DC48 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$construct@U?$pair@KK@std@@AEAKAEAK@?$_Default_allocator_traits@V?$allocator@U?$pair@KK@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KK@std@@@1@QEAU?$pair@KK@1@AEAK2@Z @ 0x1802FDC30 (--$construct@U-$pair@KK@std@@AEAKAEAK@-$_Default_allocator_traits@V-$allocator@U-$pair@KK@std@@@.c)
 */

char *__fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Emplace_reallocate<unsigned long &,unsigned long &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // r12
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rdi
  char *v15; // rsi
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  unsigned __int64 v21; // [rsp+60h] [rbp+8h] BYREF
  char *v22; // [rsp+68h] [rbp+10h]
  __int64 v23; // [rsp+70h] [rbp+18h]

  v23 = a3;
  v7 = (a2 - (_BYTE *)*a1) >> 3;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<unsigned __int64>::_Calculate_growth(a1, v8 + 1);
  v21 = v10;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
                  v11,
                  &v21);
  v14 = v12;
  v22 = v12;
  try
  {
    v15 = &v12[8 * v7];
    std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,unsigned long>>>::construct<std::pair<unsigned long,unsigned long>,unsigned long &,unsigned long &>(
      v13,
      v15,
      v23,
      a4);
    v16 = a1[1];
    v17 = *a1;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, a2 - (_BYTE *)*a1);
      v18 = v15 + 8;
      v19 = (_BYTE *)a1[1] - a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, (__int64)v14, v9, v10);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(8 * v21));
    throw;
  }
  return result;
}

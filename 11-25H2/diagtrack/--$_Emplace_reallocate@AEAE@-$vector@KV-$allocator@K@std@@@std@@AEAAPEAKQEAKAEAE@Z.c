/*
 * XREFs of ??$_Emplace_reallocate@AEAE@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAE@Z @ 0x1802FC160
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x1802FF668 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x18012335C (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x18014BAF4 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@AEA_K@Z @ 0x18017E438 (--$_Allocate_at_least_helper@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@AEAV-.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$construct@KAEAE@?$_Default_allocator_traits@V?$allocator@K@std@@@std@@SAXAEAV?$allocator@K@1@QEAKAEAE@Z @ 0x1802FDA38 (--$construct@KAEAE@-$_Default_allocator_traits@V-$allocator@K@std@@@std@@SAXAEAV-$allocator@K@1@.c)
 */

char *__fastcall std::vector<unsigned long>::_Emplace_reallocate<unsigned char &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  char *v12; // rsi
  __int64 v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8
  unsigned __int64 v19; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v20; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v7 + 1);
  v19 = v9;
  v11 = std::_Allocate_at_least_helper<std::allocator<enum _TDH_IN_TYPE>>(v10, &v19);
  v20 = v11;
  v12 = (char *)v11 + 4 * v6;
  std::_Default_allocator_traits<std::allocator<unsigned long>>::construct<unsigned long,unsigned char &>(v13, v12, a3);
  v14 = a1[1];
  v15 = *a1;
  v16 = v11;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    memmove_0(v11, v15, a2 - (_BYTE *)*a1);
    v16 = v12 + 4;
    v17 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v16, v15, v17);
  std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v12;
}

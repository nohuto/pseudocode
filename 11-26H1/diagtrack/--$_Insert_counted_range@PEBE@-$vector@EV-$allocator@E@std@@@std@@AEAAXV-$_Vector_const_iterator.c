/*
 * XREFs of ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18029EDC4
 * Callers:
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18029F33C (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18029F570 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x1800AB840 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180162FE0 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18016AE64 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18023D418 (--1_Simple_reallocation_guard@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        __int64 *a1,
        void *a2,
        const void *a3,
        size_t a4)
{
  __int64 *v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rcx
  char *v12; // r13
  __int64 v13; // r8
  size_t v14; // rdi
  _QWORD v15[3]; // [rsp+30h] [rbp-68h] BYREF
  char *v16; // [rsp+48h] [rbp-50h]
  char *v17; // [rsp+50h] [rbp-48h]
  char *v18; // [rsp+A0h] [rbp+8h]
  __int64 v19; // [rsp+A8h] [rbp+10h]
  __int64 v21; // [rsp+B8h] [rbp+20h]

  v8 = a1 + 1;
  v9 = *a1;
  v10 = a1[1];
  if ( a4 )
  {
    if ( a4 <= a1[2] - v10 )
    {
      if ( a4 >= v10 - (__int64)a2 )
      {
        *v8 = std::_Uninitialized_move<unsigned char *>((__int64)a2, v10, (__int64)a2 + a4);
        memmove_0(a2, a3, a4);
      }
      else
      {
        v14 = v10 - a4;
        *v8 = std::_Uninitialized_move<unsigned char *>(v10 - a4, v10, v10);
        memmove_0((void *)(v10 - (v14 - (_QWORD)a2)), a2, v14 - (_QWORD)a2);
        memmove_0(a2, a3, a4);
      }
    }
    else
    {
      v11 = v10 - v9;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
        std::vector<wil::FailureInfo>::_Xlength();
      v21 = v11 + a4;
      v19 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v11 + a4);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v19);
      v18 = &v12[(_QWORD)a2 - v9 + a4];
      v15[0] = a1;
      v15[2] = v19;
      v17 = v18;
      memmove_0(&v12[(_QWORD)a2 - v9], a3, a4);
      v16 = &v12[(_QWORD)a2 - v9];
      if ( a4 == 1 && a2 == (void *)v10 )
      {
        v13 = (__int64)v12;
      }
      else
      {
        std::_Uninitialized_move<unsigned char *>(v9, (__int64)a2, (__int64)v12);
        v16 = v12;
        v9 = (__int64)a2;
        v13 = (__int64)v18;
      }
      std::_Uninitialized_move<unsigned char *>(v9, v10, v13);
      v15[1] = 0LL;
      std::vector<unsigned char>::_Change_array(a1, (__int64)v12, v21, v19);
      std::vector<enum gsl::byte>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v15);
    }
  }
}

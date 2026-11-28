/*
 * XREFs of ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18025E054
 * Callers:
 *     ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18025E5E4 (-AddBytes@-$EventDataBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180125D00 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18012A190 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D7578 (--$_Allocate_at_least_helper@V-$allocator@E@std@@@std@@YAPEAEAEAV-$allocator@E@0@AEA_K@Z.c)
 */

void *__fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        _QWORD *a1,
        const struct std::nothrow_t *a2,
        const void *a3,
        size_t a4)
{
  void **v8; // r12
  const struct std::nothrow_t *v9; // rcx
  const struct std::nothrow_t *v10; // r14
  void *result; // rax
  char *v12; // rdi
  char *v13; // r12
  signed __int64 v14; // rax
  size_t v15; // r8
  const struct std::nothrow_t *v16; // rdx
  char *v17; // rcx
  signed __int64 v18; // r15
  char *v19; // rdi
  char *v20; // rdi
  const struct std::nothrow_t *Src; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  char *v23; // [rsp+80h] [rbp+8h]
  const struct std::nothrow_t *v24; // [rsp+88h] [rbp+10h] BYREF
  size_t Size; // [rsp+98h] [rbp+20h]

  Size = a4;
  v24 = a2;
  v8 = (void **)(a1 + 1);
  v9 = (const struct std::nothrow_t *)*a1;
  Src = v9;
  v10 = (const struct std::nothrow_t *)*v8;
  result = (void *)(a1[2] - (_QWORD)*v8);
  if ( a4 )
  {
    if ( a4 <= (unsigned __int64)result )
    {
      v18 = v10 - a2;
      if ( a4 >= v10 - a2 )
      {
        v20 = (char *)a2 + a4;
        Size = (size_t)a2 + a4;
        memmove_0((char *)a2 + a4, a2, v10 - a2);
        *v8 = &v20[v18];
      }
      else
      {
        v19 = (char *)v10 - a4;
        memmove_0(v10, (char *)v10 - a4, a4);
        *v8 = (char *)v10 + a4;
        memmove_0((char *)v10 - (v19 - (char *)a2), a2, v19 - (char *)a2);
      }
      return memmove_0(a2, a3, a4);
    }
    else
    {
      v12 = (char *)(v10 - v9);
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v10 - v9) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v22 = (__int64)&v12[a4];
      v24 = (const struct std::nothrow_t *)std::vector<enum gsl::byte>::_Calculate_growth(
                                             a1,
                                             (unsigned __int64)&v12[a4]);
      v13 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned char>>((__int64)a1, (size_t *)&v24);
      v14 = a2 - Src;
      Size = a2 - Src;
      try
      {
        v23 = &v13[v14];
        memmove_0(&v13[v14], a3, a4);
        if ( a4 == 1 && a2 == v10 )
        {
          v15 = (size_t)v12;
          v16 = Src;
          v17 = v13;
        }
        else
        {
          memmove_0(v13, Src, Size);
          v17 = &v23[a4];
          v15 = v10 - a2;
          v16 = a2;
        }
        memmove_0(v17, v16, v15);
        result = (void *)std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v13, v22, (__int64)v24);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v13, v24);
        throw;
      }
    }
  }
  return result;
}

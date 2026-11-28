/*
 * XREFs of ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801DC2C0
 * Callers:
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015CD38 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FA2C (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E578 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1801984A8 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV?$function@$$A6AXK@Z@0@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@AEA_K@Z @ 0x1801D7558 (--$_Allocate_at_least_helper@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAPEAV-$functio.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801DC5E4 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     ??$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@1@QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801DC628 (--$construct@UPrivacyGuardReportItem@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
        Microsoft::Diagnostics::PrivacyGuardReportItem **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::PrivacyGuardReportItem *v12; // rdi
  char *v13; // r15
  char *v14; // rdx
  Microsoft::Diagnostics::PrivacyGuardReportItem *v15; // r8
  char *v16; // rcx
  char *result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::PrivacyGuardReportItem *v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::PrivacyGuardReportItem *v22; // [rsp+88h] [rbp+20h]

  v21 = a3;
  v5 = a2 - (char *)*a1;
  v6 = (a1[1] - *a1) >> 6;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v7);
  v20 = v8;
  v10 = (char *)std::_Allocate_at_least_helper<std::allocator<std::function<void (unsigned long)>>>(
                  v9,
                  (unsigned __int64 *)&v20);
  v12 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)v10;
  v18 = v10;
  v13 = &v10[v5 & 0xFFFFFFFFFFFFFFC0uLL];
  v22 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)(v13 + 64);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::construct<Microsoft::Diagnostics::PrivacyGuardReportItem,Microsoft::Diagnostics::PrivacyGuardReportItem>(
      v11,
      v13,
      v21);
    v19 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)v13;
    v14 = (char *)a1[1];
    v15 = v12;
    v16 = (char *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v16, a2, v12);
      v19 = v12;
      v15 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)(v13 + 64);
      v14 = (char *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v16, v14, v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    *a1 = v12;
    a1[1] = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v12 + 64 * v7);
    a1[2] = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v12 + 64 * v8);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(v19, v22);
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(v20 << 6));
    throw;
  }
  return result;
}

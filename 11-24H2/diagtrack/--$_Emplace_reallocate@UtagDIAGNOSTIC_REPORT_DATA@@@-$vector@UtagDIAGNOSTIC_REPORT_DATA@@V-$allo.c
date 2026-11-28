/*
 * XREFs of ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@AEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x180239ABC
 * Callers:
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@YAPEAUtagDIAGNOSTIC_REPORT_DATA@@AEAV?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@0@AEA_K@Z @ 0x180239674 (--$_Allocate_at_least_helper@V-$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@YAPEAUtagDIAGN.c)
 *     ??$construct@UtagDIAGNOSTIC_REPORT_DATA@@U1@@?$_Default_allocator_traits@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@SAXAEAV?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@1@QEAUtagDIAGNOSTIC_REPORT_DATA@@$$QEAU3@@Z @ 0x18023A41C (--$construct@UtagDIAGNOSTIC_REPORT_DATA@@U1@@-$_Default_allocator_traits@V-$allocator@UtagDIAGNO.c)
 */

char *__fastcall std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // r14
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *result; // rax
  char *v21; // [rsp+58h] [rbp+10h] BYREF

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 8064;
  v7 = 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 7);
  v8 = 0x8208208208208LL;
  if ( v7 == 0x8208208208208LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xEFBEFBEFBEFBEFBFuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7);
  v11 = v10 >> 1;
  if ( v10 <= 0x8208208208208LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v21 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<tagDIAGNOSTIC_REPORT_DATA>>(v10, &v21);
  v14 = v12;
  v21 = v12;
  try
  {
    v15 = &v12[8064 * v6];
    std::_Default_allocator_traits<std::allocator<tagDIAGNOSTIC_REPORT_DATA>>::construct<tagDIAGNOSTIC_REPORT_DATA,tagDIAGNOSTIC_REPORT_DATA>(
      v13,
      v15,
      a3);
    v16 = *(_BYTE **)(a1 + 8);
    v17 = *(_BYTE **)a1;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v15 + 8064;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 7 << 7));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[8064 * v9];
    *(_QWORD *)(a1 + 16) = &v14[8064 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(8064 * v8));
    throw;
  }
  return result;
}

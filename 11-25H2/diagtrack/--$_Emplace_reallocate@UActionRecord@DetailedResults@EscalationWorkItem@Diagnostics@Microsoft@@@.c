/*
 * XREFs of ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1802840C4
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x18009351C (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801F9168 (--$_Allocate_at_least_helper@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagn.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x180283F80 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x180284374 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 *     ??$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@?$_Default_allocator_traits@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@1@QEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU34567@@Z @ 0x180284420 (--$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@-$_.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v13; // rdi
  _QWORD *v14; // r14
  char *v15; // rdx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v16; // r8
  char *v17; // rcx
  _QWORD *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - (char *)*a1) / 112;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  v7 = 0x249249249249249LL;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v7;
  v11 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
                                                                                       v9,
                                                                                       (unsigned __int64 *)&v20);
  v13 = v11;
  v19 = (char *)v11;
  v14 = (_QWORD *)((char *)v11 + 112 * v5);
  v23 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)(v14 + 14);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>::construct<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
      v12,
      v14,
      v22);
    v20 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v14;
    v15 = (char *)a1[1];
    v16 = v13;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(
        v17,
        a2,
        v13);
      v20 = v13;
      v16 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)(v14 + 14);
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(16 * ((a1[2] - *a1) >> 4)));
    }
    *a1 = v13;
    a1[1] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v13 + 112 * v8);
    a1[2] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v13 + 112 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v20,
      v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(112 * v21));
    throw;
  }
  return result;
}

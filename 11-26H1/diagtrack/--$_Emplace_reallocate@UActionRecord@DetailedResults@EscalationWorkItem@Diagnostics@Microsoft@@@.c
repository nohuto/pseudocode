/*
 * XREFs of ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1800D4850
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x18015F9D0 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801943D4 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@$$QEAU01234@@Z @ 0x1801DF42C (--0ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@$$QEAU01234@@Z.c)
 *     ?_Change_array@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@_K1@Z @ 0x1801EB43C (-_Change_array@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ??1_Reallocation_guard@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BFAA0 (--1_Reallocation_guard@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Mic.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v4 = 0x249249249249249LL;
  v7 = (a2 - *a1) / 112;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x249249249249249LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x249249249249249LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<112>(v4);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v14 = v13 + 112 * v7;
  v20[2] = v4;
  v15 = v13;
  v22 = v14 + 112;
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::ActionRecord(v14, a3);
  v16 = a1[1];
  v17 = v15;
  v18 = *a1;
  v21 = v14;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(v18, a2, v15);
    v16 = a1[1];
    v17 = v14 + 112;
    v18 = a2;
    v21 = v15;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *>(v18, v16, v17);
  v20[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Change_array(a1, v15, v9, v4);
  std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v14;
}

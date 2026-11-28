/*
 * XREFs of ??$set_flag_value_without_lock@J@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z @ 0x18028B508
 * Callers:
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C (-_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804ACB28 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800C61A0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18029048C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::set_flag_value_without_lock<long>(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rbx

  if ( tip2::details::shared_data<0,0,1>::begin_update(a1) )
  {
    v8 = tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(a1, a2, a3);
    v9 = v8;
    if ( v8 )
    {
      v10 = v8 + 16;
      PropVariantClear((PROPVARIANT *)(v8 + 16));
      *(_OWORD *)v10 = 0LL;
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_WORD *)v10 = 3;
      *(_DWORD *)(v9 + 24) = a4;
    }
  }
  tip2::details::shared_data<0,0,0>::end_update(a1);
}

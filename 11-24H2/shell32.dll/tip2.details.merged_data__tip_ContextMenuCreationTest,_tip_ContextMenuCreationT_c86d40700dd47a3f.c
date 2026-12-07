/*
 * XREFs of ??0?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0x710001D8062CLL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "ContextMenuCreationTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 0xD01uLL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, (__int64)v4);
  *(_BYTE *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 276) = 0LL;
  *(_QWORD *)(a1 + 284) = 0LL;
  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::`vftable';
  *(_DWORD *)(a1 + 304) = 1;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}

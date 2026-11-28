/*
 * XREFs of ??0?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@QEAA@XZ @ 0x1801AAECC
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801CB2B8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenWidgetMigrationTest@@U1@@details@tip2@@@t.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800E8C40 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 284) = -1;
  *(_DWORD *)(a1 + 288) = -1;
  *(_DWORD *)(a1 + 292) = -1;
  *(_DWORD *)(a1 + 296) = -1;
  *(_DWORD *)(a1 + 300) = -1;
  *(_DWORD *)(a1 + 304) = -1;
  *(_DWORD *)(a1 + 308) = -1;
  *(_DWORD *)(a1 + 312) = -1;
  *(_DWORD *)(a1 + 316) = -1;
  *(_DWORD *)(a1 + 324) = -1;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_LockScreenWidgetMigrationTest,_tip_LockScreenWidgetMigrationTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_DWORD *)(a1 + 280) = 0;
  *(_BYTE *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_WORD *)(a1 + 332) = 0;
  *(_BYTE *)(a1 + 334) = 0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_DWORD *)(a1 + 344) = 1;
  return result;
}

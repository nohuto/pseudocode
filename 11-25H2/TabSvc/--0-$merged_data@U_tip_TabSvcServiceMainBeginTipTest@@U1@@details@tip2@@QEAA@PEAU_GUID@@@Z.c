/*
 * XREFs of ??0?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x18001BE60
 * Callers:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z @ 0x18001BBE0 (--$tip_make_shared_nothrow@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001C074 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x18002EC14 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>(
        __int64 a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-60h]
  _OWORD v6[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v5 = 0x410003AB1843LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v5 + 1) = "TabSvcServiceMainBeginTipTest";
  v6[0] = v5;
  v6[2] = 0uLL;
  v6[1] = 0x101uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v6);
  *(_DWORD *)(a1 + 272) = 0;
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_DWORD *)(a1 + 284) = 0;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  *(_DWORD *)(a1 + 288) = 256;
  *(_DWORD *)(a1 + 296) = 1;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}

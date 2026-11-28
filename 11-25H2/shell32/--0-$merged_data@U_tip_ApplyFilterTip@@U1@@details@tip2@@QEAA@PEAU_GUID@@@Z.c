/*
 * XREFs of ??0?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1801385FC
 * Callers:
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@2@XZ @ 0x18020E48C (-open_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@@tip2@@.c)
 * Callees:
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x180138718 (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180138860 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>(
        __int64 a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-60h]
  _OWORD v6[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v5 = 0x410001ED3AB3LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v5 + 1) = "ApplyFilterTip";
  v6[0] = v5;
  v6[1] = 1uLL;
  v6[2] = 0uLL;
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1, v6);
  *(_WORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 274) = 0;
  *(_OWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 7LL;
  *(_WORD *)(a1 + 280) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ApplyFilterTip,_tip_ApplyFilterTip>::`vftable';
  *(_DWORD *)(a1 + 312) = 1;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}

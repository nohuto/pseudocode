/*
 * XREFs of ??0?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001A82C
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18002BD0C (-ensure_data@-$tip_test@V-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@@t.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x18001A964 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>(
        __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0x410003AB1843LL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "TabSvcServiceMainBeginTipTest";
  v4[0] = v3;
  v4[1] = 0x101uLL;
  v4[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v4);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TabSvcServiceMainBeginTipTest,_tip_TabSvcServiceMainBeginTipTest>::`vftable';
  *(_QWORD *)(a1 + 264) = a1 + 16;
  result = a1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 256;
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}

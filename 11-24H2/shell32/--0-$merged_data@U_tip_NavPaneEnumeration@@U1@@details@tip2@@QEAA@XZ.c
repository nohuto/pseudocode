/*
 * XREFs of ??0?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ @ 0x180367B60
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1800FC348 (-ensure_data@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAE.c)
 * Callees:
 *     ??0?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x180140940 (--0-$shared_data@$0A@$0A@$00@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<0,0,1>::shared_data<0,0,1>(a1 + 8, a1);
  *(_WORD *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 272) = -1;
  *(_DWORD *)(a1 + 276) = -1;
  *(_DWORD *)(a1 + 280) = -1;
  *(_DWORD *)(a1 + 284) = -1;
  *(_BYTE *)(a1 + 290) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::`vftable';
  *(_DWORD *)(a1 + 296) = 1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}

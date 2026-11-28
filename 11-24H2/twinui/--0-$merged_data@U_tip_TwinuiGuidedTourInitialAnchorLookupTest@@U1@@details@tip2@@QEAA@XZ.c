/*
 * XREFs of ??0?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031ABC0
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18031CE48 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@detail.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1801359F4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAA@XZ @ 0x18031AD3C (--0_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  _tip_TwinuiGuidedTourInitialAnchorLookupTest::_tip_TwinuiGuidedTourInitialAnchorLookupTest((_tip_TwinuiGuidedTourInitialAnchorLookupTest *)(a1 + 256));
  *(_DWORD *)(a1 + 480) = 1;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::`vftable';
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}

/*
 * XREFs of ??0?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@QEAA@XZ @ 0x18031AA10
 * Callers:
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18031CDE8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@t.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1801359F4 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ??0_tip_TwinuiGuidedTourAnchorValidationTest@@QEAA@XZ @ 0x18031ACC0 (--0_tip_TwinuiGuidedTourAnchorValidationTest@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>(
        __int64 a1)
{
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1);
  _tip_TwinuiGuidedTourAnchorValidationTest::_tip_TwinuiGuidedTourAnchorValidationTest((_tip_TwinuiGuidedTourAnchorValidationTest *)(a1 + 256));
  *(_DWORD *)(a1 + 432) = 1;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>::`vftable';
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}

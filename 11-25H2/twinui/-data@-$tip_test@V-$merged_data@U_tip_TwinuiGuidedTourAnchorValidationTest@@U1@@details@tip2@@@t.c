/*
 * XREFs of ?data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@2@XZ @ 0x18031BAC8
 * Callers:
 *     ?ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z @ 0x18031B394 (-ValidateAllAnchorsGuidedTours@@YAJPEAUIUIAutomation@@AEBV-$unordered_set@V-$basic_string@GU-$ch.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18032FDDC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??0?$test_data_control@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180319A88 (--0-$test_data_control@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@ti.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18031BBE8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@t.c)
 */

__int64 *__fastcall tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::data(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v3; // rax

  v3 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::ensure_data(a1);
  tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::test_data_control<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>(
    a2,
    v3);
  return a2;
}

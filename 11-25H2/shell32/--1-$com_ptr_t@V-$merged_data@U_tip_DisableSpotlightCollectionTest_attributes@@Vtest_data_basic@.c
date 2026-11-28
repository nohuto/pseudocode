/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801FEE6C
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801FEE44 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804EFAF4 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@V.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x1805111C4 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x180513EC8 (-start@-$tip_test@V-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_bas.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@AEAAKXZ @ 0x1801FEE8C (-Release@-$merged_data@U_tip_DisableSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_DisableSpotlightCollectionTest_attributes,tip2::test_data_basic>::Release(v1);
  return result;
}

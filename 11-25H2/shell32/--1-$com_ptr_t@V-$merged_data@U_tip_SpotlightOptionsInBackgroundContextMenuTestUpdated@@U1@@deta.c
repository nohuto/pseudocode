/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804ED710
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804ED89C (--1-$test_data_control@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804ED924 (--1-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@d.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804EFA58 (-start@-$tip_test@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@d.c)
 *     CDesktopSpotlightNextContextMenuVerb_CreateInstance @ 0x1804EFBA0 (CDesktopSpotlightNextContextMenuVerb_CreateInstance.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@AEAAKXZ @ 0x1804EEA18 (-Release@-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated,_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated>::Release(v1);
  return result;
}

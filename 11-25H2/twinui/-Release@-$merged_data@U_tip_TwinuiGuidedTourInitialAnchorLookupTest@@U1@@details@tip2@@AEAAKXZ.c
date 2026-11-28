/*
 * XREFs of ?Release@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@AEAAKXZ @ 0x18031B004
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180319C54 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180319E44 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@U.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18031C1B0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip.c)
 * Callees:
 *     ??1?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ @ 0x180319CD4 (--1-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 120);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>::~merged_data<_tip_TwinuiGuidedTourInitialAnchorLookupTest,_tip_TwinuiGuidedTourInitialAnchorLookupTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

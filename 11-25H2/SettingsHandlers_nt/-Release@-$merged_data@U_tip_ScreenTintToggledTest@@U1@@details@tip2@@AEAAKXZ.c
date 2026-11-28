/*
 * XREFs of ?Release@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800EB3E0
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E92F8 (--1-$com_ptr_t@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800ED1DC (-reset@-$com_ptr_t@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@Uerr_returncode.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1800EDC9C (-start@-$tip_test@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA-AU_G.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800E9318 (--1-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 72);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::~merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

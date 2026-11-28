/*
 * XREFs of ?Release@?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@AEAAKXZ @ 0x1802512F4
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180250EA4 (--1-$com_ptr_t@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wi.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180251418 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1802514D8 (-start@-$tip_test@V-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@@tip2@@QEAA-AU_GUID@@X.c)
 * Callees:
 *     ??1?$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ @ 0x180250EC4 (--1-$merged_data@U_tip_CountNoCbrError@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>::~merged_data<_tip_CountNoCbrError,_tip_CountNoCbrError>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

/*
 * XREFs of ?Release@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18045F43C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18045BE1C (--1-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18045BF24 (--4-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_pol.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1804604E0 (-reset@-$com_ptr_t@V-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@Uerr_returncode.c)
 * Callees:
 *     ??1?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18045BE3C (--1-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>::~merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

/*
 * XREFs of ?Release@?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@AEAAKXZ @ 0x1801F6A9C
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F4B74 (--1-$com_ptr_t@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returnco.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801F7328 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@@tip.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801F7A2C (-reset@-$com_ptr_t@V-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@Uerr_retu.c)
 * Callees:
 *     ??1?$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ @ 0x1801F4B94 (--1-$merged_data@U_tip_LogDesktopBackgroundInfoTIP@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>::~merged_data<_tip_LogDesktopBackgroundInfoTIP,_tip_LogDesktopBackgroundInfoTIP>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

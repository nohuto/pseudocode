/*
 * XREFs of ?Release@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@AEAAKXZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CProperTreeHost@@EEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??1?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>::~merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}

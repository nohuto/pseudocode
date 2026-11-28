/*
 * XREFs of ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802602AC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x18025FD60 (-HelpHyperlinkCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BA40 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnHelp@CManageLibraryDialog@@MEAA_JXZ @ 0x18038BBB0 (-OnHelp@CManageLibraryDialog@@MEAA_JXZ.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18038CCB0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804131D4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18046A218 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ?_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z @ 0x180531B60 (-_ShowUnindexableHelpCallback@@YAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180150B74 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchMSHelpTopic(const unsigned __int16 *a1)
{
  HRESULT v2; // ebx
  BSTR bstrString; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&CLSID_HxHelpPane, 0LL, 1u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &v5);
  if ( v2 >= 0 )
  {
    bstrString = 0LL;
    v2 = SHSysAllocString(a1, &bstrString);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, BSTR))(*(_QWORD *)v5 + 24LL))(v5, bstrString);
      SysFreeString(bstrString);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return (unsigned int)v2;
}

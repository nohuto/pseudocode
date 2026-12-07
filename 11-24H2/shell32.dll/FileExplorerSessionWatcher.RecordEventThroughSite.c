/*
 * XREFs of ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 *     ?PaintComplete@CDefView@@UEAAXH@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall FileExplorerSessionWatcher::RecordEventThroughSite(IUnknown *a1, unsigned int a2, __int64 a3)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_FileExplorerSessionWatcher,
         &GUID_f5861498_5cac_4af7_9fe9_ab3dff577518,
         &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3156LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\FileExplorerSessionWatcher.h",
      (const char *)(unsigned int)v7);
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
  return v8;
}

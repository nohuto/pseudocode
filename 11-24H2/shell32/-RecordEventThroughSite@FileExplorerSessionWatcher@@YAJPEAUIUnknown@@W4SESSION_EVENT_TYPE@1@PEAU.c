/*
 * XREFs of ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1802319E4
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x18007A570 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C70F8 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E93F4 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F2C5C (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x180231AB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall FileExplorerSessionWatcher::RecordEventThroughSite(IUnknown *a1, unsigned int a2, __int64 a3)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl) )
    return 0LL;
  ppvOut = 0LL;
  v7 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_FileExplorerSessionWatcher,
         &GUID_f5861498_5cac_4af7_9fe9_ab3dff577518,
         &ppvOut);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC54,
      (int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\FileExplorerSessionWatcher.h",
      (const char *)(unsigned int)v7);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppvOut);
  return v8;
}

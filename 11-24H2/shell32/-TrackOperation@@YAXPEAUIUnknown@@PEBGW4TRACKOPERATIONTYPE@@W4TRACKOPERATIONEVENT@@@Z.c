/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6668
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180046E00 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180067ABC (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18009BB50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800A4C74 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180132624 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180152230 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18019B778 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1801B0FF8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void (__fastcall *v8)(void *, __int64, _QWORD, _QWORD); // rax
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v9);
  if ( result >= 0 )
  {
    v8 = *(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v8 == (char *)CPerfTrackProvider::OperationEvent )
      CPerfTrackProvider::OperationEvent(v9, a2, a3, a4);
    else
      v8(v9, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}

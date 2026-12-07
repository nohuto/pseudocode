/*
 * XREFs of ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 * Callees:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall TrackOperation(IUnknown *a1, const wchar_t *a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  __int64 (__fastcall *v8)(__int64, const wchar_t *, int, int); // rax
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  result = IUnknown_QueryService(a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)&v9);
  if ( result >= 0 )
  {
    v8 = *(__int64 (__fastcall **)(__int64, const wchar_t *, int, int))(*(_QWORD *)v9 + 24LL);
    if ( v8 == CPerfTrackProvider::OperationEvent )
    {
      CPerfTrackProvider::OperationEvent(v9, a2, a3, a4);
    }
    else
    {
      v8(v9, a2, a3, a4);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}

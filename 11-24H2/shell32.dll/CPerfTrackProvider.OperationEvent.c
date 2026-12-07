/*
 * XREFs of ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 * Callees:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPerfTrackProvider::OperationEvent(__int64 a1, const wchar_t *a2, int a3, int a4)
{
  CTrackEvents::OperationEvent(a1, a2, a3, a4);
  if ( *(_QWORD *)(a1 + 96) && a4 == 2 && !StrCmpICW(a2, L"FirstPageDisplayed") )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  }
  return 0LL;
}

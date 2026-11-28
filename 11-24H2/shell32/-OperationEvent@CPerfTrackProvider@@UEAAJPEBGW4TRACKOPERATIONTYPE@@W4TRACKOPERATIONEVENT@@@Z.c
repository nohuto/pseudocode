/*
 * XREFs of ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700
 * Callers:
 *     ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x180039820 (-s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A5E68 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A5FB0 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800A61C0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6668 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800A7380 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800A7C2C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6780 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPerfTrackProvider::OperationEvent(__int64 a1, const WCHAR *a2, __int64 a3, int a4)
{
  CTrackEvents::OperationEvent();
  if ( *(_QWORD *)(a1 + 96) && a4 == 2 && !StrCmpICW(a2, L"FirstPageDisplayed") )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(
      *(_QWORD *)(a1 + 96),
      *(unsigned int *)(a1 + 116));
  return 0LL;
}

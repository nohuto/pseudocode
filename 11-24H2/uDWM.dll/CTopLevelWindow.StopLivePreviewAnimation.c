/*
 * XREFs of ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?LivePreviewAnimation_Animated@CTopLevelWindow@@AEAAJXZ
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callees:
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 */

void __fastcall CTopLevelWindow::StopLivePreviewAnimation(CTopLevelWindow *this)
{
  struct CVisual *v2; // rcx
  CTimelineBase *v3; // rcx

  if ( *((_DWORD *)this + 51) )
  {
    *((_DWORD *)this + 51) = 0;
    if ( !CTopLevelWindow::HasAnimation(this) )
    {
      CDesktopManager::UnregisterForGlobalTimeChangeNotification(v2);
    }
    v3 = (CTimelineBase *)*((_QWORD *)this + 85);
    if ( v3 )
    {
      CTimelineBase::Release(v3);
      *((_QWORD *)this + 85) = 0LL;
    }
  }
}

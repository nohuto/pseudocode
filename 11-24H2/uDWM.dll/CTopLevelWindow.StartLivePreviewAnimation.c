/*
 * XREFs of ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 * Callers:
 *     ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 *     ?_ShowHideImmersiveBackground@CLivePreview@@AEAAXXZ
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 * Callees:
 *     ??0CLivePreviewTimeline@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetAnimationDuration@CLivePreview@@SAMW4Enum@LivePreviewAnimationDuration@@@Z
 *     ?HasAnimation@CTopLevelWindow@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::StartLivePreviewAnimation(__int64 a1, int a2)
{
  unsigned int v3; // edi
  struct CVisual *v4; // rcx
  double AnimationDuration; // xmm6_8
  CLivePreviewTimeline *v6; // rax

  v3 = 0;
  *(_DWORD *)(a1 + 208) = a2;
  if ( !CTopLevelWindow::HasAnimation((CTopLevelWindow *)a1) )
  {
    CDesktopManager::RegisterForGlobalTimeChangeNotification(v4);
  }
  ++*(_DWORD *)(a1 + 204);
  AnimationDuration = 0.0;
  if ( *(_DWORD *)(a1 + 208) == 3 || *(_DWORD *)(a1 + 208) == 4 )
  {
    AnimationDuration = CLivePreview::GetAnimationDuration();
  }
  v6 = *(CLivePreviewTimeline **)(a1 + 680);
  if ( v6 )
  {
    goto LABEL_10;
  }
  v6 = (CLivePreviewTimeline *)DefaultHeap::AllocClear(0x88uLL);
  if ( v6 )
  {
    v6 = CLivePreviewTimeline::CLivePreviewTimeline(v6);
  }
  *(_QWORD *)(a1 + 680) = v6;
  if ( v6 )
  {
LABEL_10:
    CLivePreviewTimeline::RestartTimeline((__int64)v6, *(_DWORD *)(a1 + 208), AnimationDuration);
  }
  else
  {
    v3 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1339u, 0LL);
    CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)a1);
  }
  return v3;
}

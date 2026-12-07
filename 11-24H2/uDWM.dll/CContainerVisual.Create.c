/*
 * XREFs of ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_EnsureResources@CLivePreview@@AEAAJXZ
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?CloneVisualTree@CContainerVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?CreateCursorVisual@CWindowList@@QEAAJXZ
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?Initialize@CMagnifierControl@@AEAAJXZ
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?RegisterSharedThumbnailVisual@CWindowList@@UEAAJPEAUHWND__@@0HHAEBU_DWM_THUMBNAIL_PROPERTIES@@T_LARGE_INTEGER@@PEAX@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisual::Create(CBaseObject ***a1)
{
  CContainerVisual *v2; // rax
  CContainerVisual *v3; // rax
  CBaseObject **v4; // rbx
  __int64 (__fastcall *v5)(CBaseObject **); // rax
  int v6; // eax
  DWORD v7; // edi

  if ( !a1 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x16u, 0LL);
    return v7;
  }
  v2 = (CContainerVisual *)DefaultHeap::AllocClear(0xC8uLL);
  if ( !v2 )
  {
    v4 = 0LL;
    goto LABEL_10;
  }
  v3 = CContainerVisual::CContainerVisual(v2);
  v4 = (CBaseObject **)v3;
  if ( !v3 )
  {
LABEL_10:
    v7 = -2147024882;
    goto LABEL_11;
  }
  v5 = *(__int64 (__fastcall **)(CBaseObject **))(*(_QWORD *)v3 + 8LL);
  if ( v5 == CContainerVisual::Initialize )
  {
    v6 = CContainerVisual::Initialize(v4);
  }
  else
  {
    v6 = v5(v4);
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a1 = v4;
    return 0;
  }
LABEL_11:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x16u, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release((CBaseObject *)v4);
  }
  return v7;
}

/*
 * XREFs of ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callers:
 *     ??1CapturedWindowRepresentation@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ReleasePerMonitorResources@CLivePreview@@AEAAXXZ
 *     ?_ReleasePreviousDesktopComponents@CVirtualDesktopSwitch@@AEAAXXZ
 *     ?CleanupThemeStatics@CTopLevelWindow@@SAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?DestroyPendingSprites@CWindowList@@QEAAXXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 *     ?RemoveAll@VisualCollection@@QEAAXXZ
 *     ?RemoveAllAtlasImages@CAtlasedRectsVisual@@QEAAXXZ
 *     ?Reset@AtlasedRects@@QEAAXXZ
 *     ?Reset@CAnimationResource@@UEAAJXZ
 *     ?Reset@Mesh2D@@QEAAXXZ
 *     ?SmoothTouchDragPath@CTouchDragVisualHelper@@SAXPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEAV2@@Z
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UD2D_POINT_3F@@$0A@@@PEAV?$DynArray@UD2D_POINT_2F@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 *     ?UpdateSharedVirtualDesktopVisual@CWindowList@@UEAAJKPEBUMILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

void __fastcall DynArrayImpl<0>::ShrinkToSize(__int64 a1, unsigned int a2)
{
  void *v3; // rcx
  unsigned __int64 v4; // r8
  int v5; // eax
  LPVOID v6; // rax

  v3 = *(void **)a1;
  if ( v3 != *(void **)(a1 + 8) )
  {
    v4 = a2 * (unsigned __int64)*(unsigned int *)(a1 + 24);
    if ( v4 <= 0xFFFFFFFF )
    {
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 16) )
      {
        memcpy_0(*(void **)(a1 + 8), v3, (unsigned int)v4);
        DefaultHeap::Free(*(void **)a1);
        *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
        v5 = *(_DWORD *)(a1 + 16);
LABEL_6:
        *(_DWORD *)(a1 + 20) = v5;
        return;
      }
      v6 = DefaultHeap::Realloc(v3, (unsigned int)v4);
      if ( v6 )
      {
        *(_QWORD *)a1 = v6;
        v5 = *(_DWORD *)(a1 + 24);
        goto LABEL_6;
      }
    }
  }
}

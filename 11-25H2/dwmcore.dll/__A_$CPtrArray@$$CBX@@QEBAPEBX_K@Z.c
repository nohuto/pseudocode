/*
 * XREFs of ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?NotifyListenerOfChange@CBrush@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CContent@@UEAAXPEAVCResource@@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyListenerOfChange@CResource@@UEAAXPEAV1@W4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnIsClipToDirtyChanged@CWindowNode@@AEAAXXZ
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 *     ?OnSourceModificationsChanged@CWindowNode@@AEAAXXZ
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall __A__CPtrArray___CBX__QEBAPEBX_K_Z(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 *result; // rax
  unsigned __int64 v4; // rcx

  v2 = *a1;
  if ( (*a1 & 2) != 0 )
  {
    result = (unsigned __int64 *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
    v4 = *result;
  }
  else
  {
    v4 = *a1 & 1;
    result = (unsigned __int64 *)(v2 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( a2 >= v4 )
  {
    return 0LL;
  }
  if ( v4 != 1 )
  {
    return (unsigned __int64 *)result[a2 + 2];
  }
  return result;
}

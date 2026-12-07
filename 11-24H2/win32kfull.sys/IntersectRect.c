/*
 * XREFs of IntersectRect
 * Callers:
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?FBitsTouch@@YAHPEAUtagWND@@PEAUtagRECT@@PEAUtagSPB@@K@Z
 *     ?FindBestPos@Menus@@YAJHHHHPEAUtagRECT@@IPEAUtagMONITOR@@UtagPOINT@@@Z
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?RectInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagRECT@@@Z
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEBUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     CreateSpb
 *     DxgkEngBltViaGDI
 *     FindBestPosOld
 *     GetInheritedMonitor
 *     Menus::TryRect
 *     NtUserSetWindowShowState
 *     NtUserShellSetWindowPos
 *     OffsetChildren
 *     ParkIcon
 *     SubtractRect
 *     TouchTargetingClipContact
 *     TouchTargetingCreateContact
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRectDeep
 *     UT_GetParentDCClipBox
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 *     xxxBeginPaint
 *     xxxMNOpenHierarchy
 *     xxxPrintWindow
 *     xxxScrollWindowEx
 *     xxxSnapWindow
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

BOOL IntersectRect(LPRECT lprcDst, const RECT *lprcSrc1, const RECT *lprcSrc2)
{
  LONG left; // r10d
  LONG right; // r9d
  LONG top; // edx
  LONG bottom; // ecx
  BOOL result; // eax

  left = lprcSrc1->left;
  if ( lprcSrc1->left <= lprcSrc2->left )
  {
    left = lprcSrc2->left;
  }
  lprcDst->left = left;
  right = lprcSrc1->right;
  if ( right >= lprcSrc2->right )
  {
    right = lprcSrc2->right;
  }
  lprcDst->right = right;
  if ( left < right )
  {
    top = lprcSrc1->top;
    if ( top <= lprcSrc2->top )
    {
      top = lprcSrc2->top;
    }
    lprcDst->top = top;
    bottom = lprcSrc1->bottom;
    if ( bottom >= lprcSrc2->bottom )
    {
      bottom = lprcSrc2->bottom;
    }
    lprcDst->bottom = bottom;
    if ( top < bottom )
    {
      return 1;
    }
  }
  result = 0;
  *lprcDst = 0LL;
  return result;
}

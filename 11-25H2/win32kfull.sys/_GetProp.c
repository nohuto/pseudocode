/*
 * XREFs of _GetProp
 * Callers:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     ??$GetProp@VCHwndBitmapProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndBitmapProp@@@Z
 *     ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 *     ??$GetProp@VCInterceptWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInterceptWindowProp@@@Z
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?_TTWindowPenalty@@YAIPEAUtagWND@@PEAUtagPNTRWINDOWHITTTESTARGS@@I@Z
 *     ?AddConvProp@@YAHPEAUtagWND@@0KPEAUtagDDECONV@@1@Z
 *     ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?GetOrCreate@CWindowMarginProp@WindowMargins@@SAPEAV12@PEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::ContactVisualizationWorker
 *     _anonymous_namespace_::GetStore
 *     _anonymous_namespace_::GetWindowVisualizationSetting
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     CreateSprite
 *     FeedbackGetWindowSetting
 *     FeedbackSetWindowSetting
 *     FlushWEFCOMPOSITEDDCEBounds
 *     GetDisplayAffinity
 *     GetInheritedMonitor
 *     GetOldRedirectionBitmap
 *     GetRedirectionFlags
 *     InvalidateGDIWindows
 *     InvalidateWEFCOMPOSITEDDCEs
 *     NtUserfnDDEINIT
 *     NtUserGetAppImeLevel
 *     NtUserGetProp
 *     NtUserGetProp2
 *     NtUserGetWindowMinimizeRect
 *     NtUserIsTouchWindow
 *     NtUserSetBrokeredForeground
 *     NtUserSetWindowBand
 *     NtUserShutdownBlockReasonQuery
 *     ParkIcon
 *     SetOldRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UserGetHwnd
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 *     xxxArrangeIconicWindows
 *     xxxCompositedPaint
 *     xxxDDETrackSendHook
 *     xxxFlashWindow
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMetricsRecalc
 *     xxxPerformTargetingWithinPwnd
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 *     xxxSetWindowData
 *     xxxTouchTargetWindow
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     GetSharedPropForFilteredProcesses
 */

__int64 __fastcall GetProp(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  int v10; // ebx
  __int64 v11; // rcx
  tagObjLock **v12; // rdi
  __int64 v13; // rdx
  __int64 Prop; // rbx
  __int64 v16; // rax
  __int128 v17; // [rsp+30h] [rbp-88h] BYREF
  char v18; // [rsp+40h] [rbp-78h]
  char v19; // [rsp+48h] [rbp-70h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v3 = *(_QWORD *)(a1 + 144);
  v18 = 0;
  W32GetUserSessionState(a1, a2);
  v17 = 0LL;
  v19 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v19 = 1;
    UserSessionState = W32GetUserSessionState(v8, v7);
    v10 = 0;
    v11 = 0LL;
    if ( v3 != UserSessionState + 43656 )
    {
      v11 = v3;
    }
    *(_QWORD *)&v17 = v11;
    v12 = (tagObjLock **)&v17;
    do
    {
      if ( *v12 )
      {
        tagObjLock::LockExclusive(*v12);
      }
      ++v10;
      ++v12;
    }
    while ( !v10 );
    v18 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( !Prop && !a3 && (*(_BYTE *)(a1 + 384) & 1) != 0 )
  {
    if ( (_WORD)a2 == 0xA914 )
    {
      if ( v18 && v19 && (_QWORD)v17 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v17);
      }
      return 0LL;
    }
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v13);
    v16 = *(_QWORD *)(a1 + 16);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v16 + 464), &ApcState);
    Prop = GetSharedPropForFilteredProcesses(a1, a2);
    KeUnstackDetachProcess(&ApcState);
  }
  if ( v18 && v19 )
  {
    if ( (_QWORD)v17 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v17);
    }
  }
  return Prop;
}

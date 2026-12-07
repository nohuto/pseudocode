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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  int v12; // ebx
  __int64 v13; // rcx
  tagObjLock **v14; // rdi
  __int64 Prop; // rbx
  __int64 v17; // rax
  __int128 v18; // [rsp+30h] [rbp-88h] BYREF
  char v19; // [rsp+40h] [rbp-78h]
  char v20; // [rsp+48h] [rbp-70h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-68h] BYREF

  v3 = *(_QWORD *)(a1 + 144);
  v19 = 0;
  ((__int64 (*)(void))W32GetUserSessionState)();
  v18 = 0LL;
  v20 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v8, v7) == 1 )
  {
    v20 = 1;
    UserSessionState = W32GetUserSessionState(v10, v9);
    v12 = 0;
    v13 = 0LL;
    if ( v3 != UserSessionState + 43656 )
    {
      v13 = v3;
    }
    *(_QWORD *)&v18 = v13;
    v14 = (tagObjLock **)&v18;
    do
    {
      if ( *v14 )
      {
        tagObjLock::LockExclusive(*v14);
      }
      ++v12;
      ++v14;
    }
    while ( !v12 );
    v19 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), a2, a3);
  if ( !Prop && !a3 && (*(_BYTE *)(a1 + 384) & 1) != 0 )
  {
    if ( (_WORD)a2 == 0xA914 )
    {
      if ( v19 && v20 && (_QWORD)v18 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v18);
      }
      return 0LL;
    }
    LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
    v17 = *(_QWORD *)(a1 + 16);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(**(PRKPROCESS **)(v17 + 464), &ApcState);
    Prop = GetSharedPropForFilteredProcesses(a1, a2);
    KeUnstackDetachProcess(&ApcState);
  }
  if ( v19 && v20 )
  {
    if ( (_QWORD)v18 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v18);
    }
  }
  return Prop;
}

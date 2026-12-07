/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ?AllocateHidData_NoTarget@RawInput@InputTraceLogging@@SAXQEAUtagQ@@PEAX@Z
 *     ?ApplyEnd@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGUtagRECT@@PEBDH@Z
 *     ?ApplyFailed@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGKK@Z
 *     ?ApplyStart@ApplyWindowAction@InputTraceLogging@@SAXPEAUHWND__@@PEBGKKUtagRECT@@PEBDHUtagPOINT@@UtagSIZE@@032I422@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?ChangeSize@Cursor@InputTraceLogging@@SAXII@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?CopyForGetRawInputBuffer@RawInput@InputTraceLogging@@SAXPEAUtagHIDDATA@@@Z
 *     ?CopyHidData@RawInput@InputTraceLogging@@SAXQEAUtagHIDDATA@@0KPEAUHWND__@@@Z
 *     ?EnsureDpiCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?GetLatestInputMessageData@Win32k@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_DATA@@@Z
 *     ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 *     ?GetRawInputData@RawInput@InputTraceLogging@@SAXPEAXIPEAUtagHIDDATA@@@Z
 *     ?HandleDesktopRecalcForWindow@DesktopRecalc@InputTraceLogging@@SAXQEAUHWND__@@PEBDII@Z
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?HijackHidData@RawInput@InputTraceLogging@@SAXPEAX@Z
 *     ?HotkeyInvoked@Keyboard@InputTraceLogging@@SAXIE_N@Z
 *     ?IgnoreModalLoop@RawInput@InputTraceLogging@@SAXPEAXPEAUHWND__@@@Z
 *     ?InjectInput@Keyboard@InputTraceLogging@@SAXW4InjectionSource@12@@Z
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?IsFontUnreliable@UmfdReliabilityManager@@YA_NUUMFD_RELIABILITY_KEY@@@Z
 *     ?LogFontLoadAttempt@@YAXPEAXW4FontSource@@PEBG_N@Z
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?RapidHpdComplete@DesktopRecalc@InputTraceLogging@@SAXW4InputTracing_DesktopRecalcRapidHpdResult@@IIIIU_GUID@@I@Z
 *     ?RapidHpdEnter@DesktopRecalc@InputTraceLogging@@SAXXZ
 *     ?RapidHpdExit@DesktopRecalc@InputTraceLogging@@SAXHHIII@Z
 *     ?RapidHpdModeChange@DesktopRecalc@InputTraceLogging@@SAXH@Z
 *     ?RawInputListener@RawInput@InputTraceLogging@@SAXPEBUtagPROCESS_HID_TABLE@@@Z
 *     ?RecordUnhandledException@UmfdHostLifeTimeManager@@SAXPEBVFontDriverDdiRequest@@@Z
 *     ?RegisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 *     ?ReloadCursorSizes@Cursor@InputTraceLogging@@SAXI_N@Z
 *     ?RequestCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?RetrieveMessage@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?SetCursorSuppression@Cursor@InputTraceLogging@@SAXW4CURSOR_SUPPRESSION_STATE@@@Z
 *     ?SetCursorSynchronizationMode@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ?SetSystemCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@KPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@PEAGI@Z
 *     ?ShellWindowPosApplied@Win32k@InputTraceLogging@@SAXPEBUtagWND@@AEBUtagSHELL_REQUESTED_POS_APPLIED@@@Z
 *     ?SmuggleHidData@RawInput@InputTraceLogging@@SAXPEAX_NKK11@Z
 *     ?SonarStart@Mouse@InputTraceLogging@@SAXAEBUtagPOINT@@I@Z
 *     ?SonarStop@Mouse@InputTraceLogging@@SAXXZ
 *     ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 *     ?StartLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?StrugglingInputQueueStop@Mouse@InputTraceLogging@@SAXPEBUtagQ@@@Z
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 *     ?TraceLoggingBSDRRaceConditionEvent@@YAXHH@Z
 *     ?TraceLoggingCreateWindowFailed@@YAXI_K@Z
 *     ?TraceLoggingDisplayChangedHandler@@YAXHHHI@Z
 *     ?TraceLoggingDrawMenuBarTempCalled@@YAXXZ
 *     ?TraceLoggingGDIScaledAppEvent@@YAXXZ
 *     ?TraceLoggingIntObjUsageSummaryEvent@@YAXPEAUtagINTOBJTELEMETRYSTATE@@GGU_GUID@@1_K@Z
 *     ?TraceLoggingMouseWheelRoutingModeChange@@YAXK@Z
 *     ?TraceLoggingPenHotkey@@YAXII@Z
 *     ?TraceLoggingPTPKeyToAATimeDeltas@@YAX_J000W4tagPTP_ACTION@@1@Z
 *     ?TraceLoggingPTPKeyToGestureTiming@@YAX_J0PEBUtagTPTELEMTIMINGS@@00@Z
 *     ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 *     ?TraceLoggingSendMixedModeTelemetry@@YAHXZ
 *     ?TraceLoggingShowWindowShellCalloutResult@@YAXPEBUtagWND@@_KHIW4SHELL_SPECIFIED_SHOW_COMMAND@@@Z
 *     ?TraceLoggingSlowLowLevelHook@@YAXI_K0@Z
 *     ?TraceLoggingSPISetDesktopDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetModernDPIOverrideEvent@@YAXHH@Z
 *     ?TraceLoggingSPISetPenVisualizationEvent@@YAXKK@Z
 *     ?TraceLoggingStartingRecalc@@YAXHIIIIIIIIPEBU_GUID@@HH@Z
 *     ?TraceLoggingSuppressQuickLaunch@@YAXXZ
 *     ?TraceLoggingSysQueueLockedRetryFailed@@YAXKK@Z
 *     ?TraceLoggingWinPHotKeyEvent@@YAXXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     ?TraceLoggingYieldedHotkey@@YAXII@Z
 *     ?TryLockSurface@UMPDOBJ@@SAPEAU_SURFOBJ@@PEAUHSURF__@@@Z
 *     ?TryUnlockSurface@UMPDOBJ@@SA_NPEAU_SURFOBJ@@@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     ?UMPDDrvEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?UnregisterRawInputDevice@RawInput@InputTraceLogging@@SAXPEBUtagRAWINPUTDEVICE@@@Z
 *     ?UpdateBaseSize@Cursor@InputTraceLogging@@SAXI@Z
 *     ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 *     ?ValidatePointer@InkDevice@@AEBAJI@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?WakeDTForMMCSS@Win32k@InputTraceLogging@@SAXXZ
 *     ?WinlogonHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxRefreshDisplayOrientation@CRotationMgr@@UEAAXXZ
 *     ?xxxSetAutoRotationConvertible@CRotationMgr@@QEAAXH@Z
 *     ?xxxSetAutoRotationDocked@CRotationMgr@@QEAAXH@Z
 *     ?xxxSetAutoRotationStateInternal@CRotationMgr@@UEAAJH@Z
 *     ?xxxSetSlateAutoRotationState@CRotationMgr@@QEAAJH@Z
 *     ?xxxUserReinitializeAutoRotation@CRotationMgr@@UEAAXXZ
 *     ?YieldInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     GreNamedEscape
 *     LookUpTableFlushComplete
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserfnDDEINIT
 *     NtUserGetClipboardData
 *     NtUserOpenClipboard
 *     NtUserSetClipboardData
 *     TraceLoggingPTPWarpBack
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
  {
    return 1;
  }
  return v2;
}

/*
 * XREFs of ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?GdiAdjustSpriteDirtyAccum@@YAHPEAUHDEV__@@PEAUHWND__@@PEAU_RECTL@@2PEAU_POINTL@@3@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreDesktopSwitch
 *     GreDisableMirrorRendering
 *     GreDrvReconnect
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreEnableMirrorRendering
 *     GreGetOrCreateLayoutSyncHandle
 *     GreSaveScreenBits
 *     GreSfmCloseCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     GreWindowResizeStarted
 *     NtGdiExtFloodFill
 *     vDrvInvalidateRect
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<2>::SEMOBJ<2>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 1144LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<2>();
  return a1;
}

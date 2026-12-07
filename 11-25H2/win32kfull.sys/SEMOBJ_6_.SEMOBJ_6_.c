/*
 * XREFs of ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     GreDesktopSwitch
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreSaveScreenBits
 *     GreSfmCloseCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     NtGdiExtFloodFill
 *     vDrvInvalidateRect
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<6>::SEMOBJ<6>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 1040LL;
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<6>();
  return a1;
}

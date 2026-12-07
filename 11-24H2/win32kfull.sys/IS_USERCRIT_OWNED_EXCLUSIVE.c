/*
 * XREFs of ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 * Callers:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??0xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?MovePointer@Api@Cursor@InputTraceLogging@@SAXHHKPEAX_K@Z
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     DestroySMWP
 *     DestroyWindowStation
 *     EditionParseDesktop
 *     EnsurePointerDeviceHasMonitor
 *     EnterEditionCrit
 *     FlushWEFCOMPOSITEDDCEBounds
 *     FreeWindowStation
 *     InvalidateWEFCOMPOSITEDDCEs
 *     UnmapDesktop
 *     UserDetachQueueFromInputWindow
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_EXCLUSIVE(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) == 8;
}

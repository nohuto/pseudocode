/*
 * XREFs of ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ?ForceSetCurrentCursorShape@Api@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?HidePointer@Api@Cursor@InputTraceLogging@@SAX_N00@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?MovePointer@Api@Cursor@InputTraceLogging@@SAXHHKPEAX_K@Z
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?SetPointerShape@Api@Cursor@InputTraceLogging@@SAXPEAXKK@Z
 *     ClientPrinterThunk
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_OWNED_AT_ALL(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) != 0;
}

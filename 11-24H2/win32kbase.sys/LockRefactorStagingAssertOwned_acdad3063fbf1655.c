/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 * Callers:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     CreateProp
 *     DeleteProperties
 *     InternalSetProp
 *     RealInternalRemoveProp
 *     RealInternalSetProp
 * Callees:
 *     <none>
 */

void __fastcall LockRefactorStagingAssertOwned(struct _KTHREAD **a1, __int64 a2, __int64 a3)
{
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) != 8
    && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) == 0 || KeGetCurrentThread() != a1[1]) )
  {
    __int2c();
  }
}

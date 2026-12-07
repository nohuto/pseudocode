/*
 * XREFs of UserUnsafeIsProcessDwm
 * Callers:
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 *     ?Close@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 *     ?Close@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_CLOSEMETHOD_PARAMETERS@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?Open@CInputSink@@UEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?Open@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     ?Open@CSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 *     UserScreenAccessCheck
 *     UserSurfaceAccessCheck
 *     W32CalloutDispatchWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall UserUnsafeIsProcessDwm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a1 )
  {
    return a1 == *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58040);
  }
  return v3;
}

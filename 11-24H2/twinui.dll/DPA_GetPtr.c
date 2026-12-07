/*
 * XREFs of DPA_GetPtr
 * Callers:
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ
 *     ?GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z
 *     ?UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && i >= 0 && i < *(int *)hdpa )
  {
    return *(PVOID *)(*((_QWORD *)hdpa + 1) + 8 * i);
  }
  else
  {
    return 0LL;
  }
}

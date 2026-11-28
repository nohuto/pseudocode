/*
 * XREFs of DPA_GetPtr @ 0x1800CAAB0
 * Callers:
 *     ?UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800A6D10 (-UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x1800C05A0 (-ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z.c)
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18010196C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017373C (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z @ 0x180173888 (-_GetUIData@CAutoplayUIManager@@AEAAJPEBGPEAPEAVCAutoplayUIData@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x180273AF0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028C048 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18028CA78 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180290218 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802ACE00 (-GetAt@CFilterCondition@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1802AF750 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && i >= 0 && i < *(int *)hdpa )
    return *(PVOID *)(*((_QWORD *)hdpa + 1) + 8 * i);
  else
    return 0LL;
}

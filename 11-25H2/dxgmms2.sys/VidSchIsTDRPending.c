/*
 * XREFs of VidSchIsTDRPending
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiCheckHwProgress
 *     VidSchiDrainFlipQueue
 *     VidSchiPreemptEngineNodes
 *     VidSchiPrepareToResetEngine
 *     VidSchiResetEngines
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitPagingCommand
 *     VidSchiSubmitQueueCommand
 *     VidSchiSubmitRenderCommand
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiWaitForSchedulerEvents
 *     VidSchSubmitPagingCommand
 *     VidSchSwitchFromContext
 *     VidSchSwitchFromDevice
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     <none>
 */

bool __fastcall VidSchIsTDRPending(__int64 a1)
{
  return *(_DWORD *)(a1 + 3244) != 0;
}

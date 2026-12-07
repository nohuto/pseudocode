/*
 * XREFs of ?HampWakeContextDestroy@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 * Callers:
 *     ?HampWakeContextQueueDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 *     ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     CemRcObjectCleanup
 */

void __fastcall HampWakeContextDestroy(PRTL_BALANCED_NODE Node)
{
  _TP_WORK *v2; // rcx
  _TP_TIMER *v3; // rcx
  void *ParentValue; // rcx

  if ( Node[5].Children[0] )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  v2 = (_TP_WORK *)Node[4].Children[0];
  if ( v2 )
  {
    TpReleaseWork(v2);
  }
  v3 = (_TP_TIMER *)Node[4].Children[1];
  if ( v3 )
  {
    TpReleaseTimer(v3);
  }
  ParentValue = (void *)Node[4].ParentValue;
  if ( ParentValue )
  {
    NtClose(ParentValue);
  }
  CemRcObjectCleanup(Node);
  HampFreeHeap(Node);
}

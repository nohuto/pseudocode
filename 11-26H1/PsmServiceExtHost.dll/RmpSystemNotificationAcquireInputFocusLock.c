/*
 * XREFs of ?RmpSystemNotificationAcquireInputFocusLock@@YAXPEAU_RM_SYSTEM_NOTIFICATION_CONTEXT@@@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?RmpSystemNotificationInputFocusChangeCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpSystemNotificationAcquireInputFocusLock(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rbx

  v1 = a1 + 2;
  RtlAcquireSRWLockExclusive(a1 + 2);
  LODWORD(v1[7].Ptr) = GetCurrentThreadId();
}

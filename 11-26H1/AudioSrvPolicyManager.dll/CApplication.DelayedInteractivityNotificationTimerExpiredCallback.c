/*
 * XREFs of ?DelayedInteractivityNotificationTimerExpiredCallback@CApplication@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 */

void __fastcall CApplication::DelayedInteractivityNotificationTimerExpiredCallback(
        struct _TP_CALLBACK_INSTANCE *a1,
        char *a2,
        struct _TP_TIMER *a3)
{
  char *v3; // rbx
  __int64 v4; // rdx

  v3 = a2 + 544;
  std::_Func_class<void,>::operator()((__int64)(a2 + 544));
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v3, v4);
}

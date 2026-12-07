/*
 * XREFs of VfPendingStartLogging
 * Callers:
 *     IovpCallDriver1
 *     IovpCompleteRequest1
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VfPendingStartLogging(__int64 a1)
{
  _QWORD *result; // rax
  struct _KTHREAD *CurrentThread; // rcx

  if ( !VfForcedPendingLog )
  {
    return 0LL;
  }
  result = (char *)VfForcedPendingLog
         + 512
         * (unsigned __int64)(_InterlockedIncrement(&VfForcedPendingIrps) & (unsigned int)(VfForcedPendingLogLength - 1));
  *result = a1;
  CurrentThread = KeGetCurrentThread();
  result[2] = 0LL;
  result[1] = CurrentThread;
  return result;
}

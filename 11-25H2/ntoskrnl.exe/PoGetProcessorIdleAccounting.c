/*
 * XREFs of PoGetProcessorIdleAccounting
 * Callers:
 *     Amd64OverflowHandlerInternal
 *     EmonOverflowHandlerInternalV1Enhanced
 *     EmonOverflowHandlerInternalV1Original
 *     EmonOverflowHandlerInternalV2Enhanced
 *     EmonOverflowHandlerInternalV2Original
 * Callees:
 *     <none>
 */

struct _KPRCB *__fastcall PoGetProcessorIdleAccounting(_QWORD *a1)
{
  struct _KPRCB *result; // rax
  _PROC_IDLE_ACCOUNTING *IdleAccounting; // rdx

  result = KeGetCurrentPrcb();
  IdleAccounting = result->PowerState.IdleAccounting;
  if ( a1 )
  {
    if ( IdleAccounting )
    {
      result = (struct _KPRCB *)IdleAccounting->TotalTransitions;
      *a1 = result;
    }
    else
    {
      *a1 = 0LL;
    }
  }
  return result;
}

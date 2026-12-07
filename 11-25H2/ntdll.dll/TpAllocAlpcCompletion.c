/*
 * XREFs of TpAllocAlpcCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppAllocAlpcCompletion
 */

NTSTATUS TpAllocAlpcCompletion(
        PTP_ALPC *AlpcReturn,
        HANDLE AlpcPort,
        PTP_ALPC_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  return TppAllocAlpcCompletion(AlpcReturn, AlpcPort, (__int64)Callback, (__int64)Context, (__int64)CallbackEnviron, 0);
}

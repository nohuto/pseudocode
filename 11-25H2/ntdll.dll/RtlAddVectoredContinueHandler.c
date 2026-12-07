/*
 * XREFs of RtlAddVectoredContinueHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAddVectoredHandler
 */

PVOID RtlAddVectoredContinueHandler(ULONG First, PVECTORED_EXCEPTION_HANDLER Handler)
{
  return RtlpAddVectoredHandler(First, Handler, 1u);
}

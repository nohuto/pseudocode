/*
 * XREFs of RtlFreeThreadActivationContextStack
 * Callers:
 *     LdrShutdownThread
 * Callees:
 *     RtlFreeActivationContextStack
 *     RtlpInitializeThreadActivationContextStack
 */

unsigned __int64 RtlFreeThreadActivationContextStack()
{
  struct _TEB *v0; // rbx

  v0 = NtCurrentTeb();
  RtlFreeActivationContextStack((unsigned __int64 *)v0->ActivationContextStackPointer);
  v0->ActivationContextStackPointer = 0LL;
  return RtlpInitializeThreadActivationContextStack((__int64)v0);
}

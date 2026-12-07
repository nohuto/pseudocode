/*
 * XREFs of IoSetIoCompletion
 * Callers:
 *     PspSendJobNotification
 * Callees:
 *     IoSetIoCompletionEx
 */

NTSTATUS __fastcall IoSetIoCompletion(
        void *a1,
        void *a2,
        void *a3,
        NTSTATUS a4,
        ULONG_PTR IoStatusInformation,
        BOOLEAN Quota)
{
  return IoSetIoCompletionEx(a1, a2, a3, a4, IoStatusInformation, Quota, 0LL);
}

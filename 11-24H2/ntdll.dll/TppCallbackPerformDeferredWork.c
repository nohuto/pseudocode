/*
 * XREFs of TppCallbackPerformDeferredWork
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     RtlClearThreadWorkOnBehalfTicket
 *     TppCallbackSendAndDestroyAlpcMessage
 */

NTSTATUS __fastcall TppCallbackPerformDeferredWork(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 228) & 1) != 0 )
  {
    TppCallbackSendAndDestroyAlpcMessage((_TP_CALLBACK_INSTANCE *)a1);
    *(_DWORD *)(a1 + 228) &= ~1u;
  }
  *(_QWORD *)(a1 + 248) = 0LL;
  return RtlClearThreadWorkOnBehalfTicket();
}

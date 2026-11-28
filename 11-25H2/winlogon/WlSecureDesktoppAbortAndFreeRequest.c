/*
 * XREFs of WlSecureDesktoppAbortAndFreeRequest @ 0x1400A2524
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140060A64 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400A21C8 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400A2264 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400A2350 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400A2484 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400A2A30 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppFreeRequest @ 0x1400A273C (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400A2AE8 (WlSecureDesktoppUnsubscribeEvents.c)
 */

__int64 __fastcall WlSecureDesktoppAbortAndFreeRequest(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  RPC_STATUS v4; // eax
  unsigned int v5; // ebx

  v2 = SecureDesktopPendingRequest;
  WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
  v4 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(v2 + 264), a2);
  v5 = I_RpcMapWin32Status(v4);
  WlSecureDesktoppFreeRequest(v2);
  return v5;
}

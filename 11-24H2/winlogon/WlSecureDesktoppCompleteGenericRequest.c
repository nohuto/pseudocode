/*
 * XREFs of WlSecureDesktoppCompleteGenericRequest @ 0x1400A2C98
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400A2770 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400A280C (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A2B28 (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400A2FD0 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     WlSecureDesktoppUnsubscribeEvents @ 0x1400A3088 (WlSecureDesktoppUnsubscribeEvents.c)
 */

int __fastcall WlSecureDesktoppCompleteGenericRequest(__int64 a1, int a2)
{
  RPC_STATUS v3; // ecx
  int result; // eax
  int Reply; // [rsp+38h] [rbp+10h] BYREF

  Reply = a2;
  WlSecureDesktoppUnsubscribeEvents(a1);
  v3 = RpcAsyncCompleteCall(*(PRPC_ASYNC_STATE *)(a1 + 264), &Reply);
  result = 0;
  if ( v3 )
    return I_RpcMapWin32Status(v3);
  return result;
}

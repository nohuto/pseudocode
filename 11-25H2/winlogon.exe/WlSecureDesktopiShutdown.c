/*
 * XREFs of WlSecureDesktopiShutdown
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppRpcServerUninit
 *     WlSecureDesktoppUnsubscribeEvents
 *     WlSecureDesktoppWaitAndDeleteTimeoutTimer
 */

__int64 WlSecureDesktopiShutdown()
{
  __int64 result; // rax
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  unsigned int v3; // ebx

  if ( !SecureDesktopServerIsStarted )
  {
    return 0LL;
  }
  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopServerIsStarted = 0;
  if ( SecureDesktopPendingRequest )
  {
    if ( *(_BYTE *)(SecureDesktopPendingRequest + 348) )
    {
      WlSecureDesktoppUnsubscribeEvents(SecureDesktopPendingRequest);
      v1 = RpcAsyncAbortCall(*(PRPC_ASYNC_STATE *)(SecureDesktopPendingRequest + 264), 0x45Bu);
      I_RpcMapWin32Status(v1);
    }
    else
    {
      WlSecureDesktoppAbortAndFreeRequest(SecureDesktopPendingRequest, 0x45Bu);
    }
    SecureDesktopPendingRequest = 0LL;
  }
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  WlSecureDesktoppWaitAndDeleteTimeoutTimer();
  v2 = WlSecureDesktoppRpcServerUninit();
  v3 = I_RpcMapWin32Status(v2);
  RtlDeleteCriticalSection(&SecureDesktopRequestLock);
  SecureDesktopRequestLock.SpinCount = 0LL;
  result = v3;
  *(_OWORD *)&SecureDesktopRequestLock.DebugInfo = 0LL;
  *(_OWORD *)&SecureDesktopRequestLock.OwningThread = 0LL;
  return result;
}

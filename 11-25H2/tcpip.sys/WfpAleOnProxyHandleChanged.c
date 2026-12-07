/*
 * XREFs of WfpAleOnProxyHandleChanged
 * Callers:
 *     TcpSetSockOptTcb
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WPP_SF_qq
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpAleOnProxyHandleChanged(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleOnProxyHandleChanged");
  NetioNrtDereferenceRecord(*(_QWORD *)(a1 + 728));
  NetioNrtReferenceRecord(a2);
  *(_QWORD *)(a1 + 728) = a2;
  AleReleaseEndpointLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x800000u);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_qq(
                                         WPP_GLOBAL_Control->Logger,
                                         0x20u,
                                         (__int64)&WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids,
                                         a2,
                                         a1);
  }
  return result;
}

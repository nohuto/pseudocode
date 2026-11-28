/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x140282D44
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x140283AD0 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x140283E48 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1402849E8 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x140282AF8 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x140283214 (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x140283264 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+18h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  Flow = 0LL;
  LOBYTE(v5) = IdpIsQosDisabled((__int64)Buf1);
  if ( !v5 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    v7 = IdpQosLookupFlow(Buf1);
    if ( v7 )
    {
      if ( !(unsigned int)IdpQosIsPerIPFlow(Buf1, v6, v7) )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2, 0LL);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}

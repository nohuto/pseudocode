/*
 * XREFs of IdpQosSetFlowOnInboundPkt @ 0x1402832E8
 * Callers:
 *     IdpApplyQosOnPktList @ 0x140283598 (IdpApplyQosOnPktList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     IdpIsQosDisabled @ 0x140282AF8 (IdpIsQosDisabled.c)
 *     IdpQosLookupFlow @ 0x140283264 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosSetFlowOnInboundPkt(__int64 a1, void *a2, void *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 TickCount; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _LOCK_STATE_EX v16; // [rsp+48h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  v6 = 0LL;
  LOBYTE(v7) = IdpIsQosDisabled((__int64)a2);
  if ( !v7 || v8 && (LOBYTE(v9) = IdpIsQosDisabled(v8), !v9) )
  {
    WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v16);
    if ( a3 && IdpQosLookupFlow(a3) )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64((volatile __int64 *)&v11[8], TickCount);
    }
    else
    {
      v11 = IdpQosLookupFlow(a2);
    }
    v12 = NetioAssociateQoSFlowWithNbl(v11[9].Linkage.Flink, a1);
    if ( v12 )
    {
      v14 = WfpReportSysErrorAsNtStatus(v13, (int)"NetioAssociateQoSFlowWithNbl", v12);
      v6 = v14;
      if ( v14 )
        WfpReportError(v14, (int)"IdpQosSetPacerHandleOnInboundPkt");
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v16);
    if ( v6 )
      WfpReportError(v6, (int)"IdpQosSetFlowOnInboundPkt");
  }
  return v6;
}

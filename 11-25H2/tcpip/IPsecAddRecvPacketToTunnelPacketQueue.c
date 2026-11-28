/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue @ 0x14018C628
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401064C0 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189B1C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x14018C064 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  _OWORD *v5; // rsi
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 inserted; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  KIRQL CurrentIrql; // al
  _OWORD *v20; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = a2;
  v5 = 0LL;
  v20 = 0LL;
  v9 = 0;
  v11 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( v11 )
  {
    v14 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v11 + 144) = 0LL;
    *(_QWORD *)(v11 + 208) = v14;
    v15 = WfpAllocFromNPagedLookasideList(&stru_14022DAC0, &v20);
    v5 = v20;
    inserted = v15;
    if ( !v15 )
    {
      v17 = a5;
      *v20 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 4) = a3;
      *((_DWORD *)v5 + 5) = a4;
      *((_DWORD *)v5 + 6) = v17;
      *((_QWORD *)v5 + 1) = v11;
      v11 = 0LL;
      IPSecRefOffloadParams(v16, v21);
      v9 = 1;
      CurrentIrql = KeGetCurrentIrql();
      inserted = IPSecInsertPacketToPacketBatchQueue(
                   v21,
                   v5,
                   (__int64)&IPsecTunnelRecvPacketQueueWorker,
                   (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                   CurrentIrql >= 2u,
                   0);
      if ( !inserted )
        return inserted;
    }
    goto LABEL_6;
  }
  inserted = WfpReportSysErrorAsNtStatus(v10, (int)"NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
  if ( inserted )
  {
LABEL_6:
    if ( v21 && v9 )
    {
      IPSecDeRefSa(4LL, &v21);
      v21 = 0LL;
    }
    if ( v5 )
      IPSecCleanupRecvTunnelDatagramContext(v5, v12);
    if ( v11 )
    {
      LOBYTE(v12) = 1;
      NetioDereferenceNetBufferList(v11, v12);
    }
  }
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPsecAddRecvPacketToTunnelPacketQueue", 2237LL);
  return inserted;
}

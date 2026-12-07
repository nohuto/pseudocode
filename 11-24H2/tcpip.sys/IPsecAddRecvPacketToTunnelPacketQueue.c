/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram
 * Callees:
 *     IPSecCleanupRecvTunnelDatagramContext
 *     IPSecDeRefSa
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecRefOffloadParams
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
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
  __int64 v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+28h] [rbp-30h]
  _OWORD *v22; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v23; // [rsp+68h] [rbp+10h] BYREF

  v23 = a2;
  v5 = 0LL;
  LOBYTE(v21) = 0;
  LOBYTE(v20) = 1;
  v22 = 0LL;
  v9 = 0;
  v11 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, v20, v21);
  if ( v11 )
  {
    v14 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v11 + 144) = 0LL;
    *(_QWORD *)(v11 + 208) = v14;
    v15 = WfpAllocFromNPagedLookasideList(&stru_14022DB40, &v22);
    v5 = v22;
    inserted = v15;
    if ( !v15 )
    {
      v17 = a5;
      *v22 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 4) = a3;
      *((_DWORD *)v5 + 5) = a4;
      *((_DWORD *)v5 + 6) = v17;
      *((_QWORD *)v5 + 1) = v11;
      v11 = 0LL;
      IPSecRefOffloadParams(v16, v23);
      v9 = 1;
      CurrentIrql = KeGetCurrentIrql();
      inserted = IPSecInsertPacketToPacketBatchQueue(
                   (__int64)v23,
                   v5,
                   (__int64)&IPsecTunnelRecvPacketQueueWorker,
                   (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                   CurrentIrql >= 2u,
                   0);
      if ( !inserted )
      {
        return inserted;
      }
    }
    goto LABEL_6;
  }
  inserted = WfpReportSysErrorAsNtStatus(v10, "NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
  if ( inserted )
  {
LABEL_6:
    if ( v23 && v9 )
    {
      IPSecDeRefSa(4LL, &v23);
      v23 = 0LL;
    }
    if ( v5 )
    {
      IPSecCleanupRecvTunnelDatagramContext(v5, v12);
    }
    if ( v11 )
    {
      LOBYTE(v12) = 1;
      NetioDereferenceNetBufferList(v11, v12);
    }
  }
  if ( inserted )
  {
    WfpReportErrorIPSec(inserted, "IPsecAddRecvPacketToTunnelPacketQueue", 2237LL);
  }
  return inserted;
}

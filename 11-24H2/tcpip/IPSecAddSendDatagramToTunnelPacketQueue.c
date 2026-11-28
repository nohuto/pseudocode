/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018C0B4
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189D2C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x1402643AC (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSaFromOutboundContext @ 0x14027E388 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rbp
  __int64 SaFromOutboundContext; // rsi
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 v7; // rcx
  _DWORD *v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 inserted; // rax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // rcx
  char v18; // bl
  KIRQL CurrentIrql; // al
  __int64 v20; // rbx
  int v22; // [rsp+20h] [rbp-58h]
  __int128 v23; // [rsp+30h] [rbp-48h] BYREF
  char v24; // [rsp+40h] [rbp-38h] BYREF
  __int128 v25; // [rsp+50h] [rbp-28h]
  unsigned int v26; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[20];
  v26 = 0;
  v3 = 0;
  v25 = 0LL;
  v23 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)&v24,
    (unsigned int)&v26,
    (__int64)&v23);
  v7 = v26;
  if ( v26 )
  {
    v8 = (_DWORD *)&v23 + 1;
    do
    {
      v3 += *v8;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = 34;
  LOBYTE(v22) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v9 = 54;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v9), (unsigned int)v25, 0LL, v22, 0);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10, v1);
    *(_QWORD *)(v12 + 208) = 0LL;
    v14 = *(_DWORD *)(v12 + 136);
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v1, v15);
    a1[20] = v12;
    IPSecRefOffloadParams(v17, SaFromOutboundContext);
    v18 = *(_QWORD *)(SecurityContext + 624) != 0LL;
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u,
                 v18);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v20 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue", 1977LL);
  return v20;
}

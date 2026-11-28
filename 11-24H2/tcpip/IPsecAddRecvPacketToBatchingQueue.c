/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1400F477C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     WfpAllocFromNPagedLookasideList @ 0x140106220 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     Feature_30656824__private_IsEnabledDeviceUsageNoInline @ 0x1401874A8 (Feature_30656824__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_532385081__private_IsEnabledDeviceUsageNoInline @ 0x1401874FC (Feature_532385081__private_IsEnabledDeviceUsageNoInline.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1401875A4 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1401881E8 (IPsecGetSpiFromIPsecHeader.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189D2C (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x14026B644 (IPSecSetInboundContextRecvPacketBatched.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x14027AEF4 (IPSecCreateInboundPacketContext.c)
 *     IPSecIsSaTunnelMode @ 0x14027D5E8 (IPSecIsSaTunnelMode.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x14027E308 (IPSecAcquireReadLockHashTable.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  __int64 v6; // rsi
  void *v7; // rdi
  bool v8; // r12
  bool v9; // r15
  char v10; // r14
  __int64 SpiFromIPsecHeader; // rbx
  __int64 v12; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  const char *v21; // rdx
  bool v22; // r13
  __int64 v24; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v26; // rax
  _QWORD *v27; // rdx
  _QWORD *v29; // rcx
  int v30; // eax
  KIRQL CurrentIrql; // al
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v35; // [rsp+30h] [rbp-30h] BYREF
  __int64 v36; // [rsp+38h] [rbp-28h] BYREF
  __int64 v37; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-18h] BYREF
  PVOID Entry; // [rsp+50h] [rbp-10h] BYREF
  __int64 v40; // [rsp+58h] [rbp-8h]
  unsigned int v42; // [rsp+B0h] [rbp+50h] BYREF
  __int16 v43; // [rsp+B8h] [rbp+58h] BYREF
  char v44; // [rsp+BAh] [rbp+5Ah]

  v35 = a3;
  v42 = a4;
  v40 = 0LL;
  LODWORD(v36) = 0;
  v43 = 0;
  v6 = 0LL;
  v44 = 0;
  v7 = 0LL;
  v38 = 0LL;
  v8 = 0;
  v37 = 0LL;
  Entry = 0LL;
  v9 = 0;
  v10 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v42, &v35);
    if ( SpiFromIPsecHeader )
      goto LABEL_28;
    a4 = v42;
    v9 = v42 == 50;
  }
  v40 = *(_QWORD *)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v40, a4, &v36);
  if ( !SpiFromIPsecHeader )
  {
    IPSecAcquireReadLockHashTable(&v43);
    SpiFromIPsecHeader = IPSecLookupInboundSaBySPI((unsigned int)v36, &v37);
    if ( SpiFromIPsecHeader )
    {
      IPSecReleaseWriteLockHashTable(&v43);
      v22 = 0;
      LOBYTE(v42) = 0;
      v36 = 0LL;
      v38 = (_QWORD *)SpiFromIPsecHeader;
      goto LABEL_29;
    }
    if ( (Feature_532385081__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_532385081__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_532385081__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      IPSecRefOffloadParams(v12, v37);
      if ( (Feature_30656824__private_featureState & 0x10) != 0
         ? Feature_30656824__private_featureState & 1
         : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = 1;
      }
    }
    IPSecReleaseWriteLockHashTable(&v43);
    if ( (Feature_532385081__private_featureState & 0x10) != 0 )
      v16 = Feature_532385081__private_featureState & 1;
    else
      v16 = Feature_532385081__private_IsEnabledDeviceUsageNoInline();
    if ( !v16 )
    {
      IPSecRefOffloadParams(v15, v37);
      if ( (Feature_30656824__private_featureState & 0x10) != 0
         ? Feature_30656824__private_featureState & 1
         : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = 1;
      }
    }
    v9 = 0;
    v18 = NetioRetreatNetBuffer(v40, v35, 0LL);
    if ( v18 )
    {
      v20 = v18;
      v21 = "NetioRetreatNetBuffer";
LABEL_26:
      SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v19, v21, v20);
LABEL_27:
      v7 = v38;
      goto LABEL_28;
    }
    v6 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v6 )
    {
      v20 = 3221225626LL;
      v21 = "NetioAllocateAndReferenceVacantNetBufferList";
      goto LABEL_26;
    }
    v24 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v6 + 144) = 0LL;
    *(_QWORD *)(v6 + 208) = v24;
    IsSaTunnelMode = IPSecIsSaTunnelMode(v37);
    v26 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v38);
    v7 = v38;
    SpiFromIPsecHeader = v26;
    if ( !v26 )
    {
      v27 = v38;
      v38[1] = v37;
      SpiFromIPsecHeader = IpSecSetSecurityContext(v6, v27);
      if ( !SpiFromIPsecHeader )
      {
        IPSecSetInboundContextRecvPacketBatched(v7);
        if ( (Feature_30656824__private_featureState & 0x10) != 0
           ? Feature_30656824__private_featureState & 1
           : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
        {
          v7 = 0LL;
          v38 = 0LL;
          v10 = 0;
        }
        else
        {
          v7 = v38;
        }
        SpiFromIPsecHeader = WfpAllocFromNPagedLookasideList(&Lookaside, &Entry);
        if ( !SpiFromIPsecHeader )
        {
          v29 = Entry;
          *(_OWORD *)Entry = 0LL;
          v29[2] = 0LL;
          *((_DWORD *)v29 + 4) = a2;
          *((_DWORD *)v29 + 5) = a5;
          v29[1] = v6;
          v6 = 0LL;
          IPSecRefOffloadParams(v29, v37);
          if ( (Feature_30656824__private_featureState & 0x10) != 0 )
            v30 = Feature_30656824__private_featureState & 1;
          else
            v30 = Feature_30656824__private_IsEnabledDeviceUsageNoInline();
          v8 = v30 != 0;
          CurrentIrql = KeGetCurrentIrql();
          SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                 v37,
                                 (_DWORD)Entry,
                                 (unsigned int)&IPsecRecvPacketQueueWorker,
                                 (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                 CurrentIrql >= 2u,
                                 0);
          if ( SpiFromIPsecHeader )
            goto LABEL_27;
          Entry = 0LL;
          v7 = 0LL;
          v37 = 0LL;
        }
      }
    }
  }
LABEL_28:
  LOBYTE(v42) = v10;
  v22 = v8;
  v36 = v6;
  v38 = (_QWORD *)SpiFromIPsecHeader;
  if ( !SpiFromIPsecHeader )
    return SpiFromIPsecHeader;
LABEL_29:
  if ( v9 && v40 )
    NetioRetreatNetBuffer(v40, v35, 0LL);
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    if ( (Feature_30656824__private_featureState & 0x10) != 0
       ? Feature_30656824__private_featureState & 1
       : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
    {
      v37 = 0LL;
      v8 = v22;
      SpiFromIPsecHeader = (__int64)v38;
      v6 = v36;
      v10 = v42;
    }
  }
  if ( !v37 )
    goto LABEL_67;
  if ( (Feature_30656824__private_featureState & 0x10) != 0 )
    v32 = Feature_30656824__private_featureState & 1;
  else
    v32 = Feature_30656824__private_IsEnabledDeviceUsageNoInline();
  if ( v32 )
  {
    if ( v10 )
      IPSecDeRefSa(4LL, &v37);
    if ( !v8 )
      goto LABEL_66;
    v33 = 24LL;
  }
  else
  {
    v33 = 4LL;
  }
  IPSecDeRefSa(v33, &v37);
LABEL_66:
  v37 = 0LL;
LABEL_67:
  if ( Entry )
    IPSecCleanupBatchedRecvDatagramContext(Entry);
  if ( v6 )
    NetioDereferenceNetBufferList(v6, 1LL);
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8298LL);
  return SpiFromIPsecHeader;
}

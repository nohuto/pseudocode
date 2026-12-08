/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue
 * Callers:
 *     IppReceiveHeadersHelper
 * Callees:
 *     Feature_30656824__private_IsEnabledDeviceUsageNoInline
 *     Feature_532385081__private_IsEnabledDeviceUsageNoInline
 *     IPSecAcquireReadLockHashTable
 *     IPSecCleanupBatchedRecvDatagramContext
 *     IPSecCreateInboundPacketContext
 *     IPSecDeRefSa
 *     IPSecDestroyInboundPacketContext
 *     IPsecGetSpiFromIPsecHeader
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecIsSaTunnelMode
 *     IPSecLookupInboundSaBySPI
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IPSecSetInboundContextRecvPacketBatched
 *     IpSecSetSecurityContext
 *     IPsecSkipUdpHeaderForUdpEspNbl
 *     NetioRetreatNetBuffer
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

_QWORD *__fastcall IPsecAddRecvPacketToBatchingQueue(const NET_BUFFER_LIST *a1, int a2, ULONG a3, int a4, int a5)
{
  NET_BUFFER_LIST *v6; // rsi
  _DWORD *v7; // rdi
  bool v8; // r12
  bool v9; // r15
  char v10; // r14
  __int64 v11; // rdx
  _QWORD *SpiFromIPsecHeader; // rbx
  __int64 v13; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v16; // rcx
  int v17; // eax
  NDIS_STATUS v19; // eax
  __int64 v20; // rcx
  int v21; // r8d
  const char *v22; // rdx
  bool v23; // r13
  void *v25; // rax
  int IsSaTunnelMode; // eax
  __int64 InboundPacketContext; // rax
  __int64 v28; // rdx
  _QWORD *v30; // rcx
  int v31; // eax
  KIRQL CurrentIrql; // al
  int v33; // eax
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-40h]
  __int64 v37; // [rsp+28h] [rbp-38h]
  ULONG v38; // [rsp+30h] [rbp-30h] BYREF
  NET_BUFFER_LIST *v39; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v40; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-18h] BYREF
  PVOID Entry; // [rsp+50h] [rbp-10h] BYREF
  _NET_BUFFER *FirstNetBuffer; // [rsp+58h] [rbp-8h]
  int v45; // [rsp+B0h] [rbp+50h] BYREF
  _LOCK_STATE_EX v46; // [rsp+B8h] [rbp+58h] BYREF

  v38 = a3;
  v45 = a4;
  FirstNetBuffer = 0LL;
  LODWORD(v39) = 0;
  *(_WORD *)&v46.OldIrql = 0;
  v6 = 0LL;
  v46.Flags = 0;
  v7 = 0LL;
  v41 = 0LL;
  v8 = 0;
  v40 = 0LL;
  Entry = 0LL;
  v9 = 0;
  v10 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = (_QWORD *)IPsecSkipUdpHeaderForUdpEspNbl((__int64)a1, a2, &v45, &v38);
    if ( SpiFromIPsecHeader )
    {
      goto LABEL_28;
    }
    a4 = v45;
    v9 = v45 == 50;
  }
  FirstNetBuffer = a1->FirstNetBuffer;
  SpiFromIPsecHeader = (_QWORD *)IPsecGetSpiFromIPsecHeader(FirstNetBuffer, a4, &v39);
  if ( !SpiFromIPsecHeader )
  {
    IPSecAcquireReadLockHashTable(&v46);
    SpiFromIPsecHeader = (_QWORD *)IPSecLookupInboundSaBySPI((int)v39, (__int64 *)&v40);
    if ( SpiFromIPsecHeader )
    {
      IPSecReleaseWriteLockHashTable(&v46);
      v23 = 0;
      LOBYTE(v45) = 0;
      v39 = 0LL;
      v41 = SpiFromIPsecHeader;
      goto LABEL_29;
    }
    if ( (Feature_532385081__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_532385081__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_532385081__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      IPSecRefOffloadParams(v13, v40);
      if ( (Feature_30656824__private_featureState & 0x10) != 0
         ? Feature_30656824__private_featureState & 1
         : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = 1;
      }
    }
    IPSecReleaseWriteLockHashTable(&v46);
    if ( (Feature_532385081__private_featureState & 0x10) != 0 )
    {
      v17 = Feature_532385081__private_featureState & 1;
    }
    else
    {
      v17 = Feature_532385081__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v17 )
    {
      IPSecRefOffloadParams(v16, v40);
      if ( (Feature_30656824__private_featureState & 0x10) != 0
         ? Feature_30656824__private_featureState & 1
         : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
      {
        v10 = 1;
      }
    }
    v9 = 0;
    v19 = NetioRetreatNetBuffer(FirstNetBuffer, v38, 0);
    if ( v19 )
    {
      v21 = v19;
      v22 = "NetioRetreatNetBuffer";
LABEL_26:
      SpiFromIPsecHeader = (_QWORD *)WfpReportSysErrorAsNtStatus(v20, v22, v21);
LABEL_27:
      v7 = v41;
      goto LABEL_28;
    }
    LOBYTE(v37) = 0;
    LOBYTE(v36) = 1;
    v6 = (NET_BUFFER_LIST *)NetioAllocateAndReferenceVacantNetBufferList((__int64)a1, 0LL, 0LL, 0LL, v36, v37);
    if ( !v6 )
    {
      v21 = -1073741670;
      v22 = "NetioAllocateAndReferenceVacantNetBufferList";
      goto LABEL_26;
    }
    v25 = (void *)LODWORD(a1->NetBufferListInfo[8]);
    v6->NetBufferListInfo[0] = 0LL;
    v6->NetBufferListInfo[8] = v25;
    IsSaTunnelMode = IPSecIsSaTunnelMode((__int64)v40);
    InboundPacketContext = IPSecCreateInboundPacketContext(IsSaTunnelMode, (void **)&v41);
    v7 = v41;
    SpiFromIPsecHeader = (_QWORD *)InboundPacketContext;
    if ( !InboundPacketContext )
    {
      v28 = (__int64)v41;
      v41[1] = v40;
      SpiFromIPsecHeader = (_QWORD *)IpSecSetSecurityContext(v6, v28);
      if ( !SpiFromIPsecHeader )
      {
        IPSecSetInboundContextRecvPacketBatched(v7);
        if ( (Feature_30656824__private_featureState & 0x10) != 0
           ? Feature_30656824__private_featureState & 1
           : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
        {
          v7 = 0LL;
          v41 = 0LL;
          v10 = 0;
        }
        else
        {
          v7 = v41;
        }
        SpiFromIPsecHeader = (_QWORD *)WfpAllocFromNPagedLookasideList(&Lookaside, &Entry);
        if ( !SpiFromIPsecHeader )
        {
          v30 = Entry;
          *(_OWORD *)Entry = 0LL;
          v30[2] = 0LL;
          *((_DWORD *)v30 + 4) = a2;
          *((_DWORD *)v30 + 5) = a5;
          v30[1] = v6;
          v6 = 0LL;
          IPSecRefOffloadParams((__int64)v30, v40);
          if ( (Feature_30656824__private_featureState & 0x10) != 0 )
          {
            v31 = Feature_30656824__private_featureState & 1;
          }
          else
          {
            v31 = Feature_30656824__private_IsEnabledDeviceUsageNoInline();
          }
          v8 = v31 != 0;
          CurrentIrql = KeGetCurrentIrql();
          SpiFromIPsecHeader = (_QWORD *)IPSecInsertPacketToPacketBatchQueue(
                                           (__int64)v40,
                                           Entry,
                                           (__int64)IPsecRecvPacketQueueWorker,
                                           (__int64)IPsecRecvPacketQueueInlineWorker,
                                           CurrentIrql >= 2u,
                                           0);
          if ( SpiFromIPsecHeader )
          {
            goto LABEL_27;
          }
          Entry = 0LL;
          v7 = 0LL;
          v40 = 0LL;
        }
      }
    }
  }
LABEL_28:
  LOBYTE(v45) = v10;
  v23 = v8;
  v39 = v6;
  v41 = SpiFromIPsecHeader;
  if ( !SpiFromIPsecHeader )
  {
    return SpiFromIPsecHeader;
  }
LABEL_29:
  if ( v9 && FirstNetBuffer )
  {
    NetioRetreatNetBuffer(FirstNetBuffer, v38, 0);
  }
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    if ( (Feature_30656824__private_featureState & 0x10) != 0
       ? Feature_30656824__private_featureState & 1
       : Feature_30656824__private_IsEnabledDeviceUsageNoInline() )
    {
      v40 = 0LL;
      v8 = v23;
      SpiFromIPsecHeader = v41;
      v6 = v39;
      v10 = v45;
    }
  }
  if ( !v40 )
  {
    goto LABEL_67;
  }
  if ( (Feature_30656824__private_featureState & 0x10) != 0 )
  {
    v33 = Feature_30656824__private_featureState & 1;
  }
  else
  {
    v33 = Feature_30656824__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v33 )
  {
    if ( v10 )
    {
      IPSecDeRefSa(4LL, &v40);
    }
    if ( !v8 )
    {
      goto LABEL_66;
    }
    v34 = 24LL;
  }
  else
  {
    v34 = 4LL;
  }
  IPSecDeRefSa(v34, &v40);
LABEL_66:
  v40 = 0LL;
LABEL_67:
  if ( Entry )
  {
    IPSecCleanupBatchedRecvDatagramContext(Entry, v11);
  }
  if ( v6 )
  {
    NetioDereferenceNetBufferList((__int64)v6, 1LL);
  }
  WfpReportErrorIPSec((int)SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8298LL);
  return SpiFromIPsecHeader;
}

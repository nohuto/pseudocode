/*
 * XREFs of ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisAllocateAndInitializeTimestampForFilter@@YAPEAU_NDIS_TIMESTAMP_CAPABILITIES@@PEAU1@@Z
 *     ?ndisFAllocateFilterOffload@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisUpdateFilterFakeStatus@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisMSleep
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisIndicateInitialStateToFilter(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rsi
  _NDIS_FILTER_BLOCK *HigherFilter; // rdi
  char v4; // r13
  KIRQL v5; // al
  KIRQL v6; // r12
  bool v7; // cf
  unsigned __int64 *p_Lock; // rcx
  _NDIS_MINIPORT_OFFLOAD *v9; // rcx
  void (__fastcall *v10)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopHwTimestampCapabilities; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *v12; // rax
  _NDIS_TIMESTAMP_CAPABILITIES *TopTimestampConfig; // rax
  unsigned __int8 XState; // al
  void (__stdcall *v15)(PVOID); // rax
  void (__fastcall *v16)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int); // rcx
  unsigned int v17; // eax
  KSPIN_LOCK *v18; // rcx
  unsigned int Flags; // eax
  _NDIS_FILTER_TASK_OFFLOAD *Offload; // rdx
  void (__fastcall *v21)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // rax
  _NDIS_FILTER_BLOCK *v22; // rcx
  _NDIS_MINIPORT_BLOCK *v23; // rax
  KIRQL v24; // dl
  KSPIN_LOCK *v25; // rcx
  unsigned int v26; // eax
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCapabilities; // rax
  KIRQL v28; // dl
  KSPIN_LOCK *v29; // rcx
  unsigned int v30; // eax
  _NDIS_TIMESTAMP_CAPABILITIES *HwTimestampCurrentConfig; // rax
  bool v32; // zf
  _NDIS_TIMESTAMP_CAPABILITIES *v33; // rax
  _NDIS_OFFLOAD *p_TopCapabilities; // rcx
  __int128 v35; // xmm0
  _NDIS_FILTER_TASK_OFFLOAD *v36; // rdx
  KIRQL v37; // dl
  __int128 v38; // xmm0
  unsigned int *p_UdpEsp; // rdx
  _NDIS_FILTER_TASK_OFFLOAD *v40; // rdx
  _NDIS_FILTER_BLOCK *v41; // rcx
  _NDIS_MINIPORT_BLOCK *v42; // rax
  KIRQL v43; // dl
  unsigned int v44; // eax
  KSPIN_LOCK *v45; // rcx
  _NDIS_TIMESTAMP_CAPABILITIES *v46; // rax
  void *v47; // rax
  KIRQL v48; // dl
  KIRQL v49; // dl
  _NDIS_TIMESTAMP_CAPABILITIES *v50; // rax
  __int64 v51; // [rsp+30h] [rbp-D0h] BYREF
  _NDIS_FILTER_BLOCK *LowerFilter; // [rsp+38h] [rbp-C8h]
  struct _NDIS_STATUS_INDICATION v53; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v54; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v55; // [rsp+C0h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  __int128 v57; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v58; // [rsp+E8h] [rbp-18h]
  __int128 v59; // [rsp+F8h] [rbp-8h]
  __int64 v60; // [rsp+108h] [rbp+8h]
  _OWORD v61[14]; // [rsp+110h] [rbp+10h] BYREF

  Miniport = a1->Miniport;
  HigherFilter = a1->HigherFilter;
  LowerFilter = a1->LowerFilter;
  LOBYTE(v51) = 0;
  memset(&v53, 0, sizeof(v53));
  memset(v61, 0, 0xDCuLL);
  v57 = 0LL;
  v60 = 0LL;
  v4 = 1;
  v58 = 0LL;
  v59 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Bu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1,
      v51);
  }
  v54 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  while ( 1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
    v6 = v5;
    a1->LockThread = KeGetCurrentThread();
    v7 = (a1->Flags & 0x2000) != 0;
    p_Lock = &a1->Lock;
    a1->LockThread = 0LL;
    if ( !v7 )
    {
      break;
    }
    KeReleaseSpinLock(p_Lock, v5);
    if ( KeGetCurrentIrql() == 2 )
    {
      KeStallExecutionProcessor(1u);
    }
    else
    {
      NdisMSleep(0x32u);
    }
  }
  a1->Flags |= 0x2000u;
  KeReleaseSpinLockFromDpcLevel(p_Lock);
  *(_QWORD *)((char *)&v54 + 4) = *(_QWORD *)&a1->MediaConnectState;
  v55 = *(_OWORD *)&a1->XmitLinkSpeed;
  v56 = *(_QWORD *)&a1->PauseFunctions;
  LODWORD(v54) = 2621824;
  if ( HigherFilter )
  {
    while ( 1 )
    {
      LOBYTE(v51) = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
      v18 = &HigherFilter->Lock;
      HigherFilter->LockThread = KeGetCurrentThread();
      Flags = HigherFilter->Flags;
      HigherFilter->LockThread = 0LL;
      if ( (Flags & 0x2000) == 0 )
      {
        break;
      }
      KeReleaseSpinLock(v18, v51);
      if ( KeGetCurrentIrql() == 2 )
      {
        KeStallExecutionProcessor(1u);
      }
      else
      {
        NdisMSleep(0x32u);
      }
    }
    HigherFilter->Flags |= 0x2000u;
    KeReleaseSpinLockFromDpcLevel(v18);
    Offload = HigherFilter->Offload;
    if ( Offload )
    {
      v61[0] = *(_OWORD *)&Offload->OffloadCaps.Header.Type;
      v61[1] = *(_OWORD *)((char *)&Offload->OffloadCaps.Checksum.IPv4Receive + 4);
      v61[2] = *(_OWORD *)((char *)&Offload->OffloadCaps.Checksum.IPv6Receive + 4);
      v61[3] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&Offload->OffloadCaps.LsoV1.IPv4 + 12);
      v61[4] = *(_OWORD *)&Offload->OffloadCaps.IPsecV1.Supported.IPv4Options;
      v61[5] = *(_OWORD *)&Offload->OffloadCaps.LsoV2.IPv4.Encapsulation;
      v61[6] = *(_OWORD *)&Offload->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize;
      v38 = *(_OWORD *)&Offload->OffloadCaps.IPsecV2.Encapsulation;
      p_UdpEsp = &Offload->OffloadCaps.IPsecV2.UdpEsp;
      v32 = a1->Offload == 0LL;
      v61[7] = v38;
      v61[8] = *(_OWORD *)p_UdpEsp;
      v61[9] = *((_OWORD *)p_UdpEsp + 1);
      v61[10] = *((_OWORD *)p_UdpEsp + 2);
      v61[11] = *((_OWORD *)p_UdpEsp + 3);
      v61[12] = *((_OWORD *)p_UdpEsp + 4);
      *(_QWORD *)&v61[13] = *((_QWORD *)p_UdpEsp + 10);
      DWORD2(v61[13]) = p_UdpEsp[22];
      if ( v32 && (unsigned int)ndisFAllocateFilterOffload(a1) )
      {
        v4 = 0;
      }
      else
      {
        v40 = a1->Offload;
        *(_OWORD *)&v40->OffloadCaps.Header.Type = v61[0];
        *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv4Receive + 4) = v61[1];
        *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv6Receive + 4) = v61[2];
        *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v40->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v61[3];
        *(_OWORD *)&v40->OffloadCaps.IPsecV1.Supported.IPv4Options = v61[4];
        *(_OWORD *)&v40->OffloadCaps.LsoV2.IPv4.Encapsulation = v61[5];
        *(_OWORD *)&v40->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize = v61[6];
        v40 = (_NDIS_FILTER_TASK_OFFLOAD *)((char *)v40 + 128);
        *(_OWORD *)&v40[-1].OffloadCaps.UdpSegmentation.IPv6.MaxOffLoadSize = v61[7];
        *(_OWORD *)&v40->OffloadCaps.Header.Type = v61[8];
        *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv4Receive + 4) = v61[9];
        *(_OWORD *)((char *)&v40->OffloadCaps.Checksum.IPv6Receive + 4) = v61[10];
        *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v40->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v61[11];
        *(_OWORD *)&v40->OffloadCaps.IPsecV1.Supported.IPv4Options = v61[12];
        *(_QWORD *)&v40->OffloadCaps.LsoV2.IPv4.Encapsulation = *(_QWORD *)&v61[13];
        v41 = LowerFilter;
        v40->OffloadCaps.LsoV2.IPv4.MinSegmentCount = DWORD2(v61[13]);
        *(_OWORD *)&v53.Header.Type = 0LL;
        v42 = Miniport;
        v53.Header = (_NDIS_OBJECT_HEADER)7340440;
        if ( v41 )
        {
          v42 = (_NDIS_MINIPORT_BLOCK *)v41;
        }
        memset(&v53.Guid, 0, 52);
        v53.SourceHandle = v42;
        memset(&v53.PortNumber, 0, 32);
        v53.StatusBuffer = v61;
        v53.StatusCode = 1073872902;
        v53.StatusBufferSize = 220;
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
        v43 = v51;
        HigherFilter->Flags &= ~0x2000u;
        HigherFilter->LockThread = 0LL;
        KeReleaseSpinLock(&HigherFilter->Lock, v43);
        ndisFIndicateStatusToFilter(a1, &v53);
        while ( 1 )
        {
          NDIS_ACQUIRE_FILTER_SPIN_LOCK(HigherFilter, (unsigned __int8 *)&v51);
          v44 = HigherFilter->Flags;
          v45 = &HigherFilter->Lock;
          HigherFilter->LockThread = 0LL;
          if ( (v44 & 0x2000) == 0 )
          {
            break;
          }
          KeReleaseSpinLock(v45, v51);
          if ( KeGetCurrentIrql() == 2 )
          {
            KeStallExecutionProcessor(1u);
          }
          else
          {
            NdisMSleep(0x32u);
          }
        }
        HigherFilter->Flags |= 0x2000u;
        KeReleaseSpinLockFromDpcLevel(v45);
      }
    }
    v21 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
    if ( HigherFilter->MediaConnectState != MediaConnectStateConnected )
    {
      v21 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFakeFilterReceiveHandler;
    }
    v22 = LowerFilter;
    a1->FilterIndicateReceiveNetBufferListsHandler = v21;
    *(_OWORD *)&v53.Header.Type = 0LL;
    v23 = Miniport;
    v53.Header = (_NDIS_OBJECT_HEADER)7340440;
    if ( v22 )
    {
      v23 = (_NDIS_MINIPORT_BLOCK *)v22;
    }
    memset(&v53.Guid, 0, 52);
    v53.SourceHandle = v23;
    memset(&v53.PortNumber, 0, 32);
    v53.StatusBuffer = &v54;
    v53.StatusCode = 1073807383;
    v53.StatusBufferSize = 40;
    NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
    v24 = v51;
    HigherFilter->Flags &= ~0x2000u;
    HigherFilter->LockThread = 0LL;
    KeReleaseSpinLock(&HigherFilter->Lock, v24);
    ndisFIndicateStatusToFilter(a1, &v53);
    while ( 1 )
    {
      LOBYTE(v51) = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
      v25 = &HigherFilter->Lock;
      HigherFilter->LockThread = KeGetCurrentThread();
      v26 = HigherFilter->Flags;
      HigherFilter->LockThread = 0LL;
      if ( (v26 & 0x2000) == 0 )
      {
        break;
      }
      KeReleaseSpinLock(v25, v51);
      if ( KeGetCurrentIrql() == 2 )
      {
        KeStallExecutionProcessor(1u);
      }
      else
      {
        NdisMSleep(0x32u);
      }
    }
    HigherFilter->Flags |= 0x2000u;
    KeReleaseSpinLockFromDpcLevel(v25);
    HwTimestampCapabilities = HigherFilter->HwTimestampCapabilities;
    if ( HwTimestampCapabilities )
    {
      v32 = a1->HwTimestampCapabilities == 0LL;
      v57 = *(_OWORD *)&HwTimestampCapabilities->Header.Type;
      v58 = *(_OWORD *)&HwTimestampCapabilities->CrossTimestamp;
      v59 = *(_OWORD *)&HwTimestampCapabilities->Reserved2;
      v60 = *(_QWORD *)&HwTimestampCapabilities->TimestampFlags.AllReceiveHw;
      if ( !v32
        || (v46 = ndisAllocateAndInitializeTimestampForFilter(HigherFilter->HwTimestampCapabilities),
            (a1->HwTimestampCapabilities = v46) != 0LL) )
      {
        if ( v4 )
        {
          v47 = Miniport;
          *(_OWORD *)&v53.Header.Type = 0LL;
          if ( LowerFilter )
          {
            v47 = LowerFilter;
          }
          v53.Header = (_NDIS_OBJECT_HEADER)7340440;
          memset(&v53.Guid, 0, 52);
          v53.SourceHandle = v47;
          v53.StatusBufferSize = 56;
          memset(&v53.PortNumber, 0, 32);
          v53.StatusBuffer = &v57;
          v53.StatusCode = 1074073600;
          NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
          v48 = v51;
          HigherFilter->Flags &= ~0x2000u;
          HigherFilter->LockThread = 0LL;
          KeReleaseSpinLock(&HigherFilter->Lock, v48);
          ndisFIndicateStatusToFilter(a1, &v53);
        }
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
      v28 = v51;
      HigherFilter->Flags &= ~0x2000u;
      HigherFilter->LockThread = 0LL;
      KeReleaseSpinLock(&HigherFilter->Lock, v28);
    }
    while ( 1 )
    {
      LOBYTE(v51) = KeAcquireSpinLockRaiseToDpc(&HigherFilter->Lock);
      v29 = &HigherFilter->Lock;
      HigherFilter->LockThread = KeGetCurrentThread();
      v30 = HigherFilter->Flags;
      HigherFilter->LockThread = 0LL;
      if ( (v30 & 0x2000) == 0 )
      {
        break;
      }
      KeReleaseSpinLock(v29, v51);
      if ( KeGetCurrentIrql() == 2 )
      {
        KeStallExecutionProcessor(1u);
      }
      else
      {
        NdisMSleep(0x32u);
      }
    }
    HigherFilter->Flags |= 0x2000u;
    KeReleaseSpinLockFromDpcLevel(v29);
    HwTimestampCurrentConfig = HigherFilter->HwTimestampCurrentConfig;
    if ( !HwTimestampCurrentConfig )
    {
      NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
      v37 = v51;
      HigherFilter->Flags &= ~0x2000u;
      HigherFilter->LockThread = 0LL;
      KeReleaseSpinLock(&HigherFilter->Lock, v37);
      goto LABEL_15;
    }
    v32 = a1->HwTimestampCurrentConfig == 0LL;
    v57 = *(_OWORD *)&HwTimestampCurrentConfig->Header.Type;
    v58 = *(_OWORD *)&HwTimestampCurrentConfig->CrossTimestamp;
    v59 = *(_OWORD *)&HwTimestampCurrentConfig->Reserved2;
    v60 = *(_QWORD *)&HwTimestampCurrentConfig->TimestampFlags.AllReceiveHw;
    if ( !v32
      || (v33 = ndisAllocateAndInitializeTimestampForFilter(HigherFilter->HwTimestampCurrentConfig),
          (a1->HwTimestampCurrentConfig = v33) != 0LL) )
    {
      if ( v4 )
      {
        *(_OWORD *)&v53.Header.Type = 0LL;
        if ( LowerFilter )
        {
          Miniport = (_NDIS_MINIPORT_BLOCK *)LowerFilter;
        }
        v53.Header = (_NDIS_OBJECT_HEADER)7340440;
        memset(&v53.Guid, 0, 52);
        v53.SourceHandle = Miniport;
        memset(&v53.PortNumber, 0, 32);
        v53.StatusBuffer = &v57;
        v53.StatusCode = 1074073601;
        v53.StatusBufferSize = 56;
        NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilter);
        v49 = v51;
        HigherFilter->Flags &= ~0x2000u;
        HigherFilter->LockThread = 0LL;
        KeReleaseSpinLock(&HigherFilter->Lock, v49);
        goto LABEL_83;
      }
    }
  }
  else
  {
    ndisMAcquireStInLockWithSpinLock(Miniport, (unsigned __int8 *)&v51);
    v9 = Miniport->Offload;
    if ( v9 && v9->SupportsOffload )
    {
      p_TopCapabilities = &v9->TopCapabilities;
      v61[0] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v61[1] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v61[2] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v61[3] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v61[4] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      v61[5] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      v61[6] = *(_OWORD *)&p_TopCapabilities->LsoV2.IPv6.MaxOffLoadSize;
      v35 = *(_OWORD *)&p_TopCapabilities->IPsecV2.Encapsulation;
      p_TopCapabilities = (_NDIS_OFFLOAD *)((char *)p_TopCapabilities + 128);
      v61[7] = v35;
      v61[8] = *(_OWORD *)&p_TopCapabilities->Header.Type;
      v61[9] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv4Receive + 4);
      v61[10] = *(_OWORD *)((char *)&p_TopCapabilities->Checksum.IPv6Receive + 4);
      v61[11] = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&p_TopCapabilities->LsoV1.IPv4 + 12);
      v61[12] = *(_OWORD *)&p_TopCapabilities->IPsecV1.Supported.IPv4Options;
      *(_QWORD *)&v61[13] = *(_QWORD *)&p_TopCapabilities->LsoV2.IPv4.Encapsulation;
      DWORD2(v61[13]) = p_TopCapabilities->LsoV2.IPv4.MinSegmentCount;
      if ( a1->Offload || !(unsigned int)ndisFAllocateFilterOffload(a1) )
      {
        v36 = a1->Offload;
        *(_OWORD *)&v36->OffloadCaps.Header.Type = v61[0];
        *(_OWORD *)((char *)&v36->OffloadCaps.Checksum.IPv4Receive + 4) = v61[1];
        *(_OWORD *)((char *)&v36->OffloadCaps.Checksum.IPv6Receive + 4) = v61[2];
        *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v36->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v61[3];
        *(_OWORD *)&v36->OffloadCaps.IPsecV1.Supported.IPv4Options = v61[4];
        *(_OWORD *)&v36->OffloadCaps.LsoV2.IPv4.Encapsulation = v61[5];
        *(_OWORD *)&v36->OffloadCaps.LsoV2.IPv6.MaxOffLoadSize = v61[6];
        v36 = (_NDIS_FILTER_TASK_OFFLOAD *)((char *)v36 + 128);
        *(_OWORD *)&v36[-1].OffloadCaps.UdpSegmentation.IPv6.MaxOffLoadSize = v61[7];
        *(_OWORD *)&v36->OffloadCaps.Header.Type = v61[8];
        *(_OWORD *)((char *)&v36->OffloadCaps.Checksum.IPv4Receive + 4) = v61[9];
        *(_OWORD *)((char *)&v36->OffloadCaps.Checksum.IPv6Receive + 4) = v61[10];
        *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v36->OffloadCaps.LsoV1.IPv4 + 12) = (_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4>)v61[11];
        *(_OWORD *)&v36->OffloadCaps.IPsecV1.Supported.IPv4Options = v61[12];
        *(_QWORD *)&v36->OffloadCaps.LsoV2.IPv4.Encapsulation = *(_QWORD *)&v61[13];
        v36->OffloadCaps.LsoV2.IPv4.MinSegmentCount = DWORD2(v61[13]);
        *((_DWORD *)&v53.Header + 1) = 0;
        v53.Header = (_NDIS_OBJECT_HEADER)7340440;
        memset(&v53.Guid, 0, 52);
        v53.StatusBuffer = v61;
        memset(&v53.PortNumber, 0, 32);
        v53.SourceHandle = Miniport;
        v53.StatusCode = 1073872902;
        v53.StatusBufferSize = 220;
        ndisMReleaseStInLockAndSpinLock(Miniport, v51);
        ndisFIndicateStatusToFilter(a1, &v53);
        ndisMAcquireStInLockWithSpinLock(Miniport, (unsigned __int8 *)&v51);
      }
      else
      {
        v4 = 0;
      }
    }
    DWORD1(v54) = Miniport->MediaConnectState;
    DWORD2(v54) = Miniport->MediaDuplexState;
    v55 = *(_OWORD *)&Miniport->XmitLinkSpeed;
    v10 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
    if ( Miniport->MediaConnectState != MediaConnectStateConnected )
    {
      v10 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFakeFilterReceiveHandler;
    }
    a1->FilterIndicateReceiveNetBufferListsHandler = v10;
    *((_DWORD *)&v53.Header + 1) = 0;
    v53.Header = (_NDIS_OBJECT_HEADER)7340440;
    memset(&v53.Guid, 0, 52);
    v53.StatusBuffer = &v54;
    memset(&v53.PortNumber, 0, 32);
    v53.SourceHandle = Miniport;
    v53.StatusCode = 1073807383;
    v53.StatusBufferSize = 40;
    Miniport->SyncFlags &= ~1u;
    Miniport->StatusProcessingThread = 0LL;
    Miniport->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
    KeLowerIrql(v51);
    ndisFIndicateStatusToFilter(a1, &v53);
    ndisMAcquireStInLockWithSpinLock(Miniport, (unsigned __int8 *)&v51);
    TopHwTimestampCapabilities = Miniport->TopHwTimestampCapabilities;
    if ( TopHwTimestampCapabilities )
    {
      v57 = *(_OWORD *)&TopHwTimestampCapabilities->Header.Type;
      v58 = *(_OWORD *)&TopHwTimestampCapabilities->CrossTimestamp;
      v59 = *(_OWORD *)&TopHwTimestampCapabilities->Reserved2;
      v60 = *(_QWORD *)&TopHwTimestampCapabilities->TimestampFlags.AllReceiveHw;
      if ( a1->HwTimestampCapabilities
        || (v12 = ndisAllocateAndInitializeTimestampForFilter(Miniport->TopHwTimestampCapabilities),
            (a1->HwTimestampCapabilities = v12) != 0LL) )
      {
        if ( v4 )
        {
          *((_DWORD *)&v53.Header + 1) = 0;
          v53.Header = (_NDIS_OBJECT_HEADER)7340440;
          memset(&v53.Guid, 0, 52);
          v53.SourceHandle = Miniport;
          memset(&v53.PortNumber, 0, 32);
          v53.StatusCode = 1074073600;
          v53.StatusBuffer = &v57;
          v53.StatusBufferSize = 56;
          ndisMReleaseStInLockAndSpinLock(Miniport, v51);
          ndisFIndicateStatusToFilter(a1, &v53);
        }
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      ndisMReleaseStInLockAndSpinLock(Miniport, v51);
    }
    ndisMAcquireStInLockWithSpinLock(Miniport, (unsigned __int8 *)&v51);
    TopTimestampConfig = Miniport->TopTimestampConfig;
    if ( !TopTimestampConfig )
    {
      Miniport->SyncFlags &= ~1u;
      Miniport->StatusProcessingThread = 0LL;
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&Miniport->Lock);
      KeLowerIrql(v51);
      goto LABEL_15;
    }
    v57 = *(_OWORD *)&TopTimestampConfig->Header.Type;
    v58 = *(_OWORD *)&TopTimestampConfig->CrossTimestamp;
    v59 = *(_OWORD *)&TopTimestampConfig->Reserved2;
    v60 = *(_QWORD *)&TopTimestampConfig->TimestampFlags.AllReceiveHw;
    if ( a1->HwTimestampCurrentConfig
      || (v50 = ndisAllocateAndInitializeTimestampForFilter(Miniport->TopTimestampConfig),
          (a1->HwTimestampCurrentConfig = v50) != 0LL) )
    {
      if ( v4 )
      {
        *((_DWORD *)&v53.Header + 1) = 0;
        v53.Header = (_NDIS_OBJECT_HEADER)7340440;
        memset(&v53.Guid, 0, 52);
        v53.SourceHandle = Miniport;
        memset(&v53.PortNumber, 0, 32);
        v53.StatusCode = 1074073601;
        v53.StatusBuffer = &v57;
        v53.StatusBufferSize = 56;
        ndisMReleaseStInLockAndSpinLock(Miniport, v51);
LABEL_83:
        ndisFIndicateStatusToFilter(a1, &v53);
      }
    }
  }
LABEL_15:
  XState = a1->XState;
  if ( a1->MediaConnectState == MediaConnectStateConnected )
  {
    v16 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFilterSendNetBufferLists;
    a1->XState = XState & 0xFE;
    v15 = (void (__stdcall *)(PVOID))ndisFilterCancelSendNetBufferLists;
  }
  else
  {
    a1->XState = XState | 1;
    ndisUpdateFilterFakeStatus(a1);
    v15 = NdisQueryOffloadState;
    v16 = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFakeFilterSendHandler;
  }
  a1->FilterSendNetBufferListsHandler = v16;
  a1->FilterCancelSendNetBufferListsHandler = (void (__fastcall *)(void *, void *))v15;
  NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(a1);
  v17 = a1->Flags & 0xFFFFDFFF;
  a1->LockThread = 0LL;
  a1->Flags = v17;
  KeReleaseSpinLock(&a1->Lock, v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Cu,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
}

/*
 * XREFs of ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callers:
 *     ?ndisLegacyRequest@@YAHPEAXPEAU_NDIS_REQUEST@@@Z
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisProcessRequestAsync@@YAXPEAX@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     NdisFOidRequest
 * Callees:
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFDoOidRequest@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisFQueueOidRequest@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMQueueOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidTranslateBetweenOids@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_Dq
 */

__int64 __fastcall ndisQueueOidRequest(
        struct _NDIS_OID_REQUEST *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_FILTER_BLOCK *a3,
        struct _NDIS_MINIPORT_BLOCK *a4)
{
  struct _NDIS_OID_REQUEST *v6; // r15
  struct _NDIS_MINIPORT_BLOCK *v7; // r14
  NDIS_OID Oid; // ecx
  struct _NDIS_MINIPORT_BLOCK *NextRequestHandle; // rbx
  KIRQL v11; // al
  struct _NDIS_REFCOUNT_BLOCK *v12; // rcx
  KIRQL v13; // bl
  KIRQL v14; // di
  __int64 v15; // r8
  unsigned int v16; // eax
  unsigned int v17; // r15d
  KIRQL v18; // di
  KIRQL v19; // r15
  unsigned __int16 SystemArgument1; // cx
  KIRQL v22; // si
  unsigned __int16 v23; // ax
  KIRQL v24; // si
  unsigned __int16 PcwDatapathCycleMask; // cx
  KIRQL v26; // si
  unsigned __int16 v27; // ax
  struct _NDIS_REFCOUNT_BLOCK *SystemArgument2; // rcx
  struct _NDIS_REFCOUNT_BLOCK *v29; // rcx
  KIRQL v30; // r12
  KIRQL v31; // di
  unsigned __int16 v32; // cx
  KIRQL v33; // al
  struct _NDIS_REFCOUNT_BLOCK *v34; // rcx
  KIRQL v35; // bl
  __int64 v36; // r8
  unsigned int v37; // eax
  KIRQL v38; // al
  KIRQL v39; // bl
  unsigned int v40; // eax
  int v41; // [rsp+44h] [rbp-BCh] BYREF
  struct _NDIS_OID_REQUEST *v42; // [rsp+48h] [rbp-B8h]
  _BYTE v43[248]; // [rsp+50h] [rbp-B0h] BYREF

  v42 = a1;
  v6 = a1;
  v7 = 0LL;
  memset(v43, 0, sizeof(v43));
  Oid = a1->DATA.QUERY_INFORMATION.Oid;
  v41 = 0;
  if ( Oid == 65798 || Oid == 65799 || Oid == 65812 )
  {
    goto LABEL_6;
  }
  if ( Oid == 66055 )
  {
    if ( a2->MajorNdisVersion < 6u )
    {
      memset(&v43[112], 0, 136);
      memset(v43, 0, 104);
      *(_QWORD *)&v43[104] = &ndisIntReqNsi;
      *(_DWORD *)&v43[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
      EtwActivityIdControl(3u, (LPGUID)&v43[168]);
      *(_DWORD *)v43 = 15466902;
      *(_DWORD *)&v43[32] = 65799;
      *(_QWORD *)&v43[4] = 2LL;
      *(_QWORD *)&v43[40] = &v41;
      *(_DWORD *)&v43[48] = 4;
      ndisQuerySetMiniportEx(a2, 0LL, (struct _NDIS_OID_REQUEST *)v43, 0, 0LL, 0LL);
      *(_QWORD *)&v43[104] = &ndisIntReqNsi;
      memset(&v43[112], 0, 136);
      memset(v43, 0, 104);
      *(_DWORD *)&v43[88] = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) | 8;
      EtwActivityIdControl(3u, (LPGUID)&v43[168]);
      *(_DWORD *)v43 = 15466902;
      *(_DWORD *)&v43[32] = 65812;
      *(_QWORD *)&v43[4] = 2LL;
      *(_QWORD *)&v43[40] = &v41;
      *(_DWORD *)&v43[48] = 4;
      ndisQuerySetMiniportEx(a2, 0LL, (struct _NDIS_OID_REQUEST *)v43, 0, 0LL, 0LL);
    }
  }
  else if ( (*(_DWORD *)&v6->NdisReserved[16] & 0x100000) != 0 )
  {
LABEL_6:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (__int64)a3,
        0xCCu,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        Oid,
        v6);
    }
    NextRequestHandle = a2;
    goto LABEL_9;
  }
  v18 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
  a2->MiniportThread = KeGetCurrentThread();
  if ( a3 )
  {
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a3->NextRequestHandle;
  }
  else
  {
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a2->Next.RequestHandle;
  }
  if ( a4 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext);
    if ( !BYTE2(a4->WakeUpDpcTimer.Dpc.SystemArgument1) )
    {
      SystemArgument1 = (unsigned __int16)a4->WakeUpDpcTimer.Dpc.SystemArgument1;
      if ( SystemArgument1 < 0xFFEBu )
      {
        LOWORD(a4->WakeUpDpcTimer.Dpc.SystemArgument1) = SystemArgument1 + 1;
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a4->WakeUpDpcTimer.Dpc.SystemArgument2, 0x11u);
        KeReleaseSpinLock((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, v19);
        if ( a4->BaseMiniport->WakeUpDpcTimer.Timer.TimerListEntry.Flink )
        {
          NextRequestHandle = a4;
          ndisDereferenceRef((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, 0x11u);
        }
        else
        {
          if ( a4->Unused2 )
          {
            NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)a4->Unused2;
          }
          ndisDereferenceRef((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, 0x11u);
        }
        goto LABEL_33;
      }
      ndisRefCountReferenceCountOverflow = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&a4->WakeUpDpcTimer.Dpc.DeferredContext, v19);
LABEL_33:
    v6 = v42;
  }
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() && !NextRequestHandle )
  {
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v18);
    return 3221225473LL;
  }
  if ( NextRequestHandle->Header.Type == 5 )
  {
    while ( 1 )
    {
      v7 = NextRequestHandle;
      if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
      {
        break;
      }
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext);
      if ( !BYTE2(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) )
      {
        v23 = (unsigned __int16)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1;
        if ( v23 < 0xFFEBu )
        {
          SystemArgument2 = (struct _NDIS_REFCOUNT_BLOCK *)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument2;
          LOWORD(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) = v23 + 1;
          NdisReferenceWithTag(SystemArgument2, 0xFu);
          KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext, v22);
          goto LABEL_57;
        }
        ndisRefCountReferenceCountOverflow = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext, v22);
      NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)NextRequestHandle->Unused2;
      v7 = 0LL;
LABEL_53:
      if ( NextRequestHandle->Header.Type != 5 )
      {
        goto LABEL_57;
      }
    }
    v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&NextRequestHandle->ShortRef.ReferenceCount);
    if ( !BYTE2(NextRequestHandle->Reserved29) )
    {
      PcwDatapathCycleMask = NextRequestHandle->PcwDatapathCycleMask;
      if ( PcwDatapathCycleMask < 0xFFEBu )
      {
        LOWORD(NextRequestHandle->PcwDatapathCycleMask) = PcwDatapathCycleMask + 1;
        NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)&NextRequestHandle->LinkStateIndicationFlags, 3u);
        KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->ShortRef.ReferenceCount, v24);
        v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext);
        if ( !BYTE2(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) )
        {
          v27 = (unsigned __int16)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1;
          if ( v27 < 0xFFEBu )
          {
            v29 = (struct _NDIS_REFCOUNT_BLOCK *)NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument2;
            LOWORD(NextRequestHandle->WakeUpDpcTimer.Dpc.SystemArgument1) = v27 + 1;
            NdisReferenceWithTag(v29, 0xFu);
            KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext, v26);
            ndisDereferenceFilter((_NDIS_FILTER_BLOCK *)NextRequestHandle, 3u);
            goto LABEL_57;
          }
          ndisRefCountReferenceCountOverflow = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->WakeUpDpcTimer.Dpc.DeferredContext, v26);
        ndisDereferenceFilter((_NDIS_FILTER_BLOCK *)NextRequestHandle, 3u);
        goto LABEL_52;
      }
      ndisRefCountReferenceCountOverflow = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&NextRequestHandle->ShortRef.ReferenceCount, v24);
LABEL_52:
    NextRequestHandle = (struct _NDIS_MINIPORT_BLOCK *)NextRequestHandle->Unused2;
    v7 = 0LL;
    if ( !NextRequestHandle )
    {
      goto LABEL_57;
    }
    goto LABEL_53;
  }
LABEL_57:
  a2->MiniportThread = 0LL;
  KeReleaseSpinLock(&a2->Lock, v18);
  if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() || NextRequestHandle )
  {
LABEL_9:
    if ( NextRequestHandle->Header.Type == 17 )
    {
      ndisOidTranslateBetweenOids(a2, (__int64)a2, v6);
    }
    if ( KeGetCurrentIrql() || !PsIsSystemThread(KeGetCurrentThread()) )
    {
      v17 = ndisQueueRequestWorkItem(NextRequestHandle, v6, NextRequestHandle->Header.Type);
      goto LABEL_72;
    }
    if ( v7 )
    {
      if ( !(unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext);
        v12 = (struct _NDIS_REFCOUNT_BLOCK *)v7->WakeUpDpcTimer.Dpc.SystemArgument2;
        ++LOWORD(v7->WakeUpDpcTimer.Dpc.SystemArgument1);
        v13 = v11;
        NdisReferenceWithTag(v12, 0xDu);
        KeReleaseSpinLock((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext, v13);
        v14 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
        a2->MiniportThread = KeGetCurrentThread();
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7->FirstPendingPacket);
        v7->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
        v16 = ndisFQueueOidRequest((struct _NDIS_FILTER_BLOCK *)v7, v6, v15);
        v7->ReturnPacketsQueue = 0LL;
        v17 = v16;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v7->FirstPendingPacket);
        a2->MiniportThread = 0LL;
        KeReleaseSpinLock(&a2->Lock, v14);
        if ( !v17 )
        {
          ndisFDoOidRequest(v7);
          v17 = 259;
        }
        ndisDereferenceRef((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext, 0xDu);
        goto LABEL_72;
      }
      v30 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
      a2->MiniportThread = KeGetCurrentThread();
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v7->ShortRef.ReferenceCount);
      if ( !BYTE2(v7->Reserved29) )
      {
        v32 = v7->PcwDatapathCycleMask;
        if ( v32 < 0xFFEBu )
        {
          LOWORD(v7->PcwDatapathCycleMask) = v32 + 1;
          NdisReferenceWithTag(*(struct _NDIS_REFCOUNT_BLOCK **)&v7->LinkStateIndicationFlags, 3u);
          KeReleaseSpinLock((PKSPIN_LOCK)&v7->ShortRef.ReferenceCount, v31);
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext);
          v34 = (struct _NDIS_REFCOUNT_BLOCK *)v7->WakeUpDpcTimer.Dpc.SystemArgument2;
          ++LOWORD(v7->WakeUpDpcTimer.Dpc.SystemArgument1);
          v35 = v33;
          NdisReferenceWithTag(v34, 0xDu);
          KeReleaseSpinLock((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext, v35);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7->FirstPendingPacket);
          v7->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
          v37 = ndisFQueueOidRequest((struct _NDIS_FILTER_BLOCK *)v7, v6, v36);
          v7->ReturnPacketsQueue = 0LL;
          v17 = v37;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v7->FirstPendingPacket);
          a2->MiniportThread = 0LL;
          KeReleaseSpinLock(&a2->Lock, v30);
          if ( !v17 )
          {
            ndisFDoOidRequest(v7);
            v17 = 259;
          }
          ndisDereferenceRef((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext, 0xDu);
          ndisDereferenceFilter((_NDIS_FILTER_BLOCK *)v7, 3u);
          goto LABEL_72;
        }
        ndisRefCountReferenceCountOverflow = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v7->ShortRef.ReferenceCount, v31);
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v30);
      v17 = -1073741823;
LABEL_74:
      ndisDereferenceRef((PKSPIN_LOCK)&v7->WakeUpDpcTimer.Dpc.DeferredContext, 0xFu);
      return v17;
    }
    if ( (unsigned __int8)ndisReferenceMiniport(a2, 0x48u) )
    {
      v38 = KeAcquireSpinLockRaiseToDpc(&a2->Lock);
      a2->MiniportThread = KeGetCurrentThread();
      v39 = v38;
      v40 = ndisMQueueOidRequest(a2, v6);
      a2->MiniportThread = 0LL;
      v17 = v40;
      KeReleaseSpinLock(&a2->Lock, v39);
      if ( !v17 )
      {
        ndisMDoOidRequest(a2);
        v17 = 259;
      }
      ndisDereferenceMiniport(a2, 0x48u);
LABEL_72:
      if ( v17 == 259 )
      {
        return v17;
      }
      goto LABEL_73;
    }
    return 3221225473LL;
  }
  v17 = -1073741823;
LABEL_73:
  if ( v7 )
  {
    goto LABEL_74;
  }
  return v17;
}

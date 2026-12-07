/*
 * XREFs of ?ndisQueueRequestWorkItem@@YAHPEAXPEAU_NDIS_OID_REQUEST@@I@Z
 * Callers:
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 * Callees:
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$00U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$00U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_FILTER_BLOCK@@@@YAXPEBU_NDIS_FILTER_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ??$TraceLoggingWriteOidRequestQueuedActivity@$0A@U_NDIS_MINIPORT_BLOCK@@@@YAXPEBU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_OID_REQUEST@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ShouldEnableOidTracing@@YA_NPEBU_NDIS_OID_REQUEST@@@Z
 *     NdisReferenceWithTag
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisQueueRequestWorkItem(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int a3)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // r13
  unsigned int v7; // esi
  _WORK_QUEUE_ITEM *Pool2; // rax
  __int64 v9; // r8
  _WORK_QUEUE_ITEM *v10; // rbx
  struct _NDIS_MINIPORT_BLOCK *v11; // r15
  KIRQL v12; // al
  int v13; // edi
  unsigned __int16 SystemArgument1; // cx
  bool v15; // di
  UCHAR *NdisReserved; // rbp
  __int64 v17; // rdi
  KIRQL v18; // al
  void *v19; // r8
  unsigned int *p_RequestBuffer; // rdi
  UCHAR *j; // rax
  unsigned int **Reserved26; // rax
  __int64 v24; // rcx
  KIRQL v25; // dl
  KSPIN_LOCK *p_Lock; // rcx
  KIRQL v27; // r15
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  unsigned int ReferenceCount; // ecx
  KIRQL v30; // r10
  _LIST_ENTRY *p_OidRequestList; // rdi
  _LIST_ENTRY *i; // rax
  __int64 v33; // r8
  _LIST_ENTRY **p_Flink; // rax
  struct _NDIS_REFCOUNT_BLOCK *SystemArgument2; // rcx
  KIRQL v36; // di
  char v37; // cl
  unsigned int v38; // eax
  int v39; // eax
  unsigned __int64 v40; // rax
  int v41; // ecx
  KIRQL v42; // [rsp+88h] [rbp+20h]
  KIRQL v43; // [rsp+88h] [rbp+20h]
  KIRQL v44; // [rsp+88h] [rbp+20h]

  v6 = 0LL;
  v7 = -1073741823;
  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'iwDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    if ( a3 != 17 )
    {
      if ( a3 != 5 )
      {
        goto LABEL_19;
      }
      Pool2[1].Parameter = a1;
      v11 = a1;
      if ( !a1 )
      {
        goto LABEL_19;
      }
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext);
      if ( !a2 )
      {
        SystemArgument2 = (struct _NDIS_REFCOUNT_BLOCK *)a1->WakeUpDpcTimer.Dpc.SystemArgument2;
        ++LOWORD(a1->WakeUpDpcTimer.Dpc.SystemArgument1);
        v36 = v12;
        NdisReferenceWithTag(SystemArgument2, 0xCu);
        KeReleaseSpinLock((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext, v36);
        goto LABEL_24;
      }
      v13 = 1;
      v42 = v12;
      if ( !BYTE2(a1->WakeUpDpcTimer.Dpc.SystemArgument1) )
      {
        SystemArgument1 = (unsigned __int16)a1->WakeUpDpcTimer.Dpc.SystemArgument1;
        if ( SystemArgument1 >= 0xFFEBu )
        {
          ndisRefCountReferenceCountOverflow = 1;
          v13 = 2;
        }
        else
        {
          LOWORD(a1->WakeUpDpcTimer.Dpc.SystemArgument1) = SystemArgument1 + 1;
          NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->WakeUpDpcTimer.Dpc.SystemArgument2, 0xCu);
          v12 = v42;
          v13 = 0;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&a1->WakeUpDpcTimer.Dpc.DeferredContext, v12);
      v15 = v13 == 0;
      goto LABEL_10;
    }
    Pool2[1].Parameter = a1;
    v6 = a1;
    if ( !a1 )
    {
      goto LABEL_19;
    }
    if ( !a2 )
    {
      ndisReferenceMiniportNoCheck(a1, 0x47u);
      goto LABEL_24;
    }
    v15 = 1;
    v27 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
    if ( !a1->Ref.Closing )
    {
      RefCountTracker = a1->RefCountTracker;
      if ( RefCountTracker )
      {
        NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker, 0x47u);
      }
      ReferenceCount = a1->Ref.ReferenceCount;
      a1->Ref.ReferenceCount = ReferenceCount + 1;
      if ( ReferenceCount != -1 )
      {
        goto LABEL_38;
      }
      a1->Ref.ReferenceCount = -1;
    }
    v15 = 0;
LABEL_38:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0xCu,
        (LPGUID)&WPP_31c08a5092a735d571519c874923a09b_Traceguids,
        a1,
        a1->Ref.ReferenceCount);
    }
    KeReleaseSpinLock(&a1->Ref.SpinLock, v27);
    v11 = 0LL;
LABEL_10:
    if ( v15 )
    {
      NdisReserved = a2->NdisReserved;
      if ( v6 )
      {
        v30 = KeAcquireSpinLockRaiseToDpc(&v6->Lock);
        v6->MiniportThread = KeGetCurrentThread();
        *(_QWORD *)NdisReserved = 0LL;
        *(_QWORD *)&a2->NdisReserved[8] = 0LL;
        v44 = v30;
        if ( (v6->PnPFlags & 0x100) == 0 )
        {
          p_OidRequestList = &v6->OidRequestList;
          for ( i = v6->OidRequestList.Flink; i != p_OidRequestList; i = i->Flink )
          {
            if ( i == (_LIST_ENTRY *)NdisReserved )
            {
              goto LABEL_50;
            }
          }
          if ( ShouldEnableOidTracing(a2) )
          {
            if ( *(_QWORD *)&a2->NdisReserved[24] )
            {
              TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_MINIPORT_BLOCK>((__int64)v6, (__int64)a2, v33);
            }
            else
            {
              TraceLoggingWriteOidRequestQueuedActivity<1,_NDIS_MINIPORT_BLOCK>((__int64)v6, (__int64)a2, v33);
            }
            v30 = v44;
          }
          p_Flink = &v6->OidRequestList.Blink->Flink;
          v7 = 0;
          if ( *p_Flink != p_OidRequestList )
          {
LABEL_17:
            __fastfail(3u);
          }
          *(_QWORD *)NdisReserved = p_OidRequestList;
          *(_QWORD *)&a2->NdisReserved[8] = p_Flink;
          *p_Flink = (_LIST_ENTRY *)NdisReserved;
          v6->OidRequestList.Blink = (_LIST_ENTRY *)NdisReserved;
        }
LABEL_50:
        v6->MiniportThread = 0LL;
        p_Lock = &v6->Lock;
        v25 = v30;
LABEL_23:
        KeReleaseSpinLock(p_Lock, v25);
        if ( !v7 )
        {
LABEL_24:
          RtlGetCallersAddress((PVOID *)&v10[1].List.Flink, (PVOID *)&v10[1].List.Blink);
          v10->Parameter = v10;
          v10->WorkerRoutine = ndisDoOidRequests;
          v10->List.Flink = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xBu,
              0x11u,
              (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
              a2,
              a1);
          }
          ExQueueWorkItem(v10, (WORK_QUEUE_TYPE)40);
          return 259;
        }
        goto LABEL_76;
      }
      v17 = *(_QWORD *)&v11->Reserved4.Length;
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 96));
      *(_QWORD *)(v17 + 520) = KeGetCurrentThread();
      v43 = v18;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v11->FirstPendingPacket);
      v11->ReturnPacketsQueue = (_NDIS_PACKET *)KeGetCurrentThread();
      *(_QWORD *)NdisReserved = 0LL;
      *(_QWORD *)&a2->NdisReserved[8] = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)&v11->Reserved4.Length + 124LL) & 0x100) != 0 )
      {
LABEL_22:
        v11->ReturnPacketsQueue = 0LL;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v11->FirstPendingPacket);
        v24 = *(_QWORD *)&v11->Reserved4.Length;
        v25 = v43;
        *(_QWORD *)(v24 + 520) = 0LL;
        p_Lock = (KSPIN_LOCK *)(v24 + 96);
        goto LABEL_23;
      }
      p_RequestBuffer = &v11->RequestBuffer;
      for ( j = *(UCHAR **)&v11->RequestBuffer; j != (UCHAR *)p_RequestBuffer; j = *(UCHAR **)j )
      {
        if ( j == NdisReserved )
        {
          goto LABEL_22;
        }
      }
      if ( (unsigned int)dword_14011F7B0 > 4
        && (qword_14011F7C0 & 0x400) != 0
        && (qword_14011F7C8 & 0x400) == qword_14011F7C8 )
      {
        v39 = *(_DWORD *)&a2->NdisReserved[16] & 0x30000000;
        if ( v39 != 0x10000000 )
        {
          if ( !v39 )
          {
            if ( (ndisAzOidTelemetryFilter & 1) != 0 && Ndis::BindEngine::s_NumBindOperationsInProgress )
            {
LABEL_61:
              v37 = 1;
              v38 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x20000000;
            }
            else
            {
              if ( (ndisAzOidTelemetryFilter & 2) != 0 )
              {
                v40 = 0LL;
                v19 = &ndisAzOidTelemetryList;
                while ( v40 < 0x40 )
                {
                  v41 = *(_DWORD *)((char *)&ndisAzOidTelemetryList + v40);
                  if ( !v41 )
                  {
                    break;
                  }
                  if ( v41 == a2->DATA.QUERY_INFORMATION.Oid )
                  {
                    goto LABEL_61;
                  }
                  v40 += 4LL;
                }
              }
              v37 = 0;
              v38 = *(_DWORD *)&a2->NdisReserved[16] & 0xCFFFFFFF | 0x10000000;
            }
            *(_DWORD *)&a2->NdisReserved[16] = v38;
            if ( !v37 )
            {
              goto LABEL_16;
            }
            goto LABEL_63;
          }
          if ( v39 == 0x20000000 )
          {
LABEL_63:
            if ( *(_QWORD *)&a2->NdisReserved[24] )
            {
              TraceLoggingWriteOidRequestQueuedActivity<0,_NDIS_FILTER_BLOCK>((__int64)v11, (__int64)a2, (__int64)v19);
            }
            else
            {
              TraceLoggingWriteOidRequestQueuedActivity<1,_NDIS_FILTER_BLOCK>((__int64)v11, (__int64)a2, (__int64)v19);
            }
          }
        }
      }
LABEL_16:
      Reserved26 = (unsigned int **)v11->Reserved26;
      v7 = 0;
      if ( *Reserved26 != p_RequestBuffer )
      {
        goto LABEL_17;
      }
      *(_QWORD *)NdisReserved = p_RequestBuffer;
      *(_QWORD *)&a2->NdisReserved[8] = Reserved26;
      *Reserved26 = (unsigned int *)NdisReserved;
      v11->Reserved26 = NdisReserved;
      goto LABEL_22;
    }
    if ( v15 )
    {
LABEL_76:
      if ( v6 )
      {
        ndisDereferenceMiniport(v6, 0x47u);
      }
      else
      {
        ndisDereferenceRef((PKSPIN_LOCK)&v11->WakeUpDpcTimer.Dpc.DeferredContext, 0xCu);
      }
    }
LABEL_19:
    ExFreePoolWithTag(v10, 0);
    return v7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v9,
      0x10u,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1,
      a3,
      a2);
  }
  return (unsigned int)-1073741670;
}

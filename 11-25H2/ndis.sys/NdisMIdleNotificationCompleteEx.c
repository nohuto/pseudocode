/*
 * XREFs of NdisMIdleNotificationCompleteEx
 * Callers:
 *     NdisMIdleNotificationComplete
 * Callees:
 *     ?ndisAoAcScheduleWakeWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?NdisTraceLoggingCompleteIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qD
 */

void __fastcall NdisMIdleNotificationCompleteEx(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  KIRQL v5; // si
  unsigned int v6; // eax
  struct _NDIS_SELECTIVE_SUSPEND *v7; // rdi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // bp
  struct _NET_BUFFER_LIST *v11; // rsi
  struct _NET_BUFFER_LIST *v12; // r14
  __int128 *v13; // rax
  __int64 v14; // r8
  struct _NET_BUFFER_LIST *Alignment; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int128 v18; // [rsp+40h] [rbp-18h] BYREF

  SelectiveSuspend = a1->SelectiveSuspend;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  ndisLogMiniportEvent(a1, 0x11u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0x1Bu,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      a1,
      a2);
  }
  NdisTraceLoggingCompleteIdleNotification(a1, a2);
  *((_DWORD *)SelectiveSuspend + 126) &= ~4u;
  KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 200), 0, 0);
  v6 = *((_DWORD *)SelectiveSuspend + 126) & 0xFFFFFF7F;
  *((_DWORD *)SelectiveSuspend + 126) = v6;
  if ( (v6 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v5);
    if ( a2 >= 0 && a1->CurrentDevicePowerState == PowerDeviceD3 )
    {
      ndisAoAcScheduleWakeWorkItem(a1, NdisMEventD0_AoAcSurpriseWake);
    }
  }
  else if ( (v6 & 0x10) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v5);
    v7 = a1->SelectiveSuspend;
    v18 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
    v9 = *((_DWORD *)v7 + 126);
    v10 = v8;
    if ( (v9 & 0x10) == 0 || (v9 & 0x20) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
    }
    else if ( (v9 & 0x400) != 0 )
    {
      KeSetEvent((PRKEVENT)((char *)v7 + 248), 0, 0);
      v11 = (struct _NET_BUFFER_LIST *)*((_QWORD *)v7 + 68);
      *((_QWORD *)v7 + 68) = 0LL;
      *((_QWORD *)v7 + 69) = (char *)v7 + 544;
      v12 = (struct _NET_BUFFER_LIST *)*((_QWORD *)v7 + 70);
      *((_QWORD *)v7 + 70) = 0LL;
      *((_QWORD *)v7 + 71) = (char *)v7 + 560;
      v13 = (__int128 *)((char *)v7 + 584);
      if ( *(__int128 **)v13 == v13 )
      {
        *((_QWORD *)&v18 + 1) = &v18;
        *(_QWORD *)&v18 = &v18;
      }
      else
      {
        v18 = *v13;
        *((_QWORD *)v7 + 74) = (char *)v7 + 584;
        *(_QWORD *)v13 = v13;
        *(_QWORD *)(v18 + 8) = &v18;
        **((_QWORD **)&v18 + 1) = &v18;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v7, v10);
      if ( v11 )
      {
        if ( byte_140133A10 && (*((_DWORD *)&a1->PktMonComp + 14) & 2) != 0 )
        {
          PktMonClientNblDropNdis((__int64)&a1->PktMonComp, (__int64)v11, v14, 2LL, -1071448017, -536866807);
        }
        Alignment = v11;
        do
        {
          Alignment->Status = -1073676271;
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        while ( Alignment );
        ndisMSendNetBufferListsCompleteInternal((struct _NDIS_FILTER_BLOCK *)a1, v11, 0, 0);
      }
      if ( v12 )
      {
        ndisReplayRecvNbls(a1, v12);
      }
      while ( 1 )
      {
        v16 = v18;
        if ( (__int128 *)v18 == &v18 )
        {
          break;
        }
        if ( *(__int128 **)(v18 + 8) != &v18 || (v17 = *(_QWORD *)v18, *(_QWORD *)(*(_QWORD *)v18 + 8LL) != (_QWORD)v18) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)&v18 = *(_QWORD *)v18;
        *(_QWORD *)(v17 + 8) = &v18;
        ndisMOidRequestCompleteInternal(a1, (struct _NDIS_OID_REQUEST *)(v16 - 72), -1073676276, 0LL);
      }
    }
    else
    {
      *((_DWORD *)v7 + 126) = v9 | 0x20;
      KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
      ndisRequestDevicePowerD0(a1, NdisMEventD0_SSResume);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v5);
    ndisSelectiveSuspendResumeOperations(a1, 0);
  }
  ndisDereferenceMiniport(a1, 0x15u);
}

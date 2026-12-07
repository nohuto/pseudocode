/*
 * XREFs of ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSSIdleTimerWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callees:
 *     ?ndisClearIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?NdisTraceLoggingIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JE@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDL
 */

__int64 __fastcall ndisSubmitIdleRequest(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rsi
  int v4; // r14d
  KSPIN_LOCK *AoAc; // rbx
  KIRQL v6; // al
  unsigned int v7; // edx
  int *v8; // r8
  __int64 v9; // rdx
  KIRQL v10; // bp
  unsigned int v11; // ebp
  __int64 v12; // rcx
  KIRQL v13; // al
  int v14; // r8d
  KIRQL v15; // bl
  __int64 v17; // rcx
  int v18; // ebx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v20[8]; // [rsp+28h] [rbp-40h]
  char v21[8]; // [rsp+30h] [rbp-38h]

  SelectiveSuspend = a1->SelectiveSuspend;
  v4 = a2;
  if ( !a2 && (a1->PMHardwareCapabilities.Flags & 4) != 0 )
  {
    AoAc = (KSPIN_LOCK *)a1->AoAc;
    if ( AoAc && (a1->PnPFlags & 0x60) == 0x60 && (unsigned int)(a1->DeviceCaps.DeviceWake - 2) <= 2 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->AoAc);
      v7 = 0;
      v8 = (int *)AoAc + 117;
      do
      {
        if ( v7 - 15 > 1 && v7 != 4 && *v8 > 0 )
        {
          KeReleaseSpinLock(AoAc, v6);
          goto LABEL_24;
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 0x11 );
      KeReleaseSpinLock(AoAc, v6);
      if ( ndisIsScreenOnNapsEnabled == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xFu,
            0x2Au,
            (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
            a1);
        }
        goto LABEL_14;
      }
      if ( ndisLowPowerEpoch || ndisConnectedStandby )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qDL(
            WPP_GLOBAL_Control->AutoLogContext,
            v9,
            0xFu,
            0x2Bu,
            (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
            a1,
            ndisLowPowerEpoch,
            ndisConnectedStandby);
        }
        goto LABEL_14;
      }
    }
LABEL_24:
    ndisNicAutoPowerSaverControlIdleTimer(a1);
    return 3221291025LL;
  }
LABEL_14:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  if ( (*((_DWORD *)SelectiveSuspend + 126) & 0x404) != 0 || !(unsigned __int8)ndisReferenceMiniport(a1, 0x15u) )
  {
    v18 = *((_DWORD *)SelectiveSuspend + 126) >> 2;
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v10);
    if ( (v18 & 1) != 0 )
    {
      return 259LL;
    }
    else
    {
      NdisTraceLoggingIdleNotification(a1, -1073676271, v4);
      return 3221291025LL;
    }
  }
  else
  {
    *((_DWORD *)SelectiveSuspend + 126) = *((_DWORD *)SelectiveSuspend + 126) ^ ((unsigned __int16)*((_DWORD *)SelectiveSuspend + 126) ^ (unsigned __int16)((_WORD)v4 << 8)) & 0x100 | 4;
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 200));
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 224));
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v10);
    ndisLogMiniportEvent(a1, 0x12u);
    v11 = a1->DriverHandle->IdleNotificationHandler(a1->MiniportAdapterContext, v4);
    KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 224), 0, 0);
    if ( v11 == 259 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v21 = v4;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xFu,
          0xEu,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          a1,
          *(_QWORD *)v21);
      }
      NdisTraceLoggingIdleNotification(a1, 259, v4);
      if ( (byte_140123101 & 8) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &SSIdleDetected, &a1->InterfaceGuid, (a1->NetLuid.Value >> 24) & 0xFFFFFF);
      }
      ndisClearIdleTimer(a1);
      return 259LL;
    }
    else
    {
      NdisTraceLoggingIdleNotification(a1, v11, v4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = v11;
        WPP_RECORDER_SF_Lq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0xDu,
          (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
          *(_QWORD *)v20,
          a1);
      }
      if ( (byte_140123101 & 8) != 0 )
      {
        LODWORD(MessageGuid) = v11;
        McTemplateK0qq_EtwWriteTransfer(
          v12,
          &SSIdleDeclined,
          &a1->InterfaceGuid,
          (a1->NetLuid.Value >> 24) & 0xFFFFFF,
          (__int64)MessageGuid);
      }
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
      v14 = *((_DWORD *)SelectiveSuspend + 126);
      v15 = v13;
      *((_DWORD *)SelectiveSuspend + 126) = v14 & 0xFFFFFEFF;
      if ( (v14 & 4) != 0 )
      {
        *((_DWORD *)SelectiveSuspend + 126) = v14 & 0xFFFFFEFB;
        KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 200), 0, 0);
        *((_DWORD *)SelectiveSuspend + 126) &= ~0x80u;
        KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v15);
        ndisDereferenceMiniport(a1, 0x15u);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v13);
      }
      return v11;
    }
  }
}

/*
 * XREFs of ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryMediaStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReturnQueuedLowPowerNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisScheduleD0CompleteSignalWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     __security_check_cookie
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     NdisSetEvent
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisDevicePowerOn(_QWORD *a1)
{
  char *v1; // rbx
  KIRQL v3; // r14
  char v4; // r12
  _IRP *v5; // rsi
  enum _DEVICE_POWER_STATE DeviceState; // r13d
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  _DEVICE_OBJECT *v13; // rcx
  POWER_STATE v14; // r8d
  char No; // al
  __int64 v16; // r9
  unsigned int v17; // edi
  char v18; // al
  __int64 v19; // rdx
  int Status; // r12d
  unsigned int *v21; // rdi
  int v22; // edx
  KIRQL v23; // dl
  int SetMiniportDeviceState; // edi
  __int64 v25; // rdx
  KIRQL v26; // dl
  KIRQL v27; // dl
  __int64 v28; // rax
  unsigned __int8 v29; // al
  KIRQL v30; // dl
  __int64 v31; // rdx
  __int64 v32; // rcx
  KIRQL v33; // dl
  __int64 v34; // rcx
  char v35; // al
  KIRQL v36; // dl
  KSPIN_LOCK *v37; // rcx
  KIRQL v38; // cl
  int v39; // eax
  struct _NDIS_MINIPORT_BLOCK *v40; // rdx
  char v41; // al
  unsigned int v42; // r10d
  __int64 v43; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  __int64 v45; // [rsp+38h] [rbp-D0h]
  __int64 v46; // [rsp+40h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  char v48[4]; // [rsp+5Ch] [rbp-ACh]
  __int64 v49; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v50; // [rsp+68h] [rbp-A0h]
  __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  __int64 v52; // [rsp+78h] [rbp-90h]
  unsigned int v53[4]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v54; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER v55[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h]
  char v57[160]; // [rsp+B8h] [rbp-50h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+158h] [rbp+50h] BYREF
  __int64 v59; // [rsp+1C8h] [rbp+C0h] BYREF
  int v60; // [rsp+1D0h] [rbp+C8h]
  __int128 v61; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v62; // [rsp+1E8h] [rbp+E0h]
  __int64 v63; // [rsp+1F8h] [rbp+F0h]

  v1 = (char *)(a1 - 673);
  LODWORD(v51) = 0;
  NewIrql[1] = 0;
  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  LODWORD(v49) = 0;
  v59 = 0LL;
  v60 = 0;
  v61 = 0LL;
  v63 = 0LL;
  v3 = 0;
  v62 = 0LL;
  v50 = 0LL;
  v4 = 0;
  NewIrql[2] = 0;
  LODWORD(v52) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x43u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      v1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30) & 0x80u) != 0LL )
  {
    v5 = 0LL;
    *(_DWORD *)v48 = 0;
    DeviceState = PowerDeviceD0;
  }
  else
  {
    v5 = (_IRP *)a1[4];
    DeviceState = v5->Tail.Overlay.CurrentStackLocation->Parameters.Power.State.DeviceState;
    *(_DWORD *)v48 = v5->IoStatus.Status;
  }
  a1[4] = 0LL;
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && (v8 = *((_QWORD *)v1 + 557)) != 0
    && *(_QWORD *)(v8 + 1096) )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v7 = *((_QWORD *)v1 + 557);
    v10 = UnbiasedInterruptTime - *(_QWORD *)(v7 + 1096);
    if ( v10 < 0x271000000000LL )
    {
      v11 = v10 / 0x2710;
    }
    else
    {
      v11 = 0xFFFFFFFFLL;
    }
    v50 = v11;
  }
  else
  {
    LODWORD(v11) = v50;
  }
  if ( *((_DWORD *)v1 + 380) != 1 )
  {
    mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x44u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v1);
    }
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v45) = 65537;
      LODWORD(MessageGuid) = *((_DWORD *)v1 + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        v12,
        &PowerOnMiniportNotStarted,
        (const GUID *)(v1 + 4008),
        (__int64)(v1 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v1 + 503),
        v45);
    }
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)v1 + 478);
    v14.SystemState = (_SYSTEM_POWER_STATE)v5->Tail.Overlay.CurrentStackLocation->Parameters.Power.State;
    *((POWER_STATE *)v1 + 967) = v14;
    PoSetPowerState(v13, DevicePowerState, v14);
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5240));
    ndisScheduleD0CompleteSignalWorkItem((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      No = mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30);
      NdisTraceLoggingPowerResumeLatency(
        (struct _NDIS_MINIPORT_BLOCK *)v1,
        0LL,
        (unsigned int)v11,
        v16,
        v16,
        *((_QWORD *)v1 + 557) != v16,
        *((_QWORD *)v1 + 556) != v16,
        No < 0);
    }
    IofCompleteRequest(v5, 0);
LABEL_132:
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
    return;
  }
  if ( (*((_DWORD *)v1 + 31) & 0x10) == 0 )
  {
    if ( *(int *)v48 < 0 )
    {
      Status = *(_DWORD *)v48;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x47u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v1,
          *(_DWORD *)v48);
      }
      v21 = (unsigned int *)(v1 + 120);
      goto LABEL_91;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x48u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v1);
    }
    if ( *((_DWORD *)v1 + 967) == 1 )
    {
      v21 = (unsigned int *)(v1 + 120);
      mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30);
      if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1) && *((_DWORD *)v1 + 380) == 1 )
      {
        NdisSetEvent((PNDIS_EVENT)(v1 + 3728));
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
        v33 = NewIrql[0];
        *((_QWORD *)v1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v33);
        v3 = 1;
        NewIrql[1] = 0;
      }
      goto LABEL_90;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x49u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v1);
    }
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v45) = 65538;
      LODWORD(MessageGuid) = *((_DWORD *)v1 + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        v7,
        &MiniportPoweringUp,
        (const GUID *)(v1 + 4008),
        (__int64)(v1 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v1 + 503),
        v45);
    }
    v22 = *((_DWORD *)v1 + 31);
    if ( (v22 & 0x20) != 0 )
    {
      if ( (ndisAoAcCapable || ndisAoAcTest)
        && ((unsigned __int8)v1[32] > 6u || v1[32] == 6 && (unsigned __int8)v1[33] >= 0x1Eu) )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
        v23 = NewIrql[0];
        *((_QWORD *)v1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v23);
        v4 = 1;
      }
      v54 = 0LL;
      *(_OWORD *)v53 = 0LL;
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        *(LARGE_INTEGER *)v53 = KeQueryPerformanceCounter((PLARGE_INTEGER)&v53[2]);
      }
      SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(
                                 (struct _NDIS_MINIPORT_BLOCK *)v1,
                                 DeviceState,
                                 -50265855,
                                 1);
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        v52 = KStopwatch::Stop((LARGE_INTEGER *)v53);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v45) = DeviceState;
        WPP_RECORDER_SF_qLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v25,
          0xEu,
          0x4Au,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v1,
          v45,
          SetMiniportDeviceState);
      }
      if ( SetMiniportDeviceState )
      {
        if ( v4 )
        {
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
          ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
          v26 = NewIrql[0];
          *((_QWORD *)v1 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v26);
          v4 = 0;
        }
      }
      else
      {
        *((_DWORD *)v1 + 967) = DeviceState;
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
      ndisSetWakeUpTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
      v27 = NewIrql[0];
      *((_QWORD *)v1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v27);
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)v1 + 470) + 26LL) & 1) != 0 || (v22 & 0x4000) == 0 )
      {
        goto LABEL_73;
      }
      SetMiniportDeviceState = ndisPmInitializeMiniport((struct _NDIS_MINIPORT_BLOCK *)v1);
    }
    if ( SetMiniportDeviceState )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v45) = SetMiniportDeviceState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x4Cu,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v1,
          v45);
      }
      v21 = (unsigned int *)(v1 + 120);
      if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30) & 0x80u) != 0LL )
      {
        *(_DWORD *)v48 = -1073741823;
      }
      else
      {
        v5->IoStatus.Status = -1073741823;
      }
      *((_QWORD *)v1 + 508) = 2LL;
      if ( ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu) )
      {
        v28 = *((_QWORD *)v1 + 505);
        if ( *(_DWORD *)(v28 + 1112) != 2 )
        {
          *(_DWORD *)(v28 + 1112) = 2;
          *(_DWORD *)(*((_QWORD *)v1 + 505) + 1116LL) = 0;
          ndisNsiSyncMiniportOperStatusNotification((struct _NDIS_MINIPORT_BLOCK *)v1);
          LODWORD(v49) = 1;
        }
        ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
      }
LABEL_86:
      v3 = NewIrql[1];
LABEL_90:
      Status = *(_DWORD *)v48;
LABEL_91:
      if ( (mem::ReadNoFence<unsigned long,void>(v21) & 0x80u) == 0LL )
      {
        Status = v5->IoStatus.Status;
        IofCompleteRequest(v5, 0);
      }
      if ( Status < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v45) = Status;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x4Du,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            v1,
            v45);
        }
        if ( (byte_140120103 & 2) != 0 )
        {
          McTemplateK0jqxddq_EtwWriteTransfer(
            v34,
            &DevicePowerOnFailed,
            (const GUID *)(v1 + 4008),
            (__int64)(v1 + 4008),
            *((_DWORD *)v1 + 1014),
            *((_QWORD *)v1 + 503),
            Status,
            1,
            0);
        }
        ndisMiniportFatalError((struct _NDIS_MINIPORT_BLOCK *)v1, 0x4Au);
      }
      if ( *((int *)v1 + 468) < 0 )
      {
        ndisReturnQueuedLowPowerNbls((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
      }
      Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5240));
      v56 = 0LL;
      *(_OWORD *)&v55[0].LowPart = 0LL;
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        v55[0] = KeQueryPerformanceCounter(&v55[1]);
      }
      if ( v3 )
      {
        v35 = mem::ReadNoFence<unsigned long,void>(v21);
        ndisIssueNetEventSetPowerEvent((struct _NDIS_MINIPORT_BLOCK *)v1, DeviceState, (v35 & 0x80) == 0);
        ndisNotifyDevicePowerStateChange((struct _NDIS_MINIPORT_BLOCK *)v1, (enum _NDIS_DEVICE_POWER_STATE)DeviceState);
        if ( (*((_DWORD *)v1 + 31) & 0x10000000) != 0 && (mem::ReadNoFence<unsigned long,void>(v21) & 0x20000000) != 0 )
        {
          while ( 1 )
          {
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
            v37 = (KSPIN_LOCK *)(v1 + 96);
            if ( !v1[89] )
            {
              break;
            }
            v36 = NewIrql[0];
            *((_QWORD *)v1 + 65) = 0LL;
            KeReleaseSpinLock(v37, v36);
            KeStallExecutionProcessor(1u);
          }
          v1[89] = 1;
          *((_QWORD *)v1 + 233) = KeGetCurrentThread();
          *((_QWORD *)v1 + 65) = 0LL;
          KeReleaseSpinLockFromDpcLevel(v37);
          _InterlockedAnd((volatile signed __int32 *)v1 + 30, 0xDFFFFFFF);
          *((_QWORD *)&v61 + 1) = *((unsigned int *)v1 + 87);
          v62 = *(_OWORD *)(v1 + 2760);
          v63 = *(_QWORD *)(v1 + 812);
          *(_QWORD *)&v61 = 0x100280180LL;
          memset(&StatusIndication, 0, sizeof(StatusIndication));
          StatusIndication.Flags |= 8u;
          StatusIndication.StatusBuffer = &v61;
          StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
          StatusIndication.SourceHandle = v1;
          StatusIndication.StatusCode = 1073807383;
          StatusIndication.StatusBufferSize = 40;
          NdisMIndicateStatusEx(v1, &StatusIndication);
          v38 = NewIrql[0];
          v1[89] = 0;
          *((_QWORD *)v1 + 233) = 0LL;
          if ( v38 != 2 )
          {
            KeLowerIrql(v38);
          }
        }
        if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30) & 0x20000000) == 0 && NewIrql[1] )
        {
          ndisSetMediaDisconnectTimer((struct _NDIS_MINIPORT_BLOCK *)v1);
        }
      }
      ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v1, Status);
      ndisMSetMiniportReadyForBinding((struct _NDIS_MINIPORT_BLOCK *)v1, 1, 0x800u, RunAsynchronous);
      if ( NewIrql[2] )
      {
        v39 = *((_DWORD *)v1 + 671);
        if ( (v39 & 0x100) != 0 )
        {
          *((_DWORD *)v1 + 671) = v39 & 0xFFFFFEFF;
          Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(v1 + 5120));
          if ( Ndis::BindState::SetPause((Ndis::BindState *)(v1 + 5048), DatapathRunning, PauseReason_LowPower) )
          {
            memset(v57, 0, sizeof(v57));
            if ( (unsigned __int8)byte_140121C1B >= 4u )
            {
              ndisGetBindLinkNameForTracing((struct _NDIS_MINIPORT_BLOCK *)v1, (struct NDIS_PNPTRACE_LOCALS *)v57);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v40,
                  0x1Cu,
                  0x4Eu,
                  (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
                  *(unsigned __int16 **)&v57[8],
                  *(_QWORD *)v57);
              }
            }
          }
          Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v1 + 5120), v40);
          Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)(v1 + 5120), RunSynchronous, 1);
        }
      }
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        KStopwatch::Stop(v55);
        v41 = mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30);
        NdisTraceLoggingPowerResumeLatency(
          (struct _NDIS_MINIPORT_BLOCK *)v1,
          (unsigned int)Status,
          v50,
          (unsigned int)v52,
          v42,
          *((_QWORD *)v1 + 557) != 0LL,
          *((_QWORD *)v1 + 556) != 0LL,
          v41 < 0);
      }
      if ( (!ndisAoAcCapable && !ndisAoAcTest || (_DWORD)v49)
        && ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1)
        && *((_DWORD *)v1 + 380) == 1
        && ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xDu) )
      {
        v43 = *((_QWORD *)v1 + 505);
        LODWORD(v59) = 786816;
        HIDWORD(v59) = *(_DWORD *)(v43 + 1112);
        v60 = *(_DWORD *)(v43 + 1116);
        memset(&StatusIndication, 0, sizeof(StatusIndication));
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.StatusBuffer = &v59;
        StatusIndication.SourceHandle = v1;
        StatusIndication.StatusCode = 1073807395;
        StatusIndication.StatusBufferSize = 12;
        NdisMIndicateStatusEx(v1, &StatusIndication);
        ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v1, 0xDu);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x4Fu,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          v1);
      }
      goto LABEL_132;
    }
LABEL_73:
    NewIrql[2] = 1;
    if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v1) )
    {
      NdisSetEvent((PNDIS_EVENT)(v1 + 3728));
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v1, NewIrql);
      if ( !v4 )
      {
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v1, 4u);
      }
      v29 = ndisIfSetInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v1, 1, NewIrql[0]);
      v30 = NewIrql[0];
      LODWORD(v49) = v29;
      *((_QWORD *)v1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v1 + 12, v30);
      _m_prefetchw(v1 + 4424);
      if ( (_InterlockedOr((volatile signed __int32 *)v1 + 1106, 0) & 0x10) != 0 )
      {
        ndisSetDeviceInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v1, 1u);
        _InterlockedAnd((volatile signed __int32 *)v1 + 1106, 0xFFFFFFEF);
      }
      NewIrql[1] = 1;
      LODWORD(v51) = (_BYTE)ndisAcOnLine == 1;
      ndisNotifyMiniports((struct _NDIS_MINIPORT_BLOCK *)v1, v31, &v51);
      if ( (unsigned __int8)v1[32] < 6u )
      {
        ndisQueryMediaStatus((struct _NDIS_MINIPORT_BLOCK *)v1);
      }
    }
    *((_DWORD *)v1 + 967) = DeviceState;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v45) = DeviceState;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x4Bu,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        v1,
        v45);
    }
    NDIS_COUNT_POWER_TRANSITION((struct _NDIS_MINIPORT_BLOCK *)v1, DeviceState);
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v46) = DeviceState;
      LODWORD(v45) = 1;
      LODWORD(MessageGuid) = *((_DWORD *)v1 + 1014);
      McTemplateK0jqxqq_EtwWriteTransfer(
        v32,
        &DevicePowerStateChange,
        (const GUID *)(v1 + 4008),
        (__int64)(v1 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v1 + 503),
        v45,
        v46);
    }
    v21 = (unsigned int *)(v1 + 120);
    if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30) & 0x80u) == 0LL )
    {
      PoSetPowerState(*((PDEVICE_OBJECT *)v1 + 478), DevicePowerState, (POWER_STATE)DeviceState);
    }
    goto LABEL_86;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x45u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      v1);
  }
  if ( (byte_140120101 & 8) != 0 )
  {
    LODWORD(v45) = 65537;
    LODWORD(MessageGuid) = *((_DWORD *)v1 + 1014);
    McTemplateK0jqxd_EtwWriteTransfer(
      v7,
      &PowerOnMiniportRemoved,
      (const GUID *)(v1 + 4008),
      (__int64)(v1 + 4008),
      (__int64)MessageGuid,
      *((_QWORD *)v1 + 503),
      v45);
  }
  v17 = v5->IoStatus.Status;
  IofCompleteRequest(v5, 0);
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v1 + 5240));
  ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v1, 0);
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = mem::ReadNoFence<unsigned long,void>((unsigned int *)v1 + 30);
    NdisTraceLoggingPowerResumeLatency(
      (struct _NDIS_MINIPORT_BLOCK *)v1,
      v17,
      v50,
      0LL,
      v19,
      *((_QWORD *)v1 + 557) != v19,
      *((_QWORD *)v1 + 556) != v19,
      v18 < 0);
  }
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v1, 0xCu);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x46u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      v1);
  }
}

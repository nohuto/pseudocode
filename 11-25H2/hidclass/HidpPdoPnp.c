/*
 * XREFs of HidpPdoPnp @ 0x18003CB58
 * Callers:
 *     HidpIrpMajorPnp @ 0x18003CB34 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x180002758 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     CompleteAllPendingReadsForPdo @ 0x180010948 (CompleteAllPendingReadsForPdo.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcc @ 0x180016168 (WPP_RECORDER_AND_TRACE_SF_qdqqcc.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x180017F64 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180019638 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLdd @ 0x180019B24 (WPP_RECORDER_AND_TRACE_SF_qdqLdd.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x18001A834 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFreePowerEventIrp @ 0x18001B028 (HidpFreePowerEventIrp.c)
 *     AllCollectionPDOsInitialized @ 0x18001CE28 (AllCollectionPDOsInitialized.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x18001DA24 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     HidpPdoRemoveDevice @ 0x18001EFA4 (HidpPdoRemoveDevice.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLL @ 0x180020CA8 (WPP_RECORDER_AND_TRACE_SF_qdqLL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqccd @ 0x180021218 (WPP_RECORDER_AND_TRACE_SF_qdqqccd.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 *     HidpQueryIdForClientPdo @ 0x18003DF58 (HidpQueryIdForClientPdo.c)
 *     HidpQueryInterface @ 0x18003EF50 (HidpQueryInterface.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F420 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 *     HidpQueryCollectionCapabilities @ 0x18004256C (HidpQueryCollectionCapabilities.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180042BF4 (HidpPdoUnregisterDeviceInterface.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int *v4; // rdi
  _QWORD *v5; // r15
  _IRP *v6; // r13
  unsigned int MinorFunction; // r12d
  char v9; // r14
  int Status; // ebx
  __int64 v11; // r8
  void (__fastcall *v12)(_QWORD, __int64); // r8
  PDEVICE_OBJECT v13; // rcx
  char v14; // dl
  int v15; // eax
  void (__fastcall *v16)(_QWORD, _QWORD); // rax
  __int64 Pool2; // rbx
  char v18; // dl
  char v19; // bl
  int v20; // edx
  int v21; // r8d
  PVOID v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  _IRP *v25; // rcx
  char v26; // dl
  char v27; // dl
  char v28; // dl
  __int64 v29; // rax
  int Interface; // eax
  int v32; // [rsp+20h] [rbp-98h]
  int v33; // [rsp+28h] [rbp-90h]
  int v34; // [rsp+30h] [rbp-88h]
  int v35; // [rsp+38h] [rbp-80h]
  __int64 v36; // [rsp+48h] [rbp-70h]
  __int64 v37; // [rsp+58h] [rbp-60h]
  _QWORD v38[2]; // [rsp+80h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = (unsigned int *)(a1 + 32);
  v5 = (_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL);
  v6 = a2;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v9 = 1;
  if ( MinorFunction > 6 )
  {
    if ( MinorFunction != 8 && MinorFunction != 9 && MinorFunction != 19 && MinorFunction != 20 && MinorFunction != 23 )
      goto LABEL_22;
  }
  else if ( MinorFunction != 6
         && (_BYTE)MinorFunction
         && MinorFunction != 1
         && MinorFunction != 2
         && MinorFunction != 3
         && MinorFunction - 4 >= 2 )
  {
    goto LABEL_22;
  }
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqqcc(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      (char)a2,
      a3,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
      4u,
      4u,
      0x3Du,
      (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80),
      v6,
      27,
      CurrentStackLocation->MinorFunction);
LABEL_22:
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length == 4 )
    {
      Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
      if ( !Pool2 )
      {
        Status = -1073741670;
        goto LABEL_161;
      }
      ObfReferenceObject(*((PVOID *)v4 + 6));
      *(_QWORD *)(Pool2 + 8) = *((_QWORD *)v4 + 6);
      *(_DWORD *)Pool2 = 1;
      v6->IoStatus.Information = Pool2;
      goto LABEL_32;
    }
    goto LABEL_59;
  }
  if ( MinorFunction > 7 )
  {
    switch ( MinorFunction )
    {
      case 8u:
        Interface = HidpQueryInterface(a1, v6, a3, &WPP_GLOBAL_Control);
        break;
      case 9u:
        Interface = HidpQueryCollectionCapabilities(v4, v6, a3, &WPP_GLOBAL_Control);
        break;
      case 0x13u:
        Interface = HidpQueryIdForClientPdo(a1, v6, a3, &WPP_GLOBAL_Control);
        break;
      case 0x14u:
        if ( v4[1] == 4 )
        {
          v6->IoStatus.Information |= 4uLL;
        }
        else if ( v4[1] == 6 )
        {
          v6->IoStatus.Information |= 1uLL;
        }
        else if ( v4[1] - 7 <= 1 )
        {
          v6->IoStatus.Information |= 8uLL;
        }
        goto LABEL_32;
      case 0x15u:
        v29 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
        if ( v29 )
        {
          *(_DWORD *)(v29 + 16) = 15;
          Status = 0;
          *(GUID *)v29 = GUID_BUS_TYPE_HID;
          *(_DWORD *)(v29 + 20) = *((_DWORD *)v5 + 128);
        }
        else
        {
          Status = -1073741670;
          v29 = 0LL;
        }
        v6->IoStatus.Information = v29;
        goto LABEL_161;
      case 0x17u:
        goto LABEL_77;
      case 0x19u:
        Status = PoDirectedDripsSetDeviceFlags(*((_QWORD *)v4 + 6), 10LL);
        if ( Status >= 0 )
          goto LABEL_161;
        v18 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v37) = Status;
          LODWORD(v36) = v4[2];
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v18,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v5[84],
            2u,
            9u,
            0x3Eu,
            (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
            *(_QWORD *)(*((_QWORD *)v4 + 8) + 32LL),
            v36,
            *((_QWORD *)v4 + 6),
            v37);
        }
        goto LABEL_76;
      default:
LABEL_59:
        Status = v6->IoStatus.Status;
        goto LABEL_161;
    }
    Status = Interface;
    goto LABEL_161;
  }
  if ( (_BYTE)MinorFunction )
  {
    if ( MinorFunction != 1 && MinorFunction != 2 )
    {
      switch ( MinorFunction )
      {
        case 3u:
          if ( v4[1] == 6 )
          {
            v15 = *v4;
            v4[1] = *v4;
            if ( v15 == 3 )
              HidpPdoRegisterDeviceInterface(v4, a2, a3, &WPP_GLOBAL_Control);
          }
          break;
        case 4u:
          v11 = *v4;
          if ( (_DWORD)v11 == 1 || (_DWORD)v11 == 7 )
          {
            v13 = WPP_GLOBAL_Control;
            v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
            if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_AND_TRACE_SF_qdqLL(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v14,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                v5[84],
                v32,
                v33,
                v34,
                v35);
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              (__int64)v13,
              (*v4 << 16) | (unsigned __int16)v4[1],
              *((unsigned __int16 *)v5 + 55) | (*((unsigned __int16 *)v5 + 54) << 16),
              (__int64)"Unexpected PDO prevState at PDO IRP_MN_STOP_DEVICE");
          }
          else
          {
            HidpPdoUnregisterDeviceInterface(v4, a2, v11, &WPP_GLOBAL_Control);
            HidpFreePowerEventIrp(v5[19] + 424LL * v4[3]);
            v12 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v4 + 15);
            v4[1] = 5;
            if ( v12 && v12 != MmBadPointer )
              v12(*((_QWORD *)v4 + 16), 1LL);
          }
          break;
        case 5u:
          *v4 = v4[1];
          v4[1] = 4;
          break;
        default:
          if ( v4[1] == 4 )
            v4[1] = *v4;
          break;
      }
LABEL_32:
      Status = 0;
      goto LABEL_161;
    }
LABEL_77:
    *v4 = v4[1];
    v4[1] = 6;
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqLdd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        (char)a2,
        a3,
        v5[84],
        v32,
        v33,
        v34,
        v35);
    if ( *v4 != 1 )
    {
      switch ( *v4 )
      {
        case 3u:
          HidpPdoUnregisterDeviceInterface(v4, a2, a3, &WPP_GLOBAL_Control);
          break;
        case 5u:
          break;
        case 6u:
          goto LABEL_132;
        default:
          if ( *v4 == 7 && (_BYTE)MinorFunction == 2 )
          {
LABEL_91:
            v19 = *((_BYTE *)v4 + 73);
            HidpPdoRemoveDevice((__int64)v5, (__int64)v4);
            if ( !v19 )
            {
              if ( AllCollectionPDOsInitialized((__int64)v5) )
              {
                LOBYTE(v20) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
                if ( (_BYTE)v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v20,
                    v21,
                    v5[84],
                    4,
                    4,
                    68,
                    (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                    *v5);
                }
                HidpFdoUpdatePdosInStableState((__int64)v5, 1);
              }
              else
              {
                LOBYTE(v20) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( (_BYTE)v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v20,
                    v21,
                    v5[84],
                    3,
                    4,
                    69,
                    (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
                    *v5);
                }
              }
            }
            goto LABEL_76;
          }
          goto LABEL_124;
      }
      CompleteAllPendingReadsForPdo((__int64)v4);
      v22 = (PVOID)v5[19];
      if ( v22 && v22 != MmBadPointer )
        HidpFreePowerEventIrp((__int64)v22 + 424 * v4[3]);
      v38[1] = v38;
      v38[0] = v38;
      DequeueAllPowerDelayedIrpsForPdo((__int64)v4, v38);
      while ( 1 )
      {
        v23 = v38[0];
        if ( (_QWORD *)v38[0] == v38 )
          break;
        if ( *(_QWORD **)(v38[0] + 8LL) != v38
          || (v24 = *(_QWORD *)v38[0], *(_QWORD *)(*(_QWORD *)v38[0] + 8LL) != v38[0]) )
        {
          __fastfail(3u);
        }
        v38[0] = *(_QWORD *)v38[0];
        *(_QWORD *)(v24 + 8) = v38;
        v25 = (_IRP *)(v23 - 168);
        v25->IoStatus.Status = -1073741810;
        IofCompleteRequest(v25, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications(v5, (__int64 **)v4);
      HidpFdoCancelPdoDevicePresenceNotifications(v5, (__int64 **)v4);
      CheckAndRecoverFromStopS0IdleLeak((__int64)v5, (__int64)v4);
      v26 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v37) = v4[34];
        LODWORD(v36) = v4[2];
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v26,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v5[84],
          4u,
          4u,
          0x41u,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          *(_QWORD *)(*((_QWORD *)v4 + 8) + 32LL),
          v36,
          *((_QWORD *)v4 + 6),
          v37);
      }
LABEL_132:
      if ( (_BYTE)MinorFunction == 2 )
        goto LABEL_91;
LABEL_76:
      Status = 0;
      goto LABEL_161;
    }
    if ( (_BYTE)MinorFunction == 2 )
    {
      v27 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v36) = v4[2];
        WPP_RECORDER_AND_TRACE_SF_qdq(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v27,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v5[84],
          3u,
          4u,
          0x42u,
          (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
          *(_QWORD *)(*((_QWORD *)v4 + 8) + 32LL),
          v36,
          *((_QWORD *)v4 + 6));
      }
      goto LABEL_91;
    }
LABEL_124:
    v28 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = *v4;
      LODWORD(v36) = v4[2];
      WPP_RECORDER_AND_TRACE_SF_qdqL(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v28,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v5[84],
        2u,
        4u,
        0x43u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
        *(_QWORD *)(*((_QWORD *)v4 + 8) + 32LL),
        v36,
        *((_QWORD *)v4 + 6),
        v37);
    }
    goto LABEL_132;
  }
  Status = HidpPdoStartDevice(v5, v4, a3, &WPP_GLOBAL_Control);
  if ( Status >= 0 )
  {
    v16 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v4 + 15);
    if ( v16 )
    {
      if ( v16 != MmBadPointer )
        v16(*((_QWORD *)v4 + 16), 0LL);
    }
  }
LABEL_161:
  v6->IoStatus.Status = Status;
  IofCompleteRequest(v6, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
  {
    if ( MinorFunction > 6 )
    {
      if ( MinorFunction != 8 && MinorFunction != 9 && MinorFunction != 19 && MinorFunction != 20 && MinorFunction != 23 )
        return (unsigned int)Status;
    }
    else if ( MinorFunction != 6
           && (_BYTE)MinorFunction
           && MinorFunction != 1
           && MinorFunction != 2
           && MinorFunction != 3
           && MinorFunction - 4 > 1 )
    {
      return (unsigned int)Status;
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqqccd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v5[84],
        v32,
        4u,
        0x46u,
        (__int64)&WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids);
  }
  return (unsigned int)Status;
}

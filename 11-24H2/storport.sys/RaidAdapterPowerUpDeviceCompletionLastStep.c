/*
 * XREFs of RaidAdapterPowerUpDeviceCompletionLastStep
 * Callers:
 *     RaidAdapterDevicePowerUpSrbComplete
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterSendPowerToMiniportWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qpd_EtwWriteTransfer
 *     RaidAdapterReInitialize
 *     RaidAdapterRestartAdapter
 *     RaidAdapterRestartQueues
 *     RaidIsAdapterControlSupported
 *     RaidResumeAdapterQueue
 *     RaidUnitProcessSetDevicePowerIrp
 *     StorPortUnitIdleState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterPowerUpDeviceCompletionLastStep(PIRP Irp, __int64 a2)
{
  KIRQL v4; // bl
  unsigned int LowPart; // ebx
  bool v6; // zf
  __int64 v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PSLIST_ENTRY v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rbx
  __int64 Next; // rdx
  unsigned __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  unsigned int *Information; // rax
  __int64 v18; // rcx
  unsigned __int64 ProviderId; // rdx
  char v20; // r15
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // bl
  char v24; // r11
  unsigned __int8 v25; // r12
  char v26; // cl
  char v27; // r8
  char v28; // al
  __int64 v29; // rcx
  const EVENT_DESCRIPTOR *v30; // rdx
  char *v31; // r11
  unsigned int v32; // ecx
  unsigned int *v33; // r13
  __int64 v34; // rax
  unsigned __int64 v35; // r14
  _BYTE *v36; // rcx
  _BYTE *v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // r8d
  __int64 v40; // [rsp+20h] [rbp-79h]
  __int64 v41; // [rsp+28h] [rbp-71h]
  char v42; // [rsp+60h] [rbp-39h]
  char v43; // [rsp+61h] [rbp-38h]
  unsigned int v44; // [rsp+64h] [rbp-35h]
  unsigned int v45; // [rsp+68h] [rbp-31h]
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+70h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  GUID Guid; // [rsp+98h] [rbp-1h] BYREF
  GUID v49; // [rsp+A8h] [rbp+Fh] BYREF

  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  *(_QWORD *)&Parameters.Version = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( RaidIsAdapterControlSupported(a2 + 376, 2) )
  {
    RaidAdapterRestartAdapter(a2);
  }
  else
  {
    RaidAdapterReInitialize(a2);
  }
  RaidResumeAdapterQueue(a2, 0, 0);
  v4 = KfRaiseIrql(2u);
  RaidAdapterRestartQueues(a2, 0);
  KeLowerIrql(v4);
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 80), &LockHandle);
  *(_DWORD *)(a2 + 348) = LowPart;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a2 + 8), DevicePowerState, (POWER_STATE)LowPart);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      a2,
      Irp,
      Irp->IoStatus.Status);
  }
  if ( StorEtwLoggingEnabled )
  {
    v49 = 0LL;
    IoGetActivityIdIrp(Irp, &v49);
    if ( (byte_140176522 & 0x10) != 0 )
    {
      McTemplateK0qpd_EtwWriteTransfer(v11, v10, &v49, *(_DWORD *)(a2 + 56), (char)Irp, Irp->IoStatus.Status);
    }
  }
  if ( (*(_BYTE *)(a2 + 109) & 1) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a2 + 860);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a2 + 848);
    IoReportInterruptActive(&Parameters);
  }
  if ( *(_DWORD *)(a2 + 96) && *(_QWORD *)(a2 + 5016) )
  {
    StorUpdateCrashDumpPowerReady(a2);
  }
  v6 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( v6 )
  {
    goto LABEL_12;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  switch ( CurrentStackLocation->MajorFunction )
  {
    case 0xEu:
      if ( (byte_140176522 & 8) == 0 )
      {
        break;
      }
      v30 = &EventNonReadWriteRequestComplete;
LABEL_42:
      LODWORD(v40) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v7, v30, &Guid, Irp, v40);
      break;
    case 0xFu:
      if ( byte_140176521 >= 0 )
      {
        break;
      }
      ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
      v20 = 0;
      v21 = 0LL;
      v42 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      if ( *(_BYTE *)(ProviderId + 2) != 40 )
      {
        v26 = *(_BYTE *)(ProviderId + 72);
        v21 = *(_BYTE **)(ProviderId + 32);
        v22 = *(_BYTE *)(ProviderId + 11);
        v20 = *(_BYTE *)(ProviderId + 4);
        if ( !*(_BYTE *)(ProviderId + 2) )
        {
LABEL_36:
          if ( ((v26 - 8) & 0x5D) == 0 )
          {
            v27 = *(_BYTE *)(ProviderId + 3);
            if ( v27 == 1 || !v21 || !v22 )
            {
              goto LABEL_38;
            }
            LOBYTE(ProviderId) = 0;
            v36 = &v21[v22];
            v37 = v21 + 8;
            if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
            {
              if ( v37 <= v36 )
              {
                LOBYTE(ProviderId) = 1;
                v24 = v21[2];
                v23 = v21[1] & 0xF;
                v25 = v21[3];
              }
            }
            else
            {
              if ( v37 <= v36 )
              {
                v23 = v21[2] & 0xF;
                v38 = v22;
                if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
                {
                  v38 = (unsigned __int8)v21[7] + 8;
                }
                ProviderId = (unsigned __int64)&v21[v38];
                if ( (unsigned __int64)(v21 + 13) > ProviderId )
                {
                  v42 = 0;
                }
                else
                {
                  v42 = v21[12];
                }
                if ( (unsigned __int64)(v21 + 14) > ProviderId )
                {
                  v25 = 0;
                }
                else
                {
                  v25 = v21[13];
                }
                LOBYTE(ProviderId) = 1;
              }
              v24 = v42;
            }
            if ( (_BYTE)ProviderId )
            {
              v28 = v24;
              v29 = v25;
            }
            else
            {
LABEL_38:
              v23 = 0;
              v28 = 0;
              v29 = 0LL;
            }
            LOBYTE(v41) = v27;
            LODWORD(v40) = Irp->IoStatus.Status;
            McTemplateK0pduuuuup_EtwWriteTransfer(v29, ProviderId, &Guid, Irp, v40, v41, v20, v23, v28, v29, Irp);
          }
        }
        break;
      }
      v31 = 0LL;
      v43 = 0;
      if ( *(_DWORD *)(ProviderId + 20) )
      {
        break;
      }
      v32 = 0;
      v44 = 0;
      v45 = *(_DWORD *)(ProviderId + 56);
      if ( !v45 )
      {
        goto LABEL_53;
      }
      v33 = (unsigned int *)(ProviderId + 120);
      while ( 1 )
      {
        v34 = *v33;
        if ( (unsigned int)v34 >= 0x80 )
        {
          v35 = *(unsigned int *)(ProviderId + 16);
          if ( (unsigned int)v34 < (unsigned int)v35 )
          {
            if ( *(_DWORD *)(v34 + ProviderId) == 64 )
            {
              if ( v34 + 40 <= v35 )
              {
                if ( *(_BYTE *)(v34 + ProviderId + 10) )
                {
                  v31 = (char *)(v34 + ProviderId + 24);
                }
                v21 = *(_BYTE **)(v34 + ProviderId + 16);
                goto LABEL_74;
              }
            }
            else if ( *(_DWORD *)(v34 + ProviderId) == 65 )
            {
              if ( v34 + 56 <= v35 )
              {
                v43 = 1;
                if ( *(_BYTE *)(v34 + ProviderId + 10) )
                {
                  v31 = (char *)(v34 + ProviderId + 24);
                }
                v20 = *(_BYTE *)(v34 + ProviderId + 8);
                v21 = *(_BYTE **)(v34 + ProviderId + 16);
                v22 = *(_BYTE *)(v34 + ProviderId + 9);
              }
            }
            else if ( *(_DWORD *)(v34 + ProviderId) == 66 && v34 + 40 <= v35 )
            {
              if ( *(_DWORD *)(v34 + ProviderId + 12) )
              {
                v31 = (char *)(v34 + ProviderId + 32);
              }
              v21 = *(_BYTE **)(v34 + ProviderId + 24);
LABEL_74:
              v20 = *(_BYTE *)(v34 + ProviderId + 8);
              v22 = *(_BYTE *)(v34 + ProviderId + 9);
LABEL_53:
              if ( v31 )
              {
                v26 = *v31;
                v24 = 0;
                goto LABEL_36;
              }
              goto LABEL_12;
            }
            if ( v43 )
            {
              goto LABEL_53;
            }
            v32 = v44;
          }
        }
        ++v32;
        ++v33;
        v44 = v32;
        if ( v32 >= v45 )
        {
          goto LABEL_53;
        }
      }
    case 0x1Bu:
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          Information = (unsigned int *)Irp->IoStatus.Information;
          if ( Information )
          {
            v18 = *Information;
          }
          else
          {
            v18 = 0LL;
          }
          LODWORD(v41) = Irp->IoStatus.Status;
          LODWORD(v40) = v18;
          McTemplateK0pqd_EtwWriteTransfer(v18, (__int64)CurrentStackLocation, &Guid, Irp, v40, v41);
        }
        break;
      }
      if ( (byte_140176522 & 0x20) != 0 )
      {
        v30 = &EventPnpRequestComplete;
        goto LABEL_42;
      }
      break;
  }
LABEL_12:
  IofCompleteRequest(Irp, 0);
LABEL_13:
  while ( 1 )
  {
    v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 4944));
    if ( !v9 )
    {
      break;
    }
    v12 = v9 - 129;
    if ( *((_BYTE *)&v9[-2].Next + 9) )
    {
      Next = (__int64)v12[128].Next;
      v12[128].Next = 0LL;
      *((_BYTE *)&v12[127].Next + 9) = 0;
      _interlockedbittestandset((volatile signed __int32 *)&v12[32], 7u);
      RaidUnitProcessSetDevicePowerIrp((__int64)&v9[-129], Next);
      _interlockedbittestandreset((volatile signed __int32 *)&v12[32], 7u);
      v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v15 = *(_DWORD *)(v14 + *((_QWORD *)&v12[2].Next + 1));
      while ( (v15 & 1) == 0 )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(
                (volatile signed __int32 *)(v14 + *((_QWORD *)&v12[2].Next + 1)),
                v15 - 2,
                v15);
        if ( v16 == v15 )
        {
          goto LABEL_13;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v12[64].Next + 2, 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(&v12[32].Next + 1), 0, 0);
      }
    }
    else if ( *((_BYTE *)&v12[127].Next + 8) )
    {
      v39 = *((_DWORD *)&v12[127].Next + 3);
      *((_BYTE *)&v12[127].Next + 8) = 0;
      StorPortUnitIdleState((__int64)&v9[-129], 0, v39);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 336));
}

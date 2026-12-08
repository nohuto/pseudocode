/*
 * XREFs of RaidUnitProcessSetDevicePowerIrpComplete
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuupd_EtwWriteTransfer
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidResumeUnitQueue
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitRestartQueue
 *     RaUnitAcquireRemoveLock
 *     RaUnitLockForwardIo
 *     RaUnitUnlockForwardIo
 *     RiDisableDeviceQueueFastPath
 *     StorPortUnitPoFxD0Completion
 *     StorSetDevicePowerState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidUnitProcessSetDevicePowerIrpComplete(PVOID Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // esi
  int v6; // r15d
  POWER_STATE v7; // ebx
  _DEVICE_OBJECT *v8; // rcx
  _IRP *WorkItem; // rax
  _IO_WORKITEM *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  unsigned __int64 v22; // rcx
  _IO_STACK_LOCATION *v23; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  __int64 SecurityContext; // rdx
  char v27; // r12
  _BYTE *v28; // r9
  unsigned __int8 v29; // r10
  char v30; // bl
  char v31; // r11
  char v32; // r13
  char *v33; // r11
  unsigned int v34; // r15d
  unsigned __int64 v35; // rdi
  __int64 v36; // r8
  int v37; // ecx
  char v38; // cl
  char v39; // r8
  _BYTE *v40; // rax
  unsigned int v41; // eax
  unsigned __int64 v42; // r8
  char v43; // al
  __int64 v45; // [rsp+20h] [rbp-69h]
  __int64 v46; // [rsp+28h] [rbp-61h]
  __int64 v47; // [rsp+30h] [rbp-59h]
  __int64 v48; // [rsp+38h] [rbp-51h]
  char v49; // [rsp+60h] [rbp-29h]
  char v50; // [rsp+61h] [rbp-28h]
  unsigned int v51; // [rsp+64h] [rbp-25h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  GUID v53; // [rsp+80h] [rbp-9h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  Irp->IoStatus.Status = 0;
  v6 = *((_DWORD *)Context + 137);
  v7.SystemState = (_SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  v8 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 1);
  *((POWER_STATE *)Context + 137) = v7;
  StorSetDevicePowerState(v8, v7);
  if ( v7.SystemState == PowerSystemWorking && *((char *)Context + 504) < 0 )
  {
    RaidResumeUnitQueue((__int64)Context);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidUnitRestartQueue((__int64)Context, 0);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *((_DWORD *)Context + 137) == 1 )
  {
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 0x100) != 0 )
      {
        ++*((_DWORD *)Context + 838);
        if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 128, 1u) )
        {
          WorkItem = (_IRP *)IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
          v10 = (_IO_WORKITEM *)WorkItem;
          if ( WorkItem )
          {
            RaUnitAcquireRemoveLock((__int64)Context, WorkItem, 0);
            IoQueueWorkItemEx(
              v10,
              (PIO_WORKITEM_ROUTINE_EX)RaidUnitSavePowerCycleCountWorker,
              DelayedWorkQueue,
              Context);
          }
        }
        *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) &= ~0x200u;
      }
      if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context)
        || (v14 = *(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) >> 1,
            ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233)),
            (v14 & 1) != 0) )
      {
        if ( *((_BYTE *)Context + 759) )
        {
          *((_BYTE *)Context + 759) = 0;
          RaUnitUnlockForwardIo((__int64)Context, 2);
          RaidUnitRestartQueue((__int64)Context, 0);
        }
      }
      StorPortUnitPoFxD0Completion(v12, v11, v13, (__int64)Context);
      if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v6 != 1 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Context + 3) + 6028LL));
      }
      v16 = *((_QWORD *)Context + 3);
      if ( (*(_BYTE *)(v16 + 110) & 0x40) != 0 )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v16, 0xFFFFFFFF, v15, 1);
      }
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
    }
    else if ( *((_BYTE *)Context + 759) )
    {
      *((_BYTE *)Context + 759) = 0;
      RaUnitUnlockForwardIo((__int64)Context, 2);
      RaidUnitRestartQueue((__int64)Context, 0);
    }
    if ( *((_DWORD *)Context + 260) )
    {
      StorUpdateCrashDumpPowerReady(*((_QWORD *)Context + 3));
    }
  }
  else
  {
    if ( !*((_BYTE *)Context + 759) )
    {
      *((_BYTE *)Context + 759) = 1;
      RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)Context + 90, 0);
      RaUnitLockForwardIo((__int64)Context, 2);
    }
    if ( *((_DWORD *)Context + 260) )
    {
      StorUpdateCrashDumpPowerReady(*((_QWORD *)Context + 3));
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      if ( !(unsigned int)Feature_StorPoweredDownUnitCountFix__private_IsEnabledDeviceUsageNoInline() || v6 == 1 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)Context + 3) + 6028LL), 1u);
      }
      v18 = *((_QWORD *)Context + 3);
      if ( (*(_BYTE *)(v18 + 110) & 0x40) != 0 && *(_DWORD *)(v18 + 6028) == *(_DWORD *)(v18 + 168) )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v18, 0, v17, 1);
      }
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 233));
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x34u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      Context,
      Irp,
      0);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_140176522 & 0x10) != 0 )
    {
      McTemplateK0quuupd_EtwWriteTransfer(
        v20,
        v19,
        &Guid,
        *(_DWORD *)(*((_QWORD *)Context + 3) + 56LL),
        *((_BYTE *)Context + 104),
        *((_BYTE *)Context + 105),
        *((_BYTE *)Context + 106),
        (char)Irp);
    }
  }
  v21 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = 0;
  if ( v21 )
  {
    goto LABEL_109;
  }
  v53 = 0LL;
  IoGetActivityIdIrp(Irp, &v53);
  v23 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v23->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_109;
    }
    v25 = &EventNonReadWriteRequestComplete;
    goto LABEL_108;
  }
  if ( v23->MajorFunction != 15 )
  {
    if ( v23->MajorFunction != 27 )
    {
      goto LABEL_109;
    }
    if ( v23->MinorFunction == 7 && !v23->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v5 = *Information;
        }
        LODWORD(v46) = Irp->IoStatus.Status;
        LODWORD(v45) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v22, (__int64)v23, &v53, Irp, v45, v46);
      }
      goto LABEL_109;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_109;
    }
    v25 = &EventPnpRequestComplete;
LABEL_108:
    LODWORD(v45) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v22, v25, &v53, Irp, v45);
    goto LABEL_109;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_109;
  }
  SecurityContext = (__int64)v23->Parameters.Create.SecurityContext;
  v27 = 0;
  v28 = 0LL;
  v49 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v38 = *(_BYTE *)(SecurityContext + 72);
    v28 = *(_BYTE **)(SecurityContext + 32);
    v29 = *(_BYTE *)(SecurityContext + 11);
    v27 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_85;
    }
    goto LABEL_109;
  }
  v33 = 0LL;
  v50 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_109;
  }
  v34 = 0;
  v51 = *(_DWORD *)(SecurityContext + 56);
  if ( !v51 )
  {
    goto LABEL_82;
  }
  while ( 1 )
  {
    v22 = *(unsigned int *)(SecurityContext + 4LL * v34 + 120);
    if ( (unsigned int)v22 >= 0x80 )
    {
      v35 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v22 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_76:
    if ( ++v34 >= v51 )
    {
      goto LABEL_82;
    }
  }
  v36 = (unsigned int)v22;
  v37 = *(_DWORD *)(v22 + SecurityContext) - 64;
  if ( v37 )
  {
    v22 = (unsigned int)(v37 - 1);
    if ( (_DWORD)v22 )
    {
      if ( (_DWORD)v22 == 1 )
      {
        v22 = v36 + 40;
        if ( v36 + 40 <= v35 )
        {
          if ( *(_DWORD *)(v36 + SecurityContext + 12) )
          {
            v33 = (char *)(v36 + SecurityContext + 32);
          }
          v28 = *(_BYTE **)(v36 + SecurityContext + 24);
          goto LABEL_81;
        }
      }
    }
    else
    {
      v22 = v36 + 56;
      if ( v36 + 56 <= v35 )
      {
        v50 = 1;
        if ( *(_BYTE *)(v36 + SecurityContext + 10) )
        {
          v33 = (char *)(v36 + SecurityContext + 24);
        }
        v27 = *(_BYTE *)(v36 + SecurityContext + 8);
        v28 = *(_BYTE **)(v36 + SecurityContext + 16);
        v29 = *(_BYTE *)(v36 + SecurityContext + 9);
      }
    }
    goto LABEL_75;
  }
  v22 = v36 + 40;
  if ( v36 + 40 > v35 )
  {
LABEL_75:
    if ( v50 )
    {
      goto LABEL_82;
    }
    goto LABEL_76;
  }
  if ( *(_BYTE *)(v36 + SecurityContext + 10) )
  {
    v33 = (char *)(v36 + SecurityContext + 24);
  }
  v28 = *(_BYTE **)(v36 + SecurityContext + 16);
LABEL_81:
  v29 = *(_BYTE *)(v36 + SecurityContext + 9);
  v27 = *(_BYTE *)(v36 + SecurityContext + 8);
LABEL_82:
  if ( v33 )
  {
    v38 = *v33;
    v31 = 0;
LABEL_85:
    LOBYTE(v22) = v38 - 8;
    if ( (v22 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v28 || !v29 )
      {
        goto LABEL_104;
      }
      v39 = 0;
      v22 = (unsigned __int64)&v28[v29];
      v40 = v28 + 8;
      if ( (unsigned __int8)((*v28 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v40 <= v22 )
        {
          v39 = 1;
          v31 = v28[2];
          v30 = v28[1] & 0xF;
          v32 = v28[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v40 <= v22 )
        {
          v30 = v28[2] & 0xF;
          v41 = v29;
          if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v29 )
          {
            v41 = (unsigned __int8)v28[7] + 8;
          }
          v22 = (unsigned __int64)(v28 + 13);
          v42 = (unsigned __int64)&v28[v41];
          if ( (unsigned __int64)(v28 + 13) > v42 )
          {
            v49 = 0;
          }
          else
          {
            v49 = v28[12];
          }
          if ( (unsigned __int64)(v28 + 14) <= v42 )
          {
            v32 = *(_BYTE *)v22;
          }
          v39 = 1;
        }
        v31 = v49;
      }
      if ( v39 )
      {
        LOBYTE(v5) = v31;
        v43 = v32;
      }
      else
      {
LABEL_104:
        v30 = 0;
        v43 = 0;
      }
      LOBYTE(v48) = v30;
      LOBYTE(v47) = v27;
      LOBYTE(v46) = *(_BYTE *)(SecurityContext + 3);
      LODWORD(v45) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, SecurityContext, &v53, Irp, v45, v46, v47, v48, v5, v43, Irp);
    }
  }
LABEL_109:
  IofCompleteRequest(Irp, 0);
  return 0LL;
}

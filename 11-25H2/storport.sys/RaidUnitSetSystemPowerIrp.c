/*
 * XREFs of RaidUnitSetSystemPowerIrp
 * Callers:
 *     RaidUnitSetPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaUnitCheckRemoveStateForDisabled
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidUnitSetSystemPowerIrp(char *Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 LowPart; // rax
  POWER_STATE v6; // ebx
  unsigned int EaLength; // edx
  char v8; // cl
  REQUEST_POWER_COMPLETE *v9; // rbp
  void *v10; // r14
  unsigned __int64 v11; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  _BYTE *v14; // r15
  NTSTATUS v15; // ebp
  unsigned __int64 v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  bool v19; // zf
  __int64 v20; // rdx
  _IO_STACK_LOCATION *v21; // rcx
  unsigned __int8 MajorFunction; // al
  _DWORD *Information; // rax
  __int64 SecurityContext; // rdx
  char v26; // r9
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // r14
  char v30; // bl
  unsigned __int64 v31; // rcx
  char v32; // r8
  unsigned __int8 *v33; // r8
  unsigned int *v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // r12
  int v37; // ecx
  _BYTE *v38; // rax
  char *v39; // rbx
  unsigned int v40; // eax
  int v41; // ecx
  _IO_STACK_LOCATION *v42; // rcx
  PVOID Contexta; // [rsp+20h] [rbp-A8h]
  PIRP *Irpa; // [rsp+28h] [rbp-A0h]
  unsigned int v45; // [rsp+60h] [rbp-68h]
  unsigned int v46; // [rsp+64h] [rbp-64h]
  __int64 v47; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v6.SystemState = (_SYSTEM_POWER_STATE)DevicePowerStateTable[LowPart];
  if ( (CurrentStackLocation->Parameters.Read.Length & 0x400000) != 0
    && (_DWORD)LowPart == 6
    && v6.SystemState == PowerSystemSleeping3 )
  {
    *((_DWORD *)Context + 903) |= 1u;
    EaLength = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.EaLength;
  }
  else
  {
    EaLength = CurrentStackLocation->Parameters.Create.EaLength;
    if ( (_DWORD)LowPart == 1 )
    {
      goto LABEL_3;
    }
  }
  if ( *((_DWORD *)Context + 136) < (int)LowPart )
  {
    v8 = 1;
    goto LABEL_4;
  }
LABEL_3:
  v8 = 0;
LABEL_4:
  Context[556] = v8;
  *((_DWORD *)Context + 136) = LowPart;
  *((_DWORD *)Context + 138) = EaLength;
  if ( v8 )
  {
    if ( (_DWORD)LowPart == 5 )
    {
      StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged((__int64)Context);
    }
    v9 = (REQUEST_POWER_COMPLETE *)RaidUnitSetDevicePowerCompletionRoutine;
    v10 = Irp;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  else
  {
    v9 = (REQUEST_POWER_COMPLETE *)RaidUnitDeviceStackPowerUpCompletion;
    v10 = Context;
  }
  v11 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v12 = *(_DWORD *)(v11 + *((_QWORD *)Context + 5));
  while ( (v12 & 1) == 0 )
  {
    v13 = v12;
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + *((_QWORD *)Context + 5)), v12 + 2, v12);
    if ( v13 == v12 )
    {
      goto LABEL_9;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)Context + 258);
LABEL_9:
  if ( *((_DWORD *)Context + 14) == 5 )
  {
    v42 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v42->MajorFunction == 27 || v42->MajorFunction == 14 && v42->Parameters.Read.ByteOffset.LowPart == 266276 )
    {
      goto LABEL_13;
    }
  }
  else if ( *((_DWORD *)Context + 14) != 6
         && (*((_DWORD *)Context + 14) != 7
          || (int)RaUnitCheckRemoveStateForDisabled((unsigned int)(*((_DWORD *)Context + 14) - 6), Irp) >= 0) )
  {
    goto LABEL_13;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(Context + 520), 0, 0);
  }
LABEL_13:
  v14 = 0LL;
  v15 = PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 1), 2u, v6, v9, v10, 0LL);
  if ( v15 == STATUS_PENDING )
  {
    if ( v6.SystemState == PowerSystemWorking )
    {
      Context[504] |= 0x80u;
    }
    else
    {
      Context[505] |= 1u;
    }
    v15 = 0;
  }
  if ( Context[556] && v15 >= 0 )
  {
    v15 = STATUS_PENDING;
    goto LABEL_22;
  }
  v16 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v17 = *(_DWORD *)(v16 + *((_QWORD *)Context + 5));
  while ( (v17 & 1) == 0 )
  {
    v18 = v17;
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)(v16 + *((_QWORD *)Context + 5)), v17 - 2, v17);
    if ( v18 == v17 )
    {
      goto LABEL_18;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(Context + 520), 0, 0);
  }
LABEL_18:
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v15;
  if ( v19 )
  {
    goto LABEL_21;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v21 = Irp->Tail.Overlay.CurrentStackLocation;
  MajorFunction = v21->MajorFunction;
  if ( v21->MajorFunction != 15 )
  {
    if ( MajorFunction == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        LODWORD(Contexta) = Irp->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer((__int64)v21, &EventNonReadWriteRequestComplete, &Guid, Irp, Contexta);
      }
    }
    else if ( MajorFunction == 27 )
    {
      if ( v21->MinorFunction != 7 || v21->Parameters.Read.Length )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          LODWORD(Contexta) = Irp->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer((__int64)v21, &EventPnpRequestComplete, &Guid, Irp, Contexta);
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (_DWORD *)Irp->IoStatus.Information;
        if ( Information )
        {
          LODWORD(v14) = *Information;
        }
        LODWORD(Irpa) = Irp->IoStatus.Status;
        LODWORD(Contexta) = (_DWORD)v14;
        McTemplateK0pqd_EtwWriteTransfer((__int64)v21, v20, &Guid, Irp, Contexta, Irpa);
      }
    }
    goto LABEL_21;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_21;
  }
  SecurityContext = (__int64)v21->Parameters.Create.SecurityContext;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v31 = *(unsigned __int8 *)(SecurityContext + 72);
    v14 = *(_BYTE **)(SecurityContext + 32);
    v27 = *(_BYTE *)(SecurityContext + 11);
    v26 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_38;
    }
    goto LABEL_21;
  }
  v33 = 0LL;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_21;
  }
  v46 = 0;
  v45 = *(_DWORD *)(SecurityContext + 56);
  if ( !v45 )
  {
    goto LABEL_75;
  }
  v34 = (unsigned int *)(SecurityContext + 120);
  v47 = SecurityContext + 120;
  while ( 1 )
  {
    v35 = *v34;
    if ( (unsigned int)v35 < 0x80 )
    {
      goto LABEL_55;
    }
    v36 = *(unsigned int *)(SecurityContext + 16);
    if ( (unsigned int)v35 >= (unsigned int)v36 )
    {
      goto LABEL_55;
    }
    v37 = *(_DWORD *)(SecurityContext + v35);
    if ( v37 == 64 )
    {
      if ( v35 + 40 <= v36 )
      {
        if ( *(_BYTE *)(SecurityContext + v35 + 10) )
        {
          goto LABEL_72;
        }
        goto LABEL_73;
      }
      goto LABEL_55;
    }
    v41 = v37 - 65;
    if ( v41 )
    {
      break;
    }
    if ( v35 + 56 <= v36 )
    {
      if ( *(_BYTE *)(SecurityContext + v35 + 10) )
      {
LABEL_72:
        v33 = (unsigned __int8 *)(v35 + SecurityContext + 24);
      }
LABEL_73:
      v14 = *(_BYTE **)(SecurityContext + v35 + 16);
      goto LABEL_74;
    }
LABEL_55:
    v34 = (unsigned int *)(v47 + 4);
    ++v46;
    v47 += 4LL;
    if ( v46 >= v45 )
    {
      goto LABEL_75;
    }
  }
  if ( v41 != 1 || v35 + 40 > v36 )
  {
    goto LABEL_55;
  }
  if ( *(_DWORD *)(SecurityContext + v35 + 12) )
  {
    v33 = (unsigned __int8 *)(v35 + SecurityContext + 32);
  }
  v14 = *(_BYTE **)(SecurityContext + v35 + 24);
LABEL_74:
  v26 = *(_BYTE *)(SecurityContext + v35 + 8);
  v27 = *(_BYTE *)(SecurityContext + v35 + 9);
LABEL_75:
  if ( v33 )
  {
    v31 = *v33;
LABEL_38:
    LOBYTE(v31) = v31 - 8;
    if ( (v31 & 0x5D) == 0 )
    {
      v32 = *(_BYTE *)(SecurityContext + 3);
      if ( v32 == 1 || !v14 || !v27 )
      {
        goto LABEL_40;
      }
      LOBYTE(SecurityContext) = 0;
      v31 = (unsigned __int64)&v14[v27];
      v38 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v38 <= v31 )
        {
          v29 = v14[2];
          v28 = v14[1] & 0xF;
          v30 = v14[3];
          goto LABEL_69;
        }
      }
      else if ( (unsigned __int64)v38 <= v31 )
      {
        v39 = v14 + 13;
        v28 = v14[2] & 0xF;
        v40 = v27;
        if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v27 )
        {
          v40 = (unsigned __int8)v14[7] + 8;
        }
        v31 = (unsigned __int64)&v14[v40];
        if ( (unsigned __int64)v39 <= v31 )
        {
          v29 = v14[12];
        }
        if ( (unsigned __int64)(v14 + 14) > v31 )
        {
          v30 = 0;
        }
        else
        {
          v30 = *v39;
        }
LABEL_69:
        LOBYTE(SecurityContext) = 1;
      }
      if ( !(_BYTE)SecurityContext )
      {
LABEL_40:
        v30 = 0;
        v29 = 0;
        v28 = 0;
      }
      LOBYTE(Irpa) = v32;
      LODWORD(Contexta) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v31, SecurityContext, &Guid, Irp, Contexta, Irpa, v26, v28, v29, v30, Irp);
    }
  }
LABEL_21:
  IofCompleteRequest(Irp, 0);
LABEL_22:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(Irpa) = v15;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x3Au,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      Context,
      Irp,
      Irpa);
  }
  return (unsigned int)v15;
}

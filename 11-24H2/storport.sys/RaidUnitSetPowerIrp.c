/*
 * XREFs of RaidUnitSetPowerIrp
 * Callers:
 *     RaUnitPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidUnitSetPowerIrp(char *Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  char *v4; // r14
  unsigned int Options; // ebp
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v9; // ebx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  unsigned __int64 ProviderId; // rdx
  char v15; // r14
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // si
  char v19; // r11
  char v20; // r12
  char v21; // cl
  char v22; // r8
  char v23; // al
  const EVENT_DESCRIPTOR *v24; // rdx
  char *v25; // r11
  unsigned int v26; // r13d
  unsigned int *v27; // r15
  __int64 v28; // rax
  unsigned __int64 v29; // rbp
  _BYTE *v30; // rax
  unsigned int v31; // eax
  __int64 v32; // [rsp+28h] [rbp-A0h]
  char v33; // [rsp+60h] [rbp-68h]
  char v34; // [rsp+61h] [rbp-67h]
  unsigned int v36; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = Context;
  if ( (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart <= 6 )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x31u,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        Context,
        Irp,
        Options);
    }
    if ( Options )
    {
      if ( Options != 1 )
      {
        v7 = -1073741823;
LABEL_7:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v32) = Options;
          WPP_SF_qqDD(
            WPP_GLOBAL_Control->Logger,
            0x32u,
            (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
            v4,
            Irp,
            v32,
            v7);
        }
        return v7;
      }
      v6 = RaidUnitSetDevicePowerIrp((__int64)v4, (__int64)Irp);
    }
    else
    {
      v6 = RaidUnitSetSystemPowerIrp(v4, Irp);
    }
    v7 = v6;
    goto LABEL_7;
  }
  v9 = 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  v10 = StorEtwLoggingEnabled == 0;
  Irp->IoStatus.Status = 0;
  if ( v10 )
  {
    goto LABEL_16;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v12 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_16;
    }
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_34;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_16;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v9 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, Irp, v9, Irp->IoStatus.Status);
      }
      goto LABEL_16;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_16;
    }
    v24 = &EventPnpRequestComplete;
LABEL_34:
    McTemplateK0pd_EtwWriteTransfer(v11, v24, &Guid, Irp, Irp->IoStatus.Status);
    goto LABEL_16;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_16;
  }
  ProviderId = v12->Parameters.WMI.ProviderId;
  v15 = 0;
  v16 = 0LL;
  v33 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v21 = *(_BYTE *)(ProviderId + 72);
    v16 = *(_BYTE **)(ProviderId + 32);
    v17 = *(_BYTE *)(ProviderId + 11);
    v15 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
LABEL_27:
      LOBYTE(v11) = v21 - 8;
      if ( (v11 & 0x5D) == 0 )
      {
        v22 = *(_BYTE *)(ProviderId + 3);
        if ( v22 == 1 || !v16 || !v17 )
        {
          goto LABEL_29;
        }
        LOBYTE(ProviderId) = 0;
        v11 = (unsigned __int64)&v16[v17];
        v30 = v16 + 8;
        if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v30 <= v11 )
          {
            LOBYTE(ProviderId) = 1;
            v19 = v16[2];
            v18 = v16[1] & 0xF;
            v20 = v16[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v30 <= v11 )
          {
            v18 = v16[2] & 0xF;
            v31 = v17;
            if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
            {
              v31 = (unsigned __int8)v16[7] + 8;
            }
            v11 = (unsigned __int64)(v16 + 13);
            ProviderId = (unsigned __int64)&v16[v31];
            if ( (unsigned __int64)(v16 + 13) > ProviderId )
            {
              v33 = 0;
            }
            else
            {
              v33 = v16[12];
            }
            if ( (unsigned __int64)(v16 + 14) <= ProviderId )
            {
              v20 = *(_BYTE *)v11;
            }
            LOBYTE(ProviderId) = 1;
          }
          v19 = v33;
        }
        if ( (_BYTE)ProviderId )
        {
          LOBYTE(v9) = v19;
          v23 = v20;
        }
        else
        {
LABEL_29:
          v18 = 0;
          v23 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v11,
          ProviderId,
          &Guid,
          Irp,
          Irp->IoStatus.Status,
          v22,
          v15,
          v18,
          v9,
          v23,
          Irp);
      }
    }
    goto LABEL_31;
  }
  v25 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_31;
  }
  v26 = 0;
  v36 = *(_DWORD *)(ProviderId + 56);
  if ( !v36 )
  {
    goto LABEL_45;
  }
  v27 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v28 = *v27;
    if ( (unsigned int)v28 >= 0x80 )
    {
      v29 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v28 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_63:
    ++v26;
    ++v27;
    if ( v26 >= v36 )
    {
      goto LABEL_45;
    }
  }
  if ( *(_DWORD *)(v28 + ProviderId) == 64 )
  {
    v11 = v28 + 40;
    if ( v28 + 40 <= v29 )
    {
      if ( *(_BYTE *)(v28 + ProviderId + 10) )
      {
        v25 = (char *)(v28 + ProviderId + 24);
      }
      v16 = *(_BYTE **)(v28 + ProviderId + 16);
      goto LABEL_68;
    }
    goto LABEL_44;
  }
  v11 = (unsigned int)(*(_DWORD *)(v28 + ProviderId) - 65);
  if ( *(_DWORD *)(v28 + ProviderId) == 65 )
  {
    v11 = v28 + 56;
    if ( v28 + 56 <= v29 )
    {
      v34 = 1;
      if ( *(_BYTE *)(v28 + ProviderId + 10) )
      {
        v25 = (char *)(v28 + ProviderId + 24);
      }
      v15 = *(_BYTE *)(v28 + ProviderId + 8);
      v16 = *(_BYTE **)(v28 + ProviderId + 16);
      v17 = *(_BYTE *)(v28 + ProviderId + 9);
    }
LABEL_44:
    if ( v34 )
    {
      goto LABEL_45;
    }
    goto LABEL_63;
  }
  if ( *(_DWORD *)(v28 + ProviderId) != 66 )
  {
    goto LABEL_44;
  }
  v11 = v28 + 40;
  if ( v28 + 40 > v29 )
  {
    goto LABEL_44;
  }
  if ( *(_DWORD *)(v28 + ProviderId + 12) )
  {
    v25 = (char *)(v28 + ProviderId + 32);
  }
  v16 = *(_BYTE **)(v28 + ProviderId + 24);
LABEL_68:
  v17 = *(_BYTE *)(v28 + ProviderId + 9);
  v15 = *(_BYTE *)(v28 + ProviderId + 8);
LABEL_45:
  if ( v25 )
  {
    v21 = *v25;
    v19 = 0;
    goto LABEL_27;
  }
LABEL_31:
  v4 = Context;
LABEL_16:
  IofCompleteRequest(Irp, 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x30u, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, v4, Irp);
  }
  return 0LL;
}

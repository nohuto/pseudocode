/*
 * XREFs of RaidAdapterSetDevicePowerCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetRaidAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterSetDevicePowerCompletionRoutine(
        __int64 DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        _BYTE *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _DWORD *RaidAdapter; // rax
  _DWORD *v7; // rsi
  int v8; // r8d
  int v9; // ebx
  bool v10; // zf
  int v11; // ebp
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r13
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // r14
  char v21; // bp
  char v22; // r11
  char *v23; // r11
  unsigned int v24; // r12d
  unsigned int *v25; // r15
  __int64 v26; // rax
  unsigned __int64 v27; // rbp
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // eax
  char v32; // al
  __int64 v33; // [rsp+20h] [rbp-A8h]
  __int64 v34; // [rsp+28h] [rbp-A0h]
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  char v37; // [rsp+62h] [rbp-66h]
  int Status; // [rsp+64h] [rbp-64h]
  unsigned int v39; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  RaidAdapter = GetRaidAdapter(DeviceObject, MinorFunction, PowerState);
  v7 = RaidAdapter;
  if ( v8 == 1 )
  {
    *((_BYTE *)RaidAdapter + 107) &= ~2u;
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x29u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      RaidAdapter,
      Context);
  }
  *((_BYTE *)v7 + 107) &= ~4u;
  v9 = 0;
  v10 = StorEtwLoggingEnabled == 0;
  Status = IoStatus->Status;
  v11 = IoStatus->Status;
  Context[141] = -84;
  *((_DWORD *)Context + 12) = v11;
  if ( v10 )
  {
    goto LABEL_73;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)Context, &Guid);
  v13 = *((_QWORD *)Context + 23);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_73;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_19;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_73;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v14 = (int *)*((_QWORD *)Context + 7);
        if ( v14 )
        {
          v9 = *v14;
        }
        LODWORD(v33) = v9;
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, Context, v33, *((_DWORD *)Context + 12));
      }
      goto LABEL_73;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_73;
    }
    v15 = &EventPnpRequestComplete;
LABEL_19:
    LODWORD(v33) = *((_DWORD *)Context + 12);
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, Context, v33);
    goto LABEL_73;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_73;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0;
  v18 = 0LL;
  v35 = 0;
  v19 = 0;
  v36 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v28 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
      goto LABEL_50;
    }
    goto LABEL_72;
  }
  v23 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_72;
  }
  v24 = 0;
  v39 = *(_DWORD *)(v16 + 56);
  if ( !v39 )
  {
    goto LABEL_47;
  }
  v25 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_40:
    ++v24;
    ++v25;
    if ( v24 >= v39 )
    {
      goto LABEL_46;
    }
  }
  if ( *(_DWORD *)(v26 + v16) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v26 + v16) - 65);
    if ( *(_DWORD *)(v26 + v16) == 65 )
    {
      v12 = v26 + 56;
      if ( v26 + 56 <= v27 )
      {
        v37 = 1;
        if ( *(_BYTE *)(v26 + v16 + 10) )
        {
          v23 = (char *)(v26 + v16 + 24);
        }
        v17 = *(_BYTE *)(v26 + v16 + 8);
        v18 = *(_BYTE **)(v26 + v16 + 16);
        v19 = *(_BYTE *)(v26 + v16 + 9);
      }
    }
    else if ( *(_DWORD *)(v26 + v16) == 66 )
    {
      v12 = v26 + 40;
      if ( v26 + 40 <= v27 )
      {
        if ( *(_DWORD *)(v26 + v16 + 12) )
        {
          v23 = (char *)(v26 + v16 + 32);
        }
        v18 = *(_BYTE **)(v26 + v16 + 24);
        goto LABEL_45;
      }
    }
    goto LABEL_39;
  }
  v12 = v26 + 40;
  if ( v26 + 40 > v27 )
  {
LABEL_39:
    if ( v37 )
    {
      goto LABEL_46;
    }
    goto LABEL_40;
  }
  if ( *(_BYTE *)(v26 + v16 + 10) )
  {
    v23 = (char *)(v26 + v16 + 24);
  }
  v18 = *(_BYTE **)(v26 + v16 + 16);
LABEL_45:
  v19 = *(_BYTE *)(v26 + v16 + 9);
  v17 = *(_BYTE *)(v26 + v16 + 8);
LABEL_46:
  v21 = 0;
LABEL_47:
  if ( v23 )
  {
    v28 = *v23;
    v22 = 0;
LABEL_50:
    LOBYTE(v12) = v28 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      v29 = *(_BYTE *)(v16 + 3);
      if ( v29 == 1 || !v18 || !v19 )
      {
        goto LABEL_70;
      }
      LOBYTE(v16) = 0;
      v12 = (unsigned __int64)&v18[v19];
      v30 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v30 <= v12 )
        {
          LOBYTE(v16) = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v30 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v31 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v31 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          v16 = (unsigned __int64)&v18[v31];
          if ( (unsigned __int64)(v18 + 13) > v16 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) > v16 )
          {
            v36 = 0;
          }
          else
          {
            v36 = *(_BYTE *)v12;
          }
          LOBYTE(v16) = 1;
        }
        v22 = v36;
        v21 = v35;
      }
      if ( (_BYTE)v16 )
      {
        LOBYTE(v9) = v21;
        v32 = v22;
      }
      else
      {
LABEL_70:
        v20 = 0;
        v32 = 0;
      }
      LODWORD(v33) = *((_DWORD *)Context + 12);
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, Context, v33, v29, v17, v20, v9, v32, Context);
    }
  }
LABEL_72:
  v11 = Status;
LABEL_73:
  IofCompleteRequest((PIRP)Context, 0);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v7 + 42));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v34) = v11;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x2Au,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      v7,
      Context,
      v34);
  }
}

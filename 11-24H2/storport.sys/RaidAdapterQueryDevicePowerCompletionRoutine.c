/*
 * XREFs of RaidAdapterQueryDevicePowerCompletionRoutine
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

void __fastcall RaidAdapterQueryDevicePowerCompletionRoutine(
        __int64 DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        _BYTE *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r9
  PEX_RUNDOWN_REF_CACHE_AWARE *RaidAdapter; // r14
  int v8; // ebx
  bool v9; // zf
  int v10; // esi
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r12
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // bp
  char v20; // si
  char v21; // r11
  char *v22; // r11
  char v23; // r13
  unsigned int v24; // r15d
  unsigned int *v25; // r14
  __int64 v26; // rax
  unsigned __int64 v27; // rsi
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // eax
  char v32; // al
  __int64 v33; // [rsp+20h] [rbp-A8h]
  __int64 v34; // [rsp+28h] [rbp-A0h]
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  int Status; // [rsp+64h] [rbp-64h]
  PEX_RUNDOWN_REF_CACHE_AWARE *v38; // [rsp+68h] [rbp-60h]
  unsigned int v39; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  RaidAdapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)GetRaidAdapter(DeviceObject, MinorFunction, PowerState);
  v38 = RaidAdapter;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x25u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      RaidAdapter,
      v6);
  }
  v8 = 0;
  v9 = StorEtwLoggingEnabled == 0;
  Status = IoStatus->Status;
  v10 = IoStatus->Status;
  Context[141] = -84;
  *((_DWORD *)Context + 12) = v10;
  if ( v9 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)Context, &Guid);
  v12 = *((_QWORD *)Context + 23);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_17;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = (int *)*((_QWORD *)Context + 7);
        if ( v13 )
        {
          v8 = *v13;
        }
        LODWORD(v33) = v8;
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, Context, v33, *((_DWORD *)Context + 12));
      }
      goto LABEL_71;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventPnpRequestComplete;
LABEL_17:
    LODWORD(v33) = *((_DWORD *)Context + 12);
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, Context, v33);
    goto LABEL_71;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_71;
  }
  v15 = *(_QWORD *)(v12 + 8);
  v16 = 0;
  v17 = 0LL;
  v35 = 0;
  v18 = 0;
  v36 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v28 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_48;
    }
    goto LABEL_70;
  }
  v22 = 0LL;
  v23 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_70;
  }
  v24 = 0;
  v39 = *(_DWORD *)(v15 + 56);
  if ( !v39 )
  {
    goto LABEL_45;
  }
  v25 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_38:
    ++v24;
    ++v25;
    if ( v24 >= v39 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v26 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v26 + v15) - 65);
    if ( *(_DWORD *)(v26 + v15) == 65 )
    {
      v11 = v26 + 56;
      if ( v26 + 56 <= v27 )
      {
        v23 = 1;
        if ( *(_BYTE *)(v26 + v15 + 10) )
        {
          v22 = (char *)(v26 + v15 + 24);
        }
        v16 = *(_BYTE *)(v26 + v15 + 8);
        v17 = *(_BYTE **)(v26 + v15 + 16);
        v18 = *(_BYTE *)(v26 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v26 + v15) == 66 )
    {
      v11 = v26 + 40;
      if ( v26 + 40 <= v27 )
      {
        if ( *(_DWORD *)(v26 + v15 + 12) )
        {
          v22 = (char *)(v26 + v15 + 32);
        }
        v17 = *(_BYTE **)(v26 + v15 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_37;
  }
  v11 = v26 + 40;
  if ( v26 + 40 > v27 )
  {
LABEL_37:
    if ( v23 )
    {
      goto LABEL_44;
    }
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v26 + v15 + 10) )
  {
    v22 = (char *)(v26 + v15 + 24);
  }
  v17 = *(_BYTE **)(v26 + v15 + 16);
LABEL_43:
  v18 = *(_BYTE *)(v26 + v15 + 9);
  v16 = *(_BYTE *)(v26 + v15 + 8);
LABEL_44:
  RaidAdapter = v38;
  v20 = 0;
LABEL_45:
  if ( v22 )
  {
    v28 = *v22;
    v21 = 0;
LABEL_48:
    LOBYTE(v11) = v28 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v29 = *(_BYTE *)(v15 + 3);
      if ( v29 == 1 || !v17 || !v18 )
      {
        goto LABEL_68;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v30 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v30 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v30 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v31 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v31 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v31];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) > v15 )
          {
            v36 = 0;
          }
          else
          {
            v36 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v21 = v36;
        v20 = v35;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v8) = v20;
        v32 = v21;
      }
      else
      {
LABEL_68:
        v19 = 0;
        v32 = 0;
      }
      LODWORD(v33) = *((_DWORD *)Context + 12);
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, Context, v33, v29, v16, v19, v8, v32, Context);
    }
  }
LABEL_70:
  v10 = Status;
LABEL_71:
  IofCompleteRequest((PIRP)Context, 0);
  ExReleaseRundownProtectionCacheAware(RaidAdapter[42]);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v34) = v10;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x26u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      RaidAdapter,
      Context,
      v34);
  }
}

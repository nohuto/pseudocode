/*
 * XREFs of NvmeNamespaceSetDevicePowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetNvmeNamespace
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

void __fastcall NvmeNamespaceSetDevicePowerDownCompletion(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _BYTE *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  _DWORD *NvmeNamespace; // rax
  int v7; // ebx
  _DWORD *v8; // rbp
  bool v9; // zf
  int Status; // ecx
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r14
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r15
  char *v22; // r11
  unsigned int v23; // r13d
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  char v32; // [rsp+60h] [rbp-68h]
  char v33; // [rsp+61h] [rbp-67h]
  _DWORD *v34; // [rsp+68h] [rbp-60h]
  unsigned int v35; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  NvmeNamespace = GetNvmeNamespace((_DEVICE_OBJECT *)DeviceObject);
  v7 = 0;
  v34 = NvmeNamespace;
  v8 = NvmeNamespace;
  if ( **(_BYTE **)(*(_QWORD *)(*((_QWORD *)NvmeNamespace + 2) + 128LL) + 160LL) == 1
    && _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)NvmeNamespace + 16) + 96LL), 0, 1) == 1 )
  {
    PoFxIdleComponent(
      **(POHANDLE **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)NvmeNamespace + 2) + 128LL) + 160LL) + 8LL),
      0,
      0);
  }
  *(_DWORD *)(*((_QWORD *)v8 + 16) + 80LL) &= ~4u;
  v9 = StorEtwLoggingEnabled == 0;
  Status = IoStatus->Status;
  Context[141] = -84;
  *((_DWORD *)Context + 12) = Status;
  if ( v9 )
  {
    goto LABEL_70;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)Context, &Guid);
  v12 = *((_QWORD *)Context + 23);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_70;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_69;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_70;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v13 = (int *)*((_QWORD *)Context + 7);
        if ( v13 )
        {
          v7 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, Context, v7, *((_DWORD *)Context + 12));
      }
      goto LABEL_70;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_70;
    }
    v14 = &EventPnpRequestComplete;
LABEL_69:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, Context, *((_DWORD *)Context + 12));
    goto LABEL_70;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_70;
  }
  v15 = *(_QWORD *)(v12 + 8);
  v16 = 0;
  v17 = 0LL;
  v32 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_46;
    }
    goto LABEL_70;
  }
  v22 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_70;
  }
  v23 = 0;
  v35 = *(_DWORD *)(v15 + 56);
  if ( !v35 )
  {
    goto LABEL_43;
  }
  v24 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_36:
    ++v23;
    ++v24;
    if ( v23 >= v35 )
    {
      goto LABEL_42;
    }
  }
  if ( *(_DWORD *)(v25 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v25 + v15) - 65);
    if ( *(_DWORD *)(v25 + v15) == 65 )
    {
      v11 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v25 + v15 + 10) )
        {
          v22 = (char *)(v25 + v15 + 24);
        }
        v16 = *(_BYTE *)(v25 + v15 + 8);
        v17 = *(_BYTE **)(v25 + v15 + 16);
        v18 = *(_BYTE *)(v25 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + v15) == 66 )
    {
      v11 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + v15 + 12) )
        {
          v22 = (char *)(v25 + v15 + 32);
        }
        v17 = *(_BYTE **)(v25 + v15 + 24);
        goto LABEL_41;
      }
    }
    goto LABEL_35;
  }
  v11 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_35:
    if ( v33 )
    {
      goto LABEL_42;
    }
    goto LABEL_36;
  }
  if ( *(_BYTE *)(v25 + v15 + 10) )
  {
    v22 = (char *)(v25 + v15 + 24);
  }
  v17 = *(_BYTE **)(v25 + v15 + 16);
LABEL_41:
  v18 = *(_BYTE *)(v25 + v15 + 9);
  v16 = *(_BYTE *)(v25 + v15 + 8);
LABEL_42:
  v8 = v34;
LABEL_43:
  if ( v22 )
  {
    v27 = *v22;
    v20 = 0;
LABEL_46:
    LOBYTE(v11) = v27 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(v15 + 3);
      if ( v28 == 1 || !v17 || !v18 )
      {
        goto LABEL_65;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v29 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v30 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v30 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v30];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v32 = 0;
          }
          else
          {
            v32 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= v15 )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v20 = v32;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v7) = v20;
        v31 = v21;
      }
      else
      {
LABEL_65:
        v19 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v11,
        v15,
        &Guid,
        Context,
        *((_DWORD *)Context + 12),
        v28,
        v16,
        v19,
        v7,
        v31,
        Context);
    }
  }
LABEL_70:
  IofCompleteRequest((PIRP)Context, 0);
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v8 + 15));
}

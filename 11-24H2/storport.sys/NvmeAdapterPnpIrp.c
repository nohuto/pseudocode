/*
 * XREFs of NvmeAdapterPnpIrp
 * Callers:
 *     RaDriverPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddp_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAcquireRemoveLock
 *     NvmeAdapterCancelRemoveDeviceIrp
 *     NvmeAdapterDeviceUsageNotificationIrp
 *     NvmeAdapterFilterResourceRequirementsIrp
 *     NvmeAdapterQueryCapabilitiesIrp
 *     NvmeAdapterQueryDeviceRelationsIrp
 *     NvmeAdapterQueryIdIrp
 *     NvmeAdapterQueryInterfaceIrp
 *     NvmeAdapterQueryPnpDeviceStateIrp
 *     NvmeAdapterQueryRemoveDeviceIrp
 *     NvmeAdapterQueryStopDeviceIrp
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterStartDeviceIrp
 *     NvmeAdapterStopDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 *     RaForwardIrp
 */

__int64 __fastcall NvmeAdapterPnpIrp(__int64 Context, PIRP Irp)
{
  int v2; // edi
  char v3; // r12
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int MinorFunction; // esi
  int v12; // eax
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  unsigned __int64 ProviderId; // rdx
  char v19; // r15
  _BYTE *v20; // r9
  unsigned __int8 v21; // r10
  char v22; // si
  char v23; // r11
  char v24; // r13
  char *v25; // r11
  unsigned int v26; // r8d
  unsigned int *v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // r14
  char v30; // cl
  char v31; // r8
  _BYTE *v32; // rax
  unsigned int v33; // eax
  char v34; // al
  unsigned int v36; // esi
  unsigned int v37; // esi
  unsigned int v38; // esi
  unsigned int v39; // esi
  unsigned int v40; // esi
  unsigned int InterfaceIrp; // eax
  unsigned int v43; // ebx
  __int64 v44; // rcx
  __int64 v45; // [rsp+20h] [rbp-59h]
  __int64 v46; // [rsp+28h] [rbp-51h]
  __int64 v47; // [rsp+30h] [rbp-49h]
  char v48; // [rsp+60h] [rbp-19h]
  char v49; // [rsp+61h] [rbp-18h]
  unsigned int v50; // [rsp+64h] [rbp-15h]
  int v51; // [rsp+6Ch] [rbp-Dh]
  unsigned __int64 v52; // [rsp+70h] [rbp-9h]
  GUID Guid; // [rsp+78h] [rbp-1h] BYREF
  GUID v54; // [rsp+88h] [rbp+Fh] BYREF

  v2 = 0;
  v3 = 0;
  Guid = 0LL;
  v6 = NvmeAdapterAcquireRemoveLock(Context);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v50 = v6;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( MinorFunction > 0x16 || (v12 = 4718720, !_bittest(&v12, MinorFunction)) )
    {
      if ( (byte_140176522 & 0x20) != 0 )
      {
        McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, MinorFunction, 0, *(_QWORD *)(Context + 8));
      }
    }
    v6 = v50;
  }
  if ( v6 >= 0 )
  {
    v3 = 1;
    goto LABEL_80;
  }
  if ( v6 == -1073741738 && (MinorFunction == 2 || MinorFunction == 20) && *(_DWORD *)(Context + 84) == 5 )
  {
LABEL_80:
    if ( MinorFunction > 7 )
    {
      switch ( MinorFunction )
      {
        case 8u:
          InterfaceIrp = NvmeAdapterQueryInterfaceIrp(Context, (__int64)Irp);
          goto LABEL_125;
        case 9u:
          InterfaceIrp = NvmeAdapterQueryCapabilitiesIrp(Context, Irp);
          goto LABEL_125;
        case 0xDu:
          InterfaceIrp = NvmeAdapterFilterResourceRequirementsIrp(Context, (__int64)Irp);
          goto LABEL_125;
        case 0x13u:
          if ( StorEtwLoggingEnabled && (byte_140176522 & 0x20) != 0 )
          {
            LODWORD(v46) = CurrentStackLocation->Parameters.Read.Length;
            LODWORD(v45) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v45, v46, *(_QWORD *)(Context + 8));
          }
          InterfaceIrp = NvmeAdapterQueryIdIrp(Context, Irp);
          goto LABEL_125;
        case 0x14u:
          InterfaceIrp = NvmeAdapterQueryPnpDeviceStateIrp(Context, (__int64)Irp);
          goto LABEL_125;
        case 0x16u:
          if ( StorEtwLoggingEnabled && (byte_140176522 & 0x20) != 0 )
          {
            LODWORD(v46) = CurrentStackLocation->Parameters.Create.Options;
            LODWORD(v45) = MinorFunction;
            McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v45, v46, *(_QWORD *)(Context + 8));
          }
          InterfaceIrp = NvmeAdapterDeviceUsageNotificationIrp(Context, (__int64)Irp);
          goto LABEL_125;
      }
      if ( MinorFunction != 23 )
      {
LABEL_108:
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 152));
        if ( StorEtwLoggingEnabled && (byte_140176522 & 0x20) != 0 )
        {
          LODWORD(v45) = Irp->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v44, &EventPnpRequestComplete, &Guid, Irp, v45);
        }
        return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(Context + 24), Irp);
      }
      return (unsigned int)NvmeAdapterSurpriseRemovalIrp(Context, Irp);
    }
    else
    {
      if ( MinorFunction == 7 )
      {
        if ( StorEtwLoggingEnabled && (byte_140176522 & 0x20) != 0 )
        {
          LODWORD(v46) = CurrentStackLocation->Parameters.Read.Length;
          LODWORD(v45) = 7;
          McTemplateK0pddp_EtwWriteTransfer(v8, v7, &Guid, Irp, v45, v46, *(_QWORD *)(Context + 8));
        }
        InterfaceIrp = NvmeAdapterQueryDeviceRelationsIrp(Context, (__int64)Irp, v9);
        goto LABEL_125;
      }
      if ( !MinorFunction )
      {
        InterfaceIrp = NvmeAdapterStartDeviceIrp((char *)Context, Irp);
        goto LABEL_125;
      }
      v36 = MinorFunction - 1;
      if ( !v36 )
      {
        InterfaceIrp = NvmeAdapterQueryRemoveDeviceIrp(Context, Irp);
        goto LABEL_125;
      }
      v37 = v36 - 1;
      if ( v37 )
      {
        v38 = v37 - 1;
        if ( !v38 )
        {
          goto LABEL_89;
        }
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            if ( v40 == 1 )
            {
LABEL_89:
              InterfaceIrp = NvmeAdapterCancelRemoveDeviceIrp(Context, Irp);
              goto LABEL_125;
            }
            goto LABEL_108;
          }
          InterfaceIrp = NvmeAdapterQueryStopDeviceIrp(Context, Irp);
        }
        else
        {
          InterfaceIrp = NvmeAdapterStopDeviceIrp(Context, Irp);
        }
LABEL_125:
        v43 = InterfaceIrp;
        if ( v3 )
        {
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 152));
        }
        return v43;
      }
      return (unsigned int)NvmeAdapterRemoveDeviceIrp(Context, (__int64)Irp);
    }
  }
  v13 = StorEtwLoggingEnabled == 0;
  Irp->IoStatus.Information = 0LL;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v6;
  if ( v13 )
  {
    goto LABEL_78;
  }
  v54 = 0LL;
  IoGetActivityIdIrp(Irp, &v54);
  v15 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_78;
    }
    v17 = &EventNonReadWriteRequestComplete;
    goto LABEL_77;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_78;
    }
    if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        LODWORD(v46) = Irp->IoStatus.Status;
        LODWORD(v45) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &v54, Irp, v45, v46);
      }
      goto LABEL_78;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_78;
    }
    v17 = &EventPnpRequestComplete;
LABEL_77:
    LODWORD(v45) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v14, v17, &v54, Irp, v45);
    goto LABEL_78;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_78;
  }
  ProviderId = v15->Parameters.WMI.ProviderId;
  v19 = 0;
  v20 = 0LL;
  v48 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v30 = *(_BYTE *)(ProviderId + 72);
    v20 = *(_BYTE **)(ProviderId + 32);
    v21 = *(_BYTE *)(ProviderId + 11);
    v19 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_54;
    }
    goto LABEL_78;
  }
  v25 = 0LL;
  v49 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_78;
  }
  v14 = 0LL;
  v51 = 0;
  if ( !*(_DWORD *)(ProviderId + 56) )
  {
    goto LABEL_51;
  }
  v26 = *(_DWORD *)(ProviderId + 56);
  v27 = (unsigned int *)(ProviderId + 120);
  v52 = ProviderId + 120;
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
LABEL_45:
    v14 = (unsigned int)(v14 + 1);
    v27 = (unsigned int *)(v52 + 4);
    v51 = v14;
    v52 += 4LL;
    if ( (unsigned int)v14 >= v26 )
    {
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v28 + ProviderId) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v28 + ProviderId) - 65);
    if ( *(_DWORD *)(v28 + ProviderId) == 65 )
    {
      v14 = v28 + 56;
      if ( v28 + 56 <= v29 )
      {
        v49 = 1;
        if ( *(_BYTE *)(v28 + ProviderId + 10) )
        {
          v25 = (char *)(v28 + ProviderId + 24);
        }
        v19 = *(_BYTE *)(v28 + ProviderId + 8);
        v20 = *(_BYTE **)(v28 + ProviderId + 16);
        v21 = *(_BYTE *)(v28 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v28 + ProviderId) == 66 )
    {
      v14 = v28 + 40;
      if ( v28 + 40 <= v29 )
      {
        if ( *(_DWORD *)(v28 + ProviderId + 12) )
        {
          v25 = (char *)(v28 + ProviderId + 32);
        }
        v20 = *(_BYTE **)(v28 + ProviderId + 24);
        goto LABEL_50;
      }
    }
    goto LABEL_43;
  }
  v14 = v28 + 40;
  if ( v28 + 40 > v29 )
  {
LABEL_43:
    if ( v49 )
    {
      goto LABEL_51;
    }
    LODWORD(v14) = v51;
    v26 = *(_DWORD *)(ProviderId + 56);
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v28 + ProviderId + 10) )
  {
    v25 = (char *)(v28 + ProviderId + 24);
  }
  v20 = *(_BYTE **)(v28 + ProviderId + 16);
LABEL_50:
  v21 = *(_BYTE *)(v28 + ProviderId + 9);
  v19 = *(_BYTE *)(v28 + ProviderId + 8);
LABEL_51:
  if ( v25 )
  {
    v30 = *v25;
    v23 = 0;
LABEL_54:
    LOBYTE(v14) = v30 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v31 = *(_BYTE *)(ProviderId + 3);
      if ( v31 == 1 || !v20 || !v21 )
      {
        goto LABEL_73;
      }
      LOBYTE(ProviderId) = 0;
      v14 = (unsigned __int64)&v20[v21];
      v32 = v20 + 8;
      if ( (unsigned __int8)((*v20 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v32 <= v14 )
        {
          LOBYTE(ProviderId) = 1;
          v23 = v20[2];
          v22 = v20[1] & 0xF;
          v24 = v20[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v32 <= v14 )
        {
          v22 = v20[2] & 0xF;
          v33 = v21;
          if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
          {
            v33 = (unsigned __int8)v20[7] + 8;
          }
          v14 = (unsigned __int64)(v20 + 13);
          ProviderId = (unsigned __int64)&v20[v33];
          if ( (unsigned __int64)(v20 + 13) > ProviderId )
          {
            v48 = 0;
          }
          else
          {
            v48 = v20[12];
          }
          if ( (unsigned __int64)(v20 + 14) <= ProviderId )
          {
            v24 = *(_BYTE *)v14;
          }
          LOBYTE(ProviderId) = 1;
        }
        v23 = v48;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v2) = v23;
        v34 = v24;
      }
      else
      {
LABEL_73:
        v22 = 0;
        v34 = 0;
      }
      LOBYTE(v47) = v19;
      LOBYTE(v46) = v31;
      LODWORD(v45) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, ProviderId, &v54, Irp, v45, v46, v47, v22, v2, v34, Irp);
    }
  }
LABEL_78:
  IofCompleteRequest(Irp, 0);
  return v50;
}

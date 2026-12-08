/*
 * XREFs of NvmeAdapterRemoveDeviceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     DeleteNvmeAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDeleteChildren
 *     NvmeAdapterDisableDeviceInterface
 *     NvmeAdapterDisableNonPoFxMiniportInterface
 *     NvmeAdapterReleaseRemoveLockAndWait
 *     NvmeAdapterReleaseResources
 *     RaCallMiniportCompleteServiceIrp
 *     RaForwardIrpSynchronous
 */

__int64 __fastcall NvmeAdapterRemoveDeviceIrp(__int64 a1, PIRP a2)
{
  _DEVICE_OBJECT *v4; // r15
  _DEVICE_OBJECT *v5; // rbp
  __int64 v6; // r8
  int v7; // ebx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 ProviderId; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int v21; // r13d
  unsigned int *v22; // r15
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  char v29; // al
  char v31; // [rsp+60h] [rbp-78h]
  char v32; // [rsp+61h] [rbp-77h]
  _DEVICE_OBJECT *v33; // [rsp+68h] [rbp-70h]
  _DEVICE_OBJECT *v34; // [rsp+70h] [rbp-68h]
  unsigned int v35; // [rsp+78h] [rbp-60h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  RaCallMiniportCompleteServiceIrp(a1 + 168, (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0);
  v4 = *(_DEVICE_OBJECT **)(a1 + 8);
  v5 = *(_DEVICE_OBJECT **)(a1 + 24);
  v34 = v4;
  v33 = v5;
  if ( (unsigned int)(_InterlockedExchange((volatile __int32 *)(a1 + 84), 6) - 5) > 1 )
  {
    NvmeAdapterDisableDeviceInterface(a1);
    NvmeAdapterDisableNonPoFxMiniportInterface(a1);
    NvmeAdapterReleaseRemoveLockAndWait(a1);
    NvmeAdapterReleaseResources(a1, a2, v6);
  }
  NvmeAdapterDeleteChildren(a1);
  DeleteNvmeAdapter(a1);
  RaForwardIrpSynchronous(v5, a2);
  v7 = 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  v8 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Status = 0;
  if ( v8 )
  {
    goto LABEL_69;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_69;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_68;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_69;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v7 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)CurrentStackLocation, &Guid, a2, v7, a2->IoStatus.Status);
      }
      goto LABEL_69;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_69;
    }
    v12 = &EventPnpRequestComplete;
LABEL_68:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_69;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_69;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v14 = 0;
  v15 = 0LL;
  v31 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v25 = *(_BYTE *)(ProviderId + 72);
    v15 = *(_BYTE **)(ProviderId + 32);
    v16 = *(_BYTE *)(ProviderId + 11);
    v14 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_45;
    }
    goto LABEL_69;
  }
  v20 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_69;
  }
  v21 = 0;
  v35 = *(_DWORD *)(ProviderId + 56);
  if ( !v35 )
  {
    goto LABEL_42;
  }
  v22 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_35:
    ++v21;
    ++v22;
    if ( v21 >= v35 )
    {
      goto LABEL_41;
    }
  }
  if ( *(_DWORD *)(v23 + ProviderId) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v23 + ProviderId) - 65);
    if ( *(_DWORD *)(v23 + ProviderId) == 65 )
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v24 )
      {
        v32 = 1;
        if ( *(_BYTE *)(v23 + ProviderId + 10) )
        {
          v20 = (char *)(v23 + ProviderId + 24);
        }
        v14 = *(_BYTE *)(v23 + ProviderId + 8);
        v15 = *(_BYTE **)(v23 + ProviderId + 16);
        v16 = *(_BYTE *)(v23 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v23 + ProviderId) == 66 )
    {
      v9 = v23 + 40;
      if ( v23 + 40 <= v24 )
      {
        if ( *(_DWORD *)(v23 + ProviderId + 12) )
        {
          v20 = (char *)(v23 + ProviderId + 32);
        }
        v15 = *(_BYTE **)(v23 + ProviderId + 24);
        goto LABEL_40;
      }
    }
    goto LABEL_34;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v24 )
  {
LABEL_34:
    if ( v32 )
    {
      goto LABEL_41;
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v23 + ProviderId + 10) )
  {
    v20 = (char *)(v23 + ProviderId + 24);
  }
  v15 = *(_BYTE **)(v23 + ProviderId + 16);
LABEL_40:
  v16 = *(_BYTE *)(v23 + ProviderId + 9);
  v14 = *(_BYTE *)(v23 + ProviderId + 8);
LABEL_41:
  v4 = v34;
  v5 = v33;
LABEL_42:
  if ( v20 )
  {
    v25 = *v20;
    v18 = 0;
LABEL_45:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(ProviderId + 3);
      if ( v26 == 1 || !v15 || !v16 )
      {
        goto LABEL_64;
      }
      LOBYTE(ProviderId) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          LOBYTE(ProviderId) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v28 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v28 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          ProviderId = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > ProviderId )
          {
            v31 = 0;
          }
          else
          {
            v31 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= ProviderId )
          {
            v19 = *(_BYTE *)v9;
          }
          LOBYTE(ProviderId) = 1;
        }
        v18 = v31;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v7) = v18;
        v29 = v19;
      }
      else
      {
LABEL_64:
        v17 = 0;
        v29 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, ProviderId, &Guid, a2, a2->IoStatus.Status, v26, v14, v17, v7, v29, a2);
    }
  }
LABEL_69:
  IofCompleteRequest(a2, 0);
  IoDetachDevice(v5);
  IoDeleteDevice(v4);
  return 0LL;
}

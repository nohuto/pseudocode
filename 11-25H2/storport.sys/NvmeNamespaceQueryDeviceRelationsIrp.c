/*
 * XREFs of NvmeNamespaceQueryDeviceRelationsIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeNamespaceQueryDeviceRelationsIrp(__int64 a1, PIRP a2)
{
  int v2; // ebx
  _QWORD *Pool; // rax
  unsigned __int64 v6; // rsi
  unsigned int Status; // r12d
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
  char v19; // r15
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // rbp
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+61h] [rbp-67h]
  int v33; // [rsp+64h] [rbp-64h]
  unsigned int v34; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length == 4 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x52446152u, *(void **)(a1 + 8));
    v6 = (unsigned __int64)Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 1;
      Pool[1] = *(_QWORD *)(a1 + 8);
      ObfReferenceObject(*(PVOID *)(a1 + 8));
      a2->IoStatus.Information = v6;
      Status = 0;
    }
    else
    {
      Status = -1073741801;
    }
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  v8 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = Status;
  if ( v8 )
  {
    goto LABEL_72;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_72;
    }
    v30 = a2->IoStatus.Status;
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_71;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_72;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)CurrentStackLocation, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_72;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_72;
    }
    v12 = &EventPnpRequestComplete;
    v30 = a2->IoStatus.Status;
LABEL_71:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v30);
    goto LABEL_72;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_72;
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
    v24 = *(_BYTE *)(ProviderId + 72);
    v15 = *(_BYTE **)(ProviderId + 32);
    v16 = *(_BYTE *)(ProviderId + 11);
    v14 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_48;
    }
    goto LABEL_72;
  }
  v20 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_72;
  }
  v9 = 0LL;
  v33 = 0;
  v34 = *(_DWORD *)(ProviderId + 56);
  if ( !v34 )
  {
    goto LABEL_45;
  }
  v21 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v22 = *v21;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v23 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v22 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_39:
    v9 = (unsigned int)(v9 + 1);
    ++v21;
    v33 = v9;
    if ( (unsigned int)v9 >= v34 )
    {
      goto LABEL_45;
    }
  }
  if ( *(_DWORD *)(v22 + ProviderId) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v22 + ProviderId) - 65);
    if ( *(_DWORD *)(v22 + ProviderId) == 65 )
    {
      v9 = v22 + 56;
      if ( v22 + 56 <= v23 )
      {
        v32 = 1;
        if ( *(_BYTE *)(v22 + ProviderId + 10) )
        {
          v20 = (char *)(v22 + ProviderId + 24);
        }
        v14 = *(_BYTE *)(v22 + ProviderId + 8);
        v15 = *(_BYTE **)(v22 + ProviderId + 16);
        v16 = *(_BYTE *)(v22 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + ProviderId) == 66 )
    {
      v9 = v22 + 40;
      if ( v22 + 40 <= v23 )
      {
        if ( *(_DWORD *)(v22 + ProviderId + 12) )
        {
          v20 = (char *)(v22 + ProviderId + 32);
        }
        v15 = *(_BYTE **)(v22 + ProviderId + 24);
        goto LABEL_44;
      }
    }
    goto LABEL_37;
  }
  v9 = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_37:
    if ( v32 )
    {
      goto LABEL_45;
    }
    LODWORD(v9) = v33;
    goto LABEL_39;
  }
  if ( *(_BYTE *)(v22 + ProviderId + 10) )
  {
    v20 = (char *)(v22 + ProviderId + 24);
  }
  v15 = *(_BYTE **)(v22 + ProviderId + 16);
LABEL_44:
  v16 = *(_BYTE *)(v22 + ProviderId + 9);
  v14 = *(_BYTE *)(v22 + ProviderId + 8);
LABEL_45:
  if ( v20 )
  {
    v24 = *v20;
    v18 = 0;
LABEL_48:
    LOBYTE(v9) = v24 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(ProviderId + 3);
      if ( v25 == 1 || !v15 || !v16 )
      {
        goto LABEL_67;
      }
      LOBYTE(ProviderId) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v26 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          LOBYTE(ProviderId) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v27 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v27 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          ProviderId = (unsigned __int64)&v15[v27];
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
        LOBYTE(v2) = v18;
        v28 = v19;
      }
      else
      {
LABEL_67:
        v17 = 0;
        v28 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, ProviderId, &Guid, a2, a2->IoStatus.Status, v25, v14, v17, v2, v28, a2);
    }
  }
LABEL_72:
  IofCompleteRequest(a2, 0);
  return Status;
}

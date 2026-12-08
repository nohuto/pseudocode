/*
 * XREFs of NvmeNamespaceEnableIdlePower
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceRegisterForIdleDetection
 */

__int64 __fastcall NvmeNamespaceEnableIdlePower(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  unsigned int v5; // ebp
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *v8; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 ProviderId; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r15
  char *v18; // r11
  unsigned int v19; // r13d
  unsigned int *v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  char v29; // [rsp+60h] [rbp-68h]
  char v30; // [rsp+61h] [rbp-67h]
  unsigned int v31; // [rsp+64h] [rbp-64h]
  unsigned int v32; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v5 = -1073741811;
  }
  else
  {
    v5 = NvmeNamespaceRegisterForIdleDetection(a1, (__int64)a2->AssociatedIrp.MasterIrp);
  }
  v6 = StorEtwLoggingEnabled == 0;
  v31 = v5;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v5;
  if ( v6 )
  {
    goto LABEL_70;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v8 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v8->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_70;
    }
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_69;
  }
  if ( v8->MajorFunction != 15 )
  {
    if ( v8->MajorFunction != 27 )
    {
      goto LABEL_70;
    }
    if ( v8->MinorFunction == 7 && !v8->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)v8, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_70;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_70;
    }
    v10 = &EventPnpRequestComplete;
LABEL_69:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_70;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_70;
  }
  ProviderId = v8->Parameters.WMI.ProviderId;
  v12 = 0;
  v13 = 0LL;
  v29 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v23 = *(_BYTE *)(ProviderId + 72);
    v13 = *(_BYTE **)(ProviderId + 32);
    v14 = *(_BYTE *)(ProviderId + 11);
    v12 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_46;
    }
    goto LABEL_70;
  }
  v18 = 0LL;
  v30 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_70;
  }
  v19 = 0;
  v32 = *(_DWORD *)(ProviderId + 56);
  if ( !v32 )
  {
    goto LABEL_43;
  }
  v20 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 >= 0x80 )
    {
      v22 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v21 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_36:
    ++v19;
    ++v20;
    if ( v19 >= v32 )
    {
      goto LABEL_42;
    }
  }
  if ( *(_DWORD *)(v21 + ProviderId) != 64 )
  {
    v7 = (unsigned int)(*(_DWORD *)(v21 + ProviderId) - 65);
    if ( *(_DWORD *)(v21 + ProviderId) == 65 )
    {
      v7 = v21 + 56;
      if ( v21 + 56 <= v22 )
      {
        v30 = 1;
        if ( *(_BYTE *)(v21 + ProviderId + 10) )
        {
          v18 = (char *)(v21 + ProviderId + 24);
        }
        v12 = *(_BYTE *)(v21 + ProviderId + 8);
        v13 = *(_BYTE **)(v21 + ProviderId + 16);
        v14 = *(_BYTE *)(v21 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v21 + ProviderId) == 66 )
    {
      v7 = v21 + 40;
      if ( v21 + 40 <= v22 )
      {
        if ( *(_DWORD *)(v21 + ProviderId + 12) )
        {
          v18 = (char *)(v21 + ProviderId + 32);
        }
        v13 = *(_BYTE **)(v21 + ProviderId + 24);
        goto LABEL_41;
      }
    }
    goto LABEL_35;
  }
  v7 = v21 + 40;
  if ( v21 + 40 > v22 )
  {
LABEL_35:
    if ( v30 )
    {
      goto LABEL_42;
    }
    goto LABEL_36;
  }
  if ( *(_BYTE *)(v21 + ProviderId + 10) )
  {
    v18 = (char *)(v21 + ProviderId + 24);
  }
  v13 = *(_BYTE **)(v21 + ProviderId + 16);
LABEL_41:
  v14 = *(_BYTE *)(v21 + ProviderId + 9);
  v12 = *(_BYTE *)(v21 + ProviderId + 8);
LABEL_42:
  v5 = v31;
LABEL_43:
  if ( v18 )
  {
    v23 = *v18;
    v16 = 0;
LABEL_46:
    LOBYTE(v7) = v23 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(ProviderId + 3);
      if ( v24 == 1 || !v13 || !v14 )
      {
        goto LABEL_65;
      }
      LOBYTE(ProviderId) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v25 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 <= v7 )
        {
          LOBYTE(ProviderId) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v25 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v26 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v26 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          ProviderId = (unsigned __int64)&v13[v26];
          if ( (unsigned __int64)(v13 + 13) > ProviderId )
          {
            v29 = 0;
          }
          else
          {
            v29 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= ProviderId )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(ProviderId) = 1;
        }
        v16 = v29;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v16;
        v27 = v17;
      }
      else
      {
LABEL_65:
        v15 = 0;
        v27 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, ProviderId, &Guid, a2, a2->IoStatus.Status, v24, v12, v15, v3, v27, a2);
    }
  }
LABEL_70:
  IofCompleteRequest(a2, 0);
  return v5;
}

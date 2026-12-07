/*
 * XREFs of NvmeAsyncScsiPassThroughCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

void __fastcall NvmeAsyncScsiPassThroughCompletion(PIRP Irp)
{
  int v1; // ebx
  unsigned __int64 v3; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int64 ProviderId; // rdx
  char v8; // r14
  _BYTE *v9; // r9
  unsigned __int8 v10; // r10
  char v11; // si
  char v12; // r11
  char v13; // r15
  char *v14; // r11
  unsigned int v15; // r13d
  unsigned int *v16; // r12
  __int64 v17; // rax
  unsigned __int64 v18; // rbp
  char v19; // cl
  char v20; // r8
  _BYTE *v21; // rax
  unsigned int v22; // eax
  char v23; // al
  char v24; // [rsp+60h] [rbp-48h]
  char v25; // [rsp+61h] [rbp-47h]
  unsigned int v26; // [rsp+64h] [rbp-44h]
  GUID v27; // [rsp+68h] [rbp-40h] BYREF

  v1 = 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( !StorEtwLoggingEnabled )
  {
    goto LABEL_66;
  }
  v27 = 0LL;
  IoGetActivityIdIrp(Irp, &v27);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_66;
    }
    v6 = &EventNonReadWriteRequestComplete;
    goto LABEL_65;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_66;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v1 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v3, (__int64)CurrentStackLocation, &v27, Irp, v1, Irp->IoStatus.Status);
      }
      goto LABEL_66;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_66;
    }
    v6 = &EventPnpRequestComplete;
LABEL_65:
    McTemplateK0pd_EtwWriteTransfer(v3, v6, &v27, Irp, Irp->IoStatus.Status);
    goto LABEL_66;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_66;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v8 = 0;
  v9 = 0LL;
  v24 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v19 = *(_BYTE *)(ProviderId + 72);
    v9 = *(_BYTE **)(ProviderId + 32);
    v10 = *(_BYTE *)(ProviderId + 11);
    v8 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_42;
    }
    goto LABEL_66;
  }
  v14 = 0LL;
  v25 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_66;
  }
  v15 = 0;
  v26 = *(_DWORD *)(ProviderId + 56);
  if ( !v26 )
  {
    goto LABEL_39;
  }
  v16 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v17 = *v16;
    if ( (unsigned int)v17 >= 0x80 )
    {
      v18 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v17 < (unsigned int)v18 )
      {
        break;
      }
    }
LABEL_33:
    ++v15;
    ++v16;
    if ( v15 >= v26 )
    {
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v17 + ProviderId) != 64 )
  {
    v3 = (unsigned int)(*(_DWORD *)(v17 + ProviderId) - 65);
    if ( *(_DWORD *)(v17 + ProviderId) == 65 )
    {
      v3 = v17 + 56;
      if ( v17 + 56 <= v18 )
      {
        v25 = 1;
        if ( *(_BYTE *)(v17 + ProviderId + 10) )
        {
          v14 = (char *)(v17 + ProviderId + 24);
        }
        v8 = *(_BYTE *)(v17 + ProviderId + 8);
        v9 = *(_BYTE **)(v17 + ProviderId + 16);
        v10 = *(_BYTE *)(v17 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v17 + ProviderId) == 66 )
    {
      v3 = v17 + 40;
      if ( v17 + 40 <= v18 )
      {
        if ( *(_DWORD *)(v17 + ProviderId + 12) )
        {
          v14 = (char *)(v17 + ProviderId + 32);
        }
        v9 = *(_BYTE **)(v17 + ProviderId + 24);
        goto LABEL_38;
      }
    }
    goto LABEL_32;
  }
  v3 = v17 + 40;
  if ( v17 + 40 > v18 )
  {
LABEL_32:
    if ( v25 )
    {
      goto LABEL_39;
    }
    goto LABEL_33;
  }
  if ( *(_BYTE *)(v17 + ProviderId + 10) )
  {
    v14 = (char *)(v17 + ProviderId + 24);
  }
  v9 = *(_BYTE **)(v17 + ProviderId + 16);
LABEL_38:
  v10 = *(_BYTE *)(v17 + ProviderId + 9);
  v8 = *(_BYTE *)(v17 + ProviderId + 8);
LABEL_39:
  if ( v14 )
  {
    v19 = *v14;
    v12 = 0;
LABEL_42:
    LOBYTE(v3) = v19 - 8;
    if ( (v3 & 0x5D) == 0 )
    {
      v20 = *(_BYTE *)(ProviderId + 3);
      if ( v20 == 1 || !v9 || !v10 )
      {
        goto LABEL_61;
      }
      LOBYTE(ProviderId) = 0;
      v3 = (unsigned __int64)&v9[v10];
      v21 = v9 + 8;
      if ( (unsigned __int8)((*v9 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v21 <= v3 )
        {
          LOBYTE(ProviderId) = 1;
          v12 = v9[2];
          v11 = v9[1] & 0xF;
          v13 = v9[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v21 <= v3 )
        {
          v11 = v9[2] & 0xF;
          v22 = v10;
          if ( (unsigned int)(unsigned __int8)v9[7] + 8 <= v10 )
          {
            v22 = (unsigned __int8)v9[7] + 8;
          }
          v3 = (unsigned __int64)(v9 + 13);
          ProviderId = (unsigned __int64)&v9[v22];
          if ( (unsigned __int64)(v9 + 13) > ProviderId )
          {
            v24 = 0;
          }
          else
          {
            v24 = v9[12];
          }
          if ( (unsigned __int64)(v9 + 14) <= ProviderId )
          {
            v13 = *(_BYTE *)v3;
          }
          LOBYTE(ProviderId) = 1;
        }
        v12 = v24;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v1) = v12;
        v23 = v13;
      }
      else
      {
LABEL_61:
        v11 = 0;
        v23 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v3, ProviderId, &v27, Irp, Irp->IoStatus.Status, v20, v8, v11, v1, v23, Irp);
    }
  }
LABEL_66:
  IofCompleteRequest(Irp, 0);
}

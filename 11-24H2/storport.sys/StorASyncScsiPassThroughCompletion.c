/*
 * XREFs of StorASyncScsiPassThroughCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

void __fastcall StorASyncScsiPassThroughCompletion(PIRP Irp)
{
  int v1; // ebx
  unsigned __int64 v3; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  unsigned __int64 ProviderId; // rdx
  char v7; // r14
  _BYTE *v8; // r9
  unsigned __int8 v9; // r10
  char v10; // si
  char v11; // r11
  char v12; // r15
  char v13; // cl
  char v14; // r8
  char v15; // al
  const EVENT_DESCRIPTOR *v16; // rdx
  char *v17; // r11
  unsigned int v18; // r13d
  unsigned int *v19; // r12
  __int64 v20; // rax
  unsigned __int64 v21; // rbp
  _BYTE *v22; // rax
  unsigned int v23; // eax
  char v24; // [rsp+60h] [rbp-48h]
  char v25; // [rsp+61h] [rbp-47h]
  unsigned int v26; // [rsp+64h] [rbp-44h]
  GUID v27; // [rsp+68h] [rbp-40h] BYREF

  v1 = 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( !StorEtwLoggingEnabled )
  {
    goto LABEL_5;
  }
  v27 = 0LL;
  IoGetActivityIdIrp(Irp, &v27);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_5;
    }
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_21;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_5;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v1 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v3, (__int64)CurrentStackLocation, &v27, Irp, v1, Irp->IoStatus.Status);
      }
      goto LABEL_5;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_5;
    }
    v16 = &EventPnpRequestComplete;
LABEL_21:
    McTemplateK0pd_EtwWriteTransfer(v3, v16, &v27, Irp, Irp->IoStatus.Status);
    goto LABEL_5;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_5;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v7 = 0;
  v8 = 0LL;
  v24 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v13 = *(_BYTE *)(ProviderId + 72);
    v8 = *(_BYTE **)(ProviderId + 32);
    v9 = *(_BYTE *)(ProviderId + 11);
    v7 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
LABEL_15:
      LOBYTE(v3) = v13 - 8;
      if ( (v3 & 0x5D) == 0 )
      {
        v14 = *(_BYTE *)(ProviderId + 3);
        if ( v14 == 1 || !v8 || !v9 )
        {
          goto LABEL_17;
        }
        LOBYTE(ProviderId) = 0;
        v3 = (unsigned __int64)&v8[v9];
        v22 = v8 + 8;
        if ( (unsigned __int8)((*v8 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v22 <= v3 )
          {
            LOBYTE(ProviderId) = 1;
            v11 = v8[2];
            v10 = v8[1] & 0xF;
            v12 = v8[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v22 <= v3 )
          {
            v10 = v8[2] & 0xF;
            v23 = v9;
            if ( (unsigned int)(unsigned __int8)v8[7] + 8 <= v9 )
            {
              v23 = (unsigned __int8)v8[7] + 8;
            }
            v3 = (unsigned __int64)(v8 + 13);
            ProviderId = (unsigned __int64)&v8[v23];
            if ( (unsigned __int64)(v8 + 13) > ProviderId )
            {
              v24 = 0;
            }
            else
            {
              v24 = v8[12];
            }
            if ( (unsigned __int64)(v8 + 14) <= ProviderId )
            {
              v12 = *(_BYTE *)v3;
            }
            LOBYTE(ProviderId) = 1;
          }
          v11 = v24;
        }
        if ( (_BYTE)ProviderId )
        {
          LOBYTE(v1) = v11;
          v15 = v12;
        }
        else
        {
LABEL_17:
          v10 = 0;
          v15 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v3,
          ProviderId,
          &v27,
          Irp,
          Irp->IoStatus.Status,
          v14,
          v7,
          v10,
          v1,
          v15,
          Irp);
      }
    }
    goto LABEL_5;
  }
  v17 = 0LL;
  v25 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_5;
  }
  v18 = 0;
  v26 = *(_DWORD *)(ProviderId + 56);
  if ( !v26 )
  {
    goto LABEL_32;
  }
  v19 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned int)v20 >= 0x80 )
    {
      v21 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v20 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_54:
    ++v18;
    ++v19;
    if ( v18 >= v26 )
    {
      goto LABEL_32;
    }
  }
  if ( *(_DWORD *)(v20 + ProviderId) == 64 )
  {
    v3 = v20 + 40;
    if ( v20 + 40 <= v21 )
    {
      if ( *(_BYTE *)(v20 + ProviderId + 10) )
      {
        v17 = (char *)(v20 + ProviderId + 24);
      }
      v8 = *(_BYTE **)(v20 + ProviderId + 16);
      goto LABEL_53;
    }
    goto LABEL_31;
  }
  v3 = (unsigned int)(*(_DWORD *)(v20 + ProviderId) - 65);
  if ( *(_DWORD *)(v20 + ProviderId) == 65 )
  {
    v3 = v20 + 56;
    if ( v20 + 56 <= v21 )
    {
      v25 = 1;
      if ( *(_BYTE *)(v20 + ProviderId + 10) )
      {
        v17 = (char *)(v20 + ProviderId + 24);
      }
      v7 = *(_BYTE *)(v20 + ProviderId + 8);
      v8 = *(_BYTE **)(v20 + ProviderId + 16);
      v9 = *(_BYTE *)(v20 + ProviderId + 9);
    }
LABEL_31:
    if ( v25 )
    {
      goto LABEL_32;
    }
    goto LABEL_54;
  }
  if ( *(_DWORD *)(v20 + ProviderId) != 66 )
  {
    goto LABEL_31;
  }
  v3 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
    goto LABEL_31;
  }
  if ( *(_DWORD *)(v20 + ProviderId + 12) )
  {
    v17 = (char *)(v20 + ProviderId + 32);
  }
  v8 = *(_BYTE **)(v20 + ProviderId + 24);
LABEL_53:
  v9 = *(_BYTE *)(v20 + ProviderId + 9);
  v7 = *(_BYTE *)(v20 + ProviderId + 8);
LABEL_32:
  if ( v17 )
  {
    v13 = *v17;
    v11 = 0;
    goto LABEL_15;
  }
LABEL_5:
  IofCompleteRequest(Irp, 0);
}

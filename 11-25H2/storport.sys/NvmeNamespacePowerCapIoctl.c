/*
 * XREFs of NvmeNamespacePowerCapIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespacePowerCapIoctl(__int64 a1, PIRP a2)
{
  int v3; // ebx
  int v4; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _IRP *MasterIrp; // rax
  bool v8; // zf
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *v10; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 SecurityContext; // rdx
  char v14; // r15
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bp
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  unsigned __int64 v28; // r8
  char v29; // al
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+61h] [rbp-67h]
  int v33; // [rsp+64h] [rbp-64h]
  unsigned int v34; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  v4 = -1073741808;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x18 )
  {
    if ( MasterIrp
      && *(_DWORD *)&MasterIrp->Type == 1
      && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x18u
      && LODWORD(MasterIrp->MdlAddress) <= 1 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 128) + 1LL) != 1
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) + 176LL) & 0x20) != 0)
        && **(_BYTE **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) == 1 )
      {
        ++a2->CurrentLocation;
        a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
        return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
      }
    }
    else
    {
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  v8 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v4;
  if ( v8 )
  {
    goto LABEL_78;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v10 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v10->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_78;
    }
    Status = (unsigned int)a2->IoStatus.Status;
    v12 = &EventNonReadWriteRequestComplete;
    v30 = a2->IoStatus.Status;
    goto LABEL_77;
  }
  if ( v10->MajorFunction != 15 )
  {
    if ( v10->MajorFunction != 27 )
    {
      goto LABEL_78;
    }
    if ( v10->MinorFunction == 7 && !v10->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)v10, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_78;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_78;
    }
    v12 = &EventPnpRequestComplete;
    v30 = a2->IoStatus.Status;
LABEL_77:
    McTemplateK0pd_EtwWriteTransfer(Status, v12, &Guid, a2, v30);
    goto LABEL_78;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_78;
  }
  SecurityContext = (__int64)v10->Parameters.Create.SecurityContext;
  v14 = 0;
  v15 = 0LL;
  v31 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v24 = *(_BYTE *)(SecurityContext + 72);
    v15 = *(_BYTE **)(SecurityContext + 32);
    v16 = *(_BYTE *)(SecurityContext + 11);
    v14 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_54;
    }
    goto LABEL_78;
  }
  v20 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_78;
  }
  Status = 0LL;
  v33 = 0;
  v34 = *(_DWORD *)(SecurityContext + 56);
  if ( !v34 )
  {
    goto LABEL_51;
  }
  v21 = (unsigned int *)(SecurityContext + 120);
  while ( 1 )
  {
    v22 = *v21;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v23 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v22 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_45:
    Status = (unsigned int)(Status + 1);
    ++v21;
    v33 = Status;
    if ( (unsigned int)Status >= v34 )
    {
      goto LABEL_51;
    }
  }
  if ( *(_DWORD *)(v22 + SecurityContext) != 64 )
  {
    Status = (unsigned int)(*(_DWORD *)(v22 + SecurityContext) - 65);
    if ( *(_DWORD *)(v22 + SecurityContext) == 65 )
    {
      Status = v22 + 56;
      if ( v22 + 56 <= v23 )
      {
        v32 = 1;
        if ( *(_BYTE *)(v22 + SecurityContext + 10) )
        {
          v20 = (char *)(v22 + SecurityContext + 24);
        }
        v14 = *(_BYTE *)(v22 + SecurityContext + 8);
        v15 = *(_BYTE **)(v22 + SecurityContext + 16);
        v16 = *(_BYTE *)(v22 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + SecurityContext) == 66 )
    {
      Status = v22 + 40;
      if ( v22 + 40 <= v23 )
      {
        if ( *(_DWORD *)(v22 + SecurityContext + 12) )
        {
          v20 = (char *)(v22 + SecurityContext + 32);
        }
        v15 = *(_BYTE **)(v22 + SecurityContext + 24);
        goto LABEL_50;
      }
    }
    goto LABEL_43;
  }
  Status = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_43:
    if ( v32 )
    {
      goto LABEL_51;
    }
    LODWORD(Status) = v33;
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v22 + SecurityContext + 10) )
  {
    v20 = (char *)(v22 + SecurityContext + 24);
  }
  v15 = *(_BYTE **)(v22 + SecurityContext + 16);
LABEL_50:
  v16 = *(_BYTE *)(v22 + SecurityContext + 9);
  v14 = *(_BYTE *)(v22 + SecurityContext + 8);
LABEL_51:
  if ( v20 )
  {
    v24 = *v20;
    v18 = 0;
LABEL_54:
    LOBYTE(Status) = v24 - 8;
    if ( (Status & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v15 || !v16 )
      {
        goto LABEL_73;
      }
      v25 = 0;
      Status = (unsigned __int64)&v15[v16];
      v26 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= Status )
        {
          v25 = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= Status )
        {
          v17 = v15[2] & 0xF;
          v27 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v27 = (unsigned __int8)v15[7] + 8;
          }
          Status = (unsigned __int64)(v15 + 13);
          v28 = (unsigned __int64)&v15[v27];
          if ( (unsigned __int64)(v15 + 13) > v28 )
          {
            v31 = 0;
          }
          else
          {
            v31 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v28 )
          {
            v19 = *(_BYTE *)Status;
          }
          v25 = 1;
        }
        v18 = v31;
      }
      if ( v25 )
      {
        LOBYTE(v3) = v18;
        v29 = v19;
      }
      else
      {
LABEL_73:
        v17 = 0;
        v29 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        Status,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        *(_BYTE *)(SecurityContext + 3),
        v14,
        v17,
        v3,
        v29,
        a2);
    }
  }
LABEL_78:
  IofCompleteRequest(a2, 0);
  return v4;
}

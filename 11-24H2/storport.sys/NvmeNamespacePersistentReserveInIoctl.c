/*
 * XREFs of NvmeNamespacePersistentReserveInIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceReservationReport
 *     NvmeNamespaceReservationReportCapabilities
 */

__int64 __fastcall NvmeNamespacePersistentReserveInIoctl(__int64 a1, PIRP a2)
{
  _IRP *MasterIrp; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v5; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 ProviderId; // rdx
  char v16; // r15
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // bp
  char v20; // r11
  char v21; // r12
  char *v22; // r11
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  char v32; // [rsp+60h] [rbp-68h]
  char v33; // [rsp+61h] [rbp-67h]
  int v34; // [rsp+64h] [rbp-64h]
  unsigned int v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0xC || *(_DWORD *)(&MasterIrp->Size + 1) < 0xCu )
  {
    v8 = -1073741820;
    goto LABEL_17;
  }
  v7 = WORD1(MasterIrp->MdlAddress);
  if ( CurrentStackLocation->Parameters.Read.Length < v7
    || ((__int64)MasterIrp->MdlAddress & 0x1F) != 0
    && ((__int64)MasterIrp->MdlAddress & 0x1F) != 1
    && (unsigned __int64)(((__int64)MasterIrp->MdlAddress & 0x1F) - 2) > 1
    || v7 < 8 )
  {
    v8 = -1073741811;
  }
  else
  {
    if ( ((__int64)MasterIrp->MdlAddress & 0x1F) == 2 )
    {
      v9 = NvmeNamespaceReservationReportCapabilities(a1, (__int64)a2);
    }
    else
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 592LL) + 520LL) & 0x20) == 0
        || !*(_BYTE *)(*(_QWORD *)(a1 + 176) + 31LL) )
      {
        v8 = -1073741808;
        goto LABEL_17;
      }
      v9 = NvmeNamespaceReservationReport(a1, (__int64)a2);
    }
    v8 = v9;
  }
LABEL_17:
  v10 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v8;
  if ( v10 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_83;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v5 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v5, a2->IoStatus.Status);
      }
      goto LABEL_83;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v14 = &EventPnpRequestComplete;
LABEL_82:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_83;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_83;
  }
  ProviderId = v12->Parameters.WMI.ProviderId;
  v16 = 0;
  v17 = 0LL;
  v32 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v26 = *(_BYTE *)(ProviderId + 72);
    v17 = *(_BYTE **)(ProviderId + 32);
    v18 = *(_BYTE *)(ProviderId + 11);
    v16 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_59;
    }
    goto LABEL_83;
  }
  v22 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_83;
  }
  v11 = 0LL;
  v34 = 0;
  v35 = *(_DWORD *)(ProviderId + 56);
  if ( !v35 )
  {
    goto LABEL_56;
  }
  v23 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_50:
    v11 = (unsigned int)(v11 + 1);
    ++v23;
    v34 = v11;
    if ( (unsigned int)v11 >= v35 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v24 + ProviderId) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v24 + ProviderId) - 65);
    if ( *(_DWORD *)(v24 + ProviderId) == 65 )
    {
      v11 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v24 + ProviderId + 10) )
        {
          v22 = (char *)(v24 + ProviderId + 24);
        }
        v16 = *(_BYTE *)(v24 + ProviderId + 8);
        v17 = *(_BYTE **)(v24 + ProviderId + 16);
        v18 = *(_BYTE *)(v24 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + ProviderId) == 66 )
    {
      v11 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + ProviderId + 12) )
        {
          v22 = (char *)(v24 + ProviderId + 32);
        }
        v17 = *(_BYTE **)(v24 + ProviderId + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v11 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_48:
    if ( v33 )
    {
      goto LABEL_56;
    }
    LODWORD(v11) = v34;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v24 + ProviderId + 10) )
  {
    v22 = (char *)(v24 + ProviderId + 24);
  }
  v17 = *(_BYTE **)(v24 + ProviderId + 16);
LABEL_55:
  v18 = *(_BYTE *)(v24 + ProviderId + 9);
  v16 = *(_BYTE *)(v24 + ProviderId + 8);
LABEL_56:
  if ( v22 )
  {
    v26 = *v22;
    v20 = 0;
LABEL_59:
    LOBYTE(v11) = v26 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(ProviderId + 3);
      if ( v27 == 1 || !v17 || !v18 )
      {
        goto LABEL_78;
      }
      LOBYTE(ProviderId) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v28 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          LOBYTE(ProviderId) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v29 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v29 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          ProviderId = (unsigned __int64)&v17[v29];
          if ( (unsigned __int64)(v17 + 13) > ProviderId )
          {
            v32 = 0;
          }
          else
          {
            v32 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= ProviderId )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(ProviderId) = 1;
        }
        v20 = v32;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v5) = v20;
        v30 = v21;
      }
      else
      {
LABEL_78:
        v19 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, ProviderId, &Guid, a2, a2->IoStatus.Status, v27, v16, v19, v5, v30, a2);
    }
  }
LABEL_83:
  IofCompleteRequest(a2, 0);
  return v8;
}

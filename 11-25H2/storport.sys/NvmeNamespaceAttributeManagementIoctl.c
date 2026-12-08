/*
 * XREFs of NvmeNamespaceAttributeManagementIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceClearUnresponsiveAttribute
 *     NvmeNamespaceSetUnresponsiveAttribute
 */

__int64 __fastcall NvmeNamespaceAttributeManagementIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  unsigned int v4; // esi
  _IRP *MasterIrp; // rdx
  unsigned int MdlAddress; // eax
  unsigned int v7; // eax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 SecurityContext; // rdx
  char v14; // r12
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bp
  char v18; // r11
  char v19; // r13
  char *v20; // r11
  unsigned int v21; // r15d
  unsigned __int64 v22; // r14
  __int64 v23; // r8
  int v24; // ecx
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  unsigned __int64 v29; // r8
  char v30; // al
  int Status; // [rsp+20h] [rbp-98h]
  char v33; // [rsp+60h] [rbp-58h]
  char v34; // [rsp+61h] [rbp-57h]
  unsigned int v35; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( !MasterIrp )
    {
LABEL_4:
      v4 = -1073741811;
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) == 0 )
    {
      MdlAddress = (unsigned int)MasterIrp->MdlAddress;
      if ( MdlAddress > 1 )
      {
        goto LABEL_4;
      }
      if ( HIDWORD(MasterIrp->MdlAddress) == 0x80000000 )
      {
        if ( MdlAddress == 1 )
        {
          v7 = NvmeNamespaceSetUnresponsiveAttribute(a1);
        }
        else
        {
          v7 = NvmeNamespaceClearUnresponsiveAttribute((const GUID *)a1);
        }
        v4 = v7;
        goto LABEL_13;
      }
    }
    v4 = -1073741637;
    goto LABEL_13;
  }
  v4 = -1073741820;
LABEL_13:
  v8 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v4;
  if ( v8 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_77;
    }
    Status = a2->IoStatus.Status;
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_77;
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
      goto LABEL_77;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v12 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, Status);
    goto LABEL_77;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_77;
  }
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v14 = 0;
  v15 = 0LL;
  v33 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v25 = *(_BYTE *)(SecurityContext + 72);
    v15 = *(_BYTE **)(SecurityContext + 32);
    v16 = *(_BYTE *)(SecurityContext + 11);
    v14 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_53;
    }
    goto LABEL_77;
  }
  v20 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_77;
  }
  v21 = 0;
  v35 = *(_DWORD *)(SecurityContext + 56);
  if ( !v35 )
  {
    goto LABEL_50;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(SecurityContext + 4LL * v21 + 120);
    if ( (unsigned int)v9 >= 0x80 )
    {
      v22 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v9 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_44:
    if ( ++v21 >= v35 )
    {
      goto LABEL_50;
    }
  }
  v23 = (unsigned int)v9;
  v24 = *(_DWORD *)(v9 + SecurityContext) - 64;
  if ( v24 )
  {
    v9 = (unsigned int)(v24 - 1);
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 == 1 )
      {
        v9 = v23 + 40;
        if ( v23 + 40 <= v22 )
        {
          if ( *(_DWORD *)(v23 + SecurityContext + 12) )
          {
            v20 = (char *)(v23 + SecurityContext + 32);
          }
          v15 = *(_BYTE **)(v23 + SecurityContext + 24);
          goto LABEL_49;
        }
      }
    }
    else
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v22 )
      {
        v34 = 1;
        if ( *(_BYTE *)(v23 + SecurityContext + 10) )
        {
          v20 = (char *)(v23 + SecurityContext + 24);
        }
        v14 = *(_BYTE *)(v23 + SecurityContext + 8);
        v15 = *(_BYTE **)(v23 + SecurityContext + 16);
        v16 = *(_BYTE *)(v23 + SecurityContext + 9);
      }
    }
    goto LABEL_43;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v22 )
  {
LABEL_43:
    if ( v34 )
    {
      goto LABEL_50;
    }
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v23 + SecurityContext + 10) )
  {
    v20 = (char *)(v23 + SecurityContext + 24);
  }
  v15 = *(_BYTE **)(v23 + SecurityContext + 16);
LABEL_49:
  v16 = *(_BYTE *)(v23 + SecurityContext + 9);
  v14 = *(_BYTE *)(v23 + SecurityContext + 8);
LABEL_50:
  if ( v20 )
  {
    v25 = *v20;
    v18 = 0;
LABEL_53:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v15 || !v16 )
      {
        goto LABEL_72;
      }
      v26 = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v26 = 1;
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
          v29 = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > v29 )
          {
            v33 = 0;
          }
          else
          {
            v33 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v29 )
          {
            v19 = *(_BYTE *)v9;
          }
          v26 = 1;
        }
        v18 = v33;
      }
      if ( v26 )
      {
        LOBYTE(v2) = v18;
        v30 = v19;
      }
      else
      {
LABEL_72:
        v17 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v9,
        SecurityContext,
        &Guid,
        a2,
        a2->IoStatus.Status,
        *(_BYTE *)(SecurityContext + 3),
        v14,
        v17,
        v2,
        v30,
        a2);
    }
  }
LABEL_77:
  IofCompleteRequest(a2, 0);
  return v4;
}

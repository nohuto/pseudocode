/*
 * XREFs of NvmeAdapterQueryDeviceRelationsIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzdq_EtwWriteTransfer
 *     memmove
 *     NvmeAdapterBuildFabricsNVMeBusRelations
 *     NvmeAdapterBuildPCIeNVMeBusRelations
 *     NvmeAdapterBuildStorMQNVMeBusRelations
 *     RaForwardIrp
 *     RaidAllocatePool
 */

NTSTATUS __fastcall NvmeAdapterQueryDeviceRelationsIrp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // ebx
  int v7; // r12d
  void *v8; // r14
  int v9; // r15d
  __int64 v10; // rcx
  int v12; // eax
  void *v13; // rcx
  PVOID Pool; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  bool v17; // zf
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  int *v20; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  unsigned __int64 v22; // rdx
  char v23; // r12
  _BYTE *v24; // r9
  unsigned __int8 v25; // r10
  char v26; // si
  char v27; // r14
  char v28; // r11
  char *v29; // r11
  int v30; // eax
  unsigned int *v31; // r13
  __int64 v32; // rax
  unsigned __int64 v33; // r14
  char v34; // cl
  char v35; // r8
  _BYTE *v36; // rax
  unsigned int v37; // eax
  char v38; // al
  __int64 v39; // [rsp+20h] [rbp-59h]
  __int64 v40; // [rsp+28h] [rbp-51h]
  __int64 v41; // [rsp+30h] [rbp-49h]
  __int64 v42; // [rsp+38h] [rbp-41h]
  char v43; // [rsp+60h] [rbp-19h]
  char v44; // [rsp+61h] [rbp-18h]
  char v45; // [rsp+62h] [rbp-17h]
  void *Src; // [rsp+68h] [rbp-11h] BYREF
  int v47; // [rsp+70h] [rbp-9h]
  GUID v48; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  Src = 0LL;
  Guid = 0LL;
  LOBYTE(v7) = 0;
  v8 = 0LL;
  v9 = -1056964602;
  if ( *(_DWORD *)(v3 + 8) )
  {
    if ( StorEtwLoggingEnabled )
    {
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      if ( (byte_140176522 & 0x20) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v10, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
      }
    }
    return RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
  {
    v12 = NvmeAdapterBuildPCIeNVMeBusRelations(a1, &Src);
    goto LABEL_12;
  }
  if ( *(_QWORD *)(a1 + 592) )
  {
    v12 = NvmeAdapterBuildFabricsNVMeBusRelations(a1, &Src);
    goto LABEL_12;
  }
  if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
  {
    v12 = NvmeAdapterBuildStorMQNVMeBusRelations(a1, &Src);
LABEL_12:
    v8 = Src;
    v9 = v12;
    if ( Src )
    {
      v7 = *(_DWORD *)Src;
      v13 = *(void **)(a1 + 1000);
      if ( v13 )
      {
        ExFreePoolWithTag(v13, 'RDaR');
        *(_QWORD *)(a1 + 1000) = 0LL;
      }
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v7 + 16), 0x52446152u, *(void **)(a1 + 8));
      *(_QWORD *)(a1 + 1000) = Pool;
      if ( Pool )
      {
        memmove(Pool, v8, (unsigned int)(8 * v7 + 16));
      }
    }
  }
  if ( (byte_140176523 & 0x40) != 0 )
  {
    McTemplateK0qjzdq_EtwWriteTransfer(
      a1 + 1032,
      &EventNVMeAdapterQDR,
      a3,
      *(_DWORD *)(a1 + 56),
      a1 + 1032,
      *(const wchar_t **)(a1 + 1016),
      v9,
      v7);
  }
  *(_QWORD *)(a2 + 56) = v8;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v9 >= 0 )
  {
    if ( StorEtwLoggingEnabled )
    {
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      if ( (byte_140176522 & 0x20) != 0 )
      {
        LODWORD(v39) = v9;
        McTemplateK0pd_EtwWriteTransfer(v15, &EventPnpRequestComplete, &Guid, a2, v39);
      }
    }
    v16 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
    *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
    *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
    *(_BYTE *)(v16 - 69) = 0;
    return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), (PIRP)a2);
  }
  v17 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v17 )
  {
    goto LABEL_92;
  }
  v48 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v48);
  v19 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v19 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_92;
    }
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_91;
  }
  if ( *(_BYTE *)v19 != 15 )
  {
    if ( *(_BYTE *)v19 != 27 )
    {
      goto LABEL_92;
    }
    if ( *(_BYTE *)(v19 + 1) == 7 && !*(_DWORD *)(v19 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v20 = *(int **)(a2 + 56);
        if ( v20 )
        {
          v4 = *v20;
        }
        LODWORD(v40) = *(_DWORD *)(a2 + 48);
        LODWORD(v39) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v18, v19, &v48, a2, v39, v40);
      }
      goto LABEL_92;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_92;
    }
    v21 = &EventPnpRequestComplete;
LABEL_91:
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v18, v21, &v48, a2, v39);
    goto LABEL_92;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_92;
  }
  v22 = *(_QWORD *)(v19 + 8);
  v23 = 0;
  v24 = 0LL;
  v43 = 0;
  v25 = 0;
  v44 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( *(_BYTE *)(v22 + 2) != 40 )
  {
    v34 = *(_BYTE *)(v22 + 72);
    v24 = *(_BYTE **)(v22 + 32);
    v25 = *(_BYTE *)(v22 + 11);
    v23 = *(_BYTE *)(v22 + 4);
    if ( !*(_BYTE *)(v22 + 2) )
    {
      goto LABEL_67;
    }
    goto LABEL_92;
  }
  v29 = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(v22 + 20) )
  {
    goto LABEL_92;
  }
  v30 = *(_DWORD *)(v22 + 56);
  v18 = 0LL;
  v47 = 0;
  LODWORD(Src) = v30;
  if ( !v30 )
  {
    goto LABEL_64;
  }
  v31 = (unsigned int *)(v22 + 120);
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(v22 + 16);
      if ( (unsigned int)v32 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_57:
    v18 = (unsigned int)(v18 + 1);
    ++v31;
    v47 = v18;
    if ( (unsigned int)v18 >= (unsigned int)Src )
    {
      goto LABEL_63;
    }
  }
  if ( *(_DWORD *)(v32 + v22) != 64 )
  {
    v18 = (unsigned int)(*(_DWORD *)(v32 + v22) - 65);
    if ( *(_DWORD *)(v32 + v22) == 65 )
    {
      v18 = v32 + 56;
      if ( v32 + 56 <= v33 )
      {
        v45 = 1;
        if ( *(_BYTE *)(v32 + v22 + 10) )
        {
          v29 = (char *)(v32 + v22 + 24);
        }
        v23 = *(_BYTE *)(v32 + v22 + 8);
        v24 = *(_BYTE **)(v32 + v22 + 16);
        v25 = *(_BYTE *)(v32 + v22 + 9);
      }
    }
    else if ( *(_DWORD *)(v32 + v22) == 66 )
    {
      v18 = v32 + 40;
      if ( v32 + 40 <= v33 )
      {
        if ( *(_DWORD *)(v32 + v22 + 12) )
        {
          v29 = (char *)(v32 + v22 + 32);
        }
        v24 = *(_BYTE **)(v32 + v22 + 24);
        goto LABEL_62;
      }
    }
    goto LABEL_55;
  }
  v18 = v32 + 40;
  if ( v32 + 40 > v33 )
  {
LABEL_55:
    if ( v45 )
    {
      goto LABEL_63;
    }
    LODWORD(v18) = v47;
    goto LABEL_57;
  }
  if ( *(_BYTE *)(v32 + v22 + 10) )
  {
    v29 = (char *)(v32 + v22 + 24);
  }
  v24 = *(_BYTE **)(v32 + v22 + 16);
LABEL_62:
  v25 = *(_BYTE *)(v32 + v22 + 9);
  v23 = *(_BYTE *)(v32 + v22 + 8);
LABEL_63:
  v27 = 0;
LABEL_64:
  if ( v29 )
  {
    v34 = *v29;
    v28 = 0;
LABEL_67:
    LOBYTE(v18) = v34 - 8;
    if ( (v18 & 0x5D) == 0 )
    {
      v35 = *(_BYTE *)(v22 + 3);
      if ( v35 == 1 || !v24 || !v25 )
      {
        goto LABEL_87;
      }
      LOBYTE(v22) = 0;
      v18 = (unsigned __int64)&v24[v25];
      v36 = v24 + 8;
      if ( (unsigned __int8)((*v24 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v36 <= v18 )
        {
          LOBYTE(v22) = 1;
          v27 = v24[2];
          v26 = v24[1] & 0xF;
          v28 = v24[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v36 <= v18 )
        {
          v26 = v24[2] & 0xF;
          v37 = v25;
          if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
          {
            v37 = (unsigned __int8)v24[7] + 8;
          }
          v18 = (unsigned __int64)(v24 + 13);
          v22 = (unsigned __int64)&v24[v37];
          if ( (unsigned __int64)(v24 + 13) > v22 )
          {
            v43 = 0;
          }
          else
          {
            v43 = v24[12];
          }
          if ( (unsigned __int64)(v24 + 14) > v22 )
          {
            v44 = 0;
          }
          else
          {
            v44 = *(_BYTE *)v18;
          }
          LOBYTE(v22) = 1;
        }
        v28 = v44;
        v27 = v43;
      }
      if ( (_BYTE)v22 )
      {
        LOBYTE(v4) = v27;
        v38 = v28;
      }
      else
      {
LABEL_87:
        v26 = 0;
        v38 = 0;
      }
      LOBYTE(v42) = v26;
      LOBYTE(v41) = v23;
      LOBYTE(v40) = v35;
      LODWORD(v39) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v18, v22, &v48, a2, v39, v40, v41, v42, v4, v38, a2);
    }
  }
LABEL_92:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}

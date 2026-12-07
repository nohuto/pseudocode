/*
 * XREFs of NvmeAdapterQueryInterfaceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortQueryInterfaceFdoInfo
 *     PortQueryInterfaceFdoQdr
 *     RaForwardIrp
 */

__int64 __fastcall NvmeAdapterQueryInterfaceIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // ebx
  GUID *v6; // rcx
  GUID *v7; // rcx
  GUID *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r15d
  unsigned int *v12; // r14
  bool v13; // zf
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  int *v16; // rax
  int InterfaceFdoInfo; // eax
  __int64 v18; // rcx
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 v20; // rdx
  char v21; // r13
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // bp
  char v25; // r12
  char v26; // r11
  char *v27; // r11
  unsigned int v28; // r8d
  unsigned int *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r12
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  char v38; // [rsp+60h] [rbp-78h]
  char v39; // [rsp+61h] [rbp-77h]
  char v40; // [rsp+62h] [rbp-76h]
  int v41; // [rsp+68h] [rbp-70h]
  unsigned __int64 v42; // [rsp+70h] [rbp-68h]
  GUID Guid; // [rsp+78h] [rbp-60h] BYREF
  GUID v44; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v44 = 0LL;
  v5 = 0;
  v6 = *(GUID **)(v2 + 8);
  if ( v6 == &GUID_STORAGE_QUERY_FDO_INFO || RtlCompareMemory(v6, &GUID_STORAGE_QUERY_FDO_INFO, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoInfo((__int64)v6, a2, *(_QWORD *)(a1 + 32));
LABEL_22:
    v12 = (unsigned int *)(a2 + 48);
    v11 = InterfaceFdoInfo;
    *(_DWORD *)(a2 + 48) = InterfaceFdoInfo;
    if ( InterfaceFdoInfo < 0 )
    {
      goto LABEL_10;
    }
LABEL_23:
    if ( StorEtwLoggingEnabled )
    {
      IoGetActivityIdIrp((PIRP)a2, &v44);
      if ( (byte_140176512 & 0x20) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v18, &EventPnpRequestComplete, &v44, a2, *(_DWORD *)(a2 + 48));
      }
    }
    return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
  }
  v7 = *(GUID **)(v2 + 8);
  if ( v7 == &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS
    || RtlCompareMemory(v7, &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoQdr((__int64)v7, a2, *(int **)(a1 + 1000));
    goto LABEL_22;
  }
  v8 = *(GUID **)(v2 + 8);
  if ( v8 != &GUID_THERMAL_COOLING_INTERFACE && RtlCompareMemory(v8, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) != 16 )
  {
    goto LABEL_23;
  }
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_WORD *)(v9 + 16) < 0x38u || !*(_WORD *)(v9 + 18) )
  {
    goto LABEL_23;
  }
  v10 = *(_QWORD *)(v9 + 24);
  v11 = 0;
  v12 = (unsigned int *)(a2 + 48);
  *(_QWORD *)(v10 + 16) = RaidNullReference;
  *(_QWORD *)(v10 + 24) = RaidNullReference;
  *(_QWORD *)(v10 + 48) = NvmeAdapterPassiveCoolingCallback;
  *(_DWORD *)v10 = 65592;
  *(_QWORD *)(v10 + 8) = a1;
  *(_QWORD *)(v10 + 40) = 0LL;
LABEL_10:
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *v12 = v11;
  if ( v13 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v15 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v15 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_85;
    }
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( *(_BYTE *)v15 != 15 )
  {
    if ( *(_BYTE *)v15 != 27 )
    {
      goto LABEL_85;
    }
    if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v16 = *(int **)(a2 + 56);
        if ( v16 )
        {
          v5 = *v16;
        }
        McTemplateK0pqd_EtwWriteTransfer(v14, v15, &Guid, a2, v5, *v12);
      }
      goto LABEL_85;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v19 = &EventPnpRequestComplete;
LABEL_84:
    McTemplateK0pd_EtwWriteTransfer(v14, v19, &Guid, a2, *v12);
    goto LABEL_85;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_85;
  }
  v20 = *(_QWORD *)(v15 + 8);
  v21 = 0;
  v22 = 0LL;
  v38 = 0;
  v23 = 0;
  v39 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(v20 + 2) != 40 )
  {
    v32 = *(_BYTE *)(v20 + 72);
    v22 = *(_BYTE **)(v20 + 32);
    v23 = *(_BYTE *)(v20 + 11);
    v21 = *(_BYTE *)(v20 + 4);
    if ( !*(_BYTE *)(v20 + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_85;
  }
  v27 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(v20 + 20) )
  {
    goto LABEL_85;
  }
  v14 = 0LL;
  v41 = 0;
  if ( !*(_DWORD *)(v20 + 56) )
  {
    goto LABEL_57;
  }
  v28 = *(_DWORD *)(v20 + 56);
  v29 = (unsigned int *)(v20 + 120);
  v42 = v20 + 120;
  while ( 1 )
  {
    v30 = *v29;
    if ( (unsigned int)v30 >= 0x80 )
    {
      v31 = *(unsigned int *)(v20 + 16);
      if ( (unsigned int)v30 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_50:
    v14 = (unsigned int)(v14 + 1);
    v29 = (unsigned int *)(v42 + 4);
    v41 = v14;
    v42 += 4LL;
    if ( (unsigned int)v14 >= v28 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v30 + v20) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v30 + v20) - 65);
    if ( *(_DWORD *)(v30 + v20) == 65 )
    {
      v14 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v40 = 1;
        if ( *(_BYTE *)(v30 + v20 + 10) )
        {
          v27 = (char *)(v30 + v20 + 24);
        }
        v21 = *(_BYTE *)(v30 + v20 + 8);
        v22 = *(_BYTE **)(v30 + v20 + 16);
        v23 = *(_BYTE *)(v30 + v20 + 9);
      }
    }
    else if ( *(_DWORD *)(v30 + v20) == 66 )
    {
      v14 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + v20 + 12) )
        {
          v27 = (char *)(v30 + v20 + 32);
        }
        v22 = *(_BYTE **)(v30 + v20 + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v14 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_48:
    if ( v40 )
    {
      goto LABEL_56;
    }
    LODWORD(v14) = v41;
    v28 = *(_DWORD *)(v20 + 56);
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v30 + v20 + 10) )
  {
    v27 = (char *)(v30 + v20 + 24);
  }
  v22 = *(_BYTE **)(v30 + v20 + 16);
LABEL_55:
  v23 = *(_BYTE *)(v30 + v20 + 9);
  v21 = *(_BYTE *)(v30 + v20 + 8);
LABEL_56:
  v25 = 0;
LABEL_57:
  if ( v27 )
  {
    v32 = *v27;
    v26 = 0;
LABEL_60:
    LOBYTE(v14) = v32 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v20 + 3);
      if ( v33 == 1 || !v22 || !v23 )
      {
        goto LABEL_80;
      }
      LOBYTE(v20) = 0;
      v14 = (unsigned __int64)&v22[v23];
      v34 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v14 )
        {
          LOBYTE(v20) = 1;
          v25 = v22[2];
          v24 = v22[1] & 0xF;
          v26 = v22[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v14 )
        {
          v24 = v22[2] & 0xF;
          v35 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v35 = (unsigned __int8)v22[7] + 8;
          }
          v14 = (unsigned __int64)(v22 + 13);
          v20 = (unsigned __int64)&v22[v35];
          if ( (unsigned __int64)(v22 + 13) > v20 )
          {
            v38 = 0;
          }
          else
          {
            v38 = v22[12];
          }
          if ( (unsigned __int64)(v22 + 14) > v20 )
          {
            v39 = 0;
          }
          else
          {
            v39 = *(_BYTE *)v14;
          }
          LOBYTE(v20) = 1;
        }
        v26 = v39;
        v25 = v38;
      }
      if ( (_BYTE)v20 )
      {
        LOBYTE(v5) = v25;
        v36 = v26;
      }
      else
      {
LABEL_80:
        v24 = 0;
        v36 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, v20, &Guid, a2, *v12, v33, v21, v24, v5, v36, a2);
    }
  }
LABEL_85:
  IofCompleteRequest((PIRP)a2, 0);
  return v11;
}

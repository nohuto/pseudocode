/*
 * XREFs of NvmeNativeDumpStorageGetDumpInfoIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNativeDumpCreateDumpAdapterInfo
 *     NvmeNativeDumpCreateDumpDiskInfo
 *     NvmeNativeDumpFreeDumpAdapterInfo
 *     NvmeNativeDumpFreeDumpDiskInfo
 *     NvmeNativeDumpFreeDumpDriverInfo
 */

__int64 __fastcall NvmeNativeDumpStorageGetDumpInfoIoctl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v5; // rsi
  int v6; // r15d
  _BYTE *v7; // rsi
  __int64 v8; // rsi
  int v9; // eax
  char *v10; // r8
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // r9
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // rax
  PVOID v19; // r12
  bool v20; // zf
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  int *v23; // rax
  const EVENT_DESCRIPTOR *v24; // rdx
  unsigned __int64 v25; // rdx
  char v26; // r12
  _BYTE *v27; // r9
  unsigned __int8 v28; // r10
  char v29; // si
  char v30; // r11
  char v31; // r13
  char *v32; // r11
  int v33; // eax
  unsigned int v34; // r8d
  unsigned int *v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // r14
  char v38; // cl
  char v39; // r8
  _BYTE *v40; // rax
  unsigned int v41; // eax
  char v42; // al
  __int64 v44; // [rsp+20h] [rbp-59h]
  __int64 v45; // [rsp+28h] [rbp-51h]
  __int64 v46; // [rsp+30h] [rbp-49h]
  char v47; // [rsp+60h] [rbp-19h] BYREF
  char v48[7]; // [rsp+61h] [rbp-18h] BYREF
  PVOID v49; // [rsp+68h] [rbp-11h] BYREF
  char *v50; // [rsp+70h] [rbp-9h] BYREF
  _QWORD *v51; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  v49 = 0LL;
  v51 = 0LL;
  v50 = 0LL;
  v48[0] = 0;
  v47 = 0;
  DbgPrintEx(0x59u, 2u, "\n*\n* NvmeNativeDumpStorageGetDumpInfoIoctl\n*\n\n");
  v5 = (__int64 *)(a2 + 184);
  if ( !g_Bailout )
  {
    v7 = (_BYTE *)*v5;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_BYTE *)(a2 + 64) )
    {
      v6 = -1073741790;
LABEL_5:
      v5 = (__int64 *)(a2 + 184);
      goto LABEL_30;
    }
    if ( *((_DWORD *)v7 + 4) < 0x48u )
    {
      v6 = -1073741789;
      goto LABEL_5;
    }
    v8 = *((_QWORD *)v7 + 4);
    if ( *(_DWORD *)v8 != 72 )
    {
      v6 = -1073741811;
      goto LABEL_5;
    }
    v6 = NvmeNativeDumpCreateDumpDiskInfo(a1, &v51);
    if ( v6 >= 0 )
    {
      v9 = NvmeNativeDumpCreateDumpAdapterInfo(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL), a1, v8, &v49, v48, &v50, &v47);
      v10 = v50;
      v6 = v9;
      if ( v9 < 0 )
      {
        v19 = v49;
      }
      else
      {
        if ( !v47 )
        {
          v11 = *(_QWORD **)(v8 + 64);
          v12 = v50 + 8;
          if ( *v11 != v8 + 56 )
          {
            goto LABEL_19;
          }
          *v12 = v8 + 56;
          *((_QWORD *)v10 + 2) = v11;
          *v11 = v12;
          *(_QWORD *)(v8 + 64) = v12;
        }
        v13 = v51;
        v14 = v49;
        v50 = 0LL;
        v51[8] = v10;
        v10 = 0LL;
        if ( !v48[0] )
        {
          v15 = *(_QWORD **)(v8 + 48);
          v16 = v14 + 1;
          if ( *v15 != v8 + 40 )
          {
            goto LABEL_19;
          }
          *v16 = v8 + 40;
          v14[2] = v15;
          *v15 = v16;
          *(_QWORD *)(v8 + 48) = v16;
        }
        v13[7] = v14;
        v17 = *(_QWORD **)(v8 + 32);
        v18 = v13 + 1;
        v19 = 0LL;
        v49 = 0LL;
        if ( *v17 != v8 + 24 )
        {
LABEL_19:
          __fastfail(3u);
        }
        *v18 = v8 + 24;
        v13[2] = v17;
        *v17 = v18;
        *(_QWORD *)(v8 + 32) = v18;
        *(_QWORD *)(v8 + 16) = v13;
        v51 = 0LL;
      }
      if ( !v47 && v10 )
      {
        NvmeNativeDumpFreeDumpDriverInfo((PVOID *)&v50);
      }
      if ( !v48[0] && v19 )
      {
        NvmeNativeDumpFreeDumpAdapterInfo(&v49);
      }
    }
    v5 = (__int64 *)(a2 + 184);
    if ( v51 )
    {
      NvmeNativeDumpFreeDumpDiskInfo((PVOID *)&v51);
    }
    goto LABEL_30;
  }
  v6 = -1073741637;
LABEL_30:
  v20 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v20 )
  {
    goto LABEL_96;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v22 = *v5;
  if ( *(_BYTE *)*v5 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_96;
    }
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_95;
  }
  if ( *(_BYTE *)*v5 != 15 )
  {
    if ( *(_BYTE *)*v5 != 27 )
    {
      goto LABEL_96;
    }
    if ( *(_BYTE *)(v22 + 1) == 7 && !*(_DWORD *)(v22 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v23 = *(int **)(a2 + 56);
        if ( v23 )
        {
          v2 = *v23;
        }
        LODWORD(v45) = *(_DWORD *)(a2 + 48);
        LODWORD(v44) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v21, v22, &Guid, a2, v44, v45);
      }
      goto LABEL_96;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_96;
    }
    v24 = &EventPnpRequestComplete;
LABEL_95:
    LODWORD(v44) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v21, v24, &Guid, a2, v44);
    goto LABEL_96;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_96;
  }
  v25 = *(_QWORD *)(v22 + 8);
  v26 = 0;
  v27 = 0LL;
  v47 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(v25 + 2) != 40 )
  {
    v38 = *(_BYTE *)(v25 + 72);
    v27 = *(_BYTE **)(v25 + 32);
    v28 = *(_BYTE *)(v25 + 11);
    v26 = *(_BYTE *)(v25 + 4);
    if ( !*(_BYTE *)(v25 + 2) )
    {
      goto LABEL_72;
    }
    goto LABEL_96;
  }
  v32 = 0LL;
  v48[0] = 0;
  if ( *(_DWORD *)(v25 + 20) )
  {
    goto LABEL_96;
  }
  v33 = *(_DWORD *)(v25 + 56);
  v21 = 0LL;
  LODWORD(v50) = 0;
  LODWORD(v49) = v33;
  if ( !v33 )
  {
    goto LABEL_69;
  }
  v34 = (unsigned int)v49;
  v35 = (unsigned int *)(v25 + 120);
  v51 = (_QWORD *)(v25 + 120);
  while ( 1 )
  {
    v36 = *v35;
    if ( (unsigned int)v36 >= 0x80 )
    {
      v37 = *(unsigned int *)(v25 + 16);
      if ( (unsigned int)v36 < (unsigned int)v37 )
      {
        break;
      }
    }
LABEL_63:
    v21 = (unsigned int)(v21 + 1);
    v35 = (unsigned int *)v51 + 1;
    LODWORD(v50) = v21;
    v51 = (_QWORD *)((char *)v51 + 4);
    if ( (unsigned int)v21 >= v34 )
    {
      goto LABEL_69;
    }
  }
  if ( *(_DWORD *)(v36 + v25) != 64 )
  {
    v21 = (unsigned int)(*(_DWORD *)(v36 + v25) - 65);
    if ( *(_DWORD *)(v36 + v25) == 65 )
    {
      v21 = v36 + 56;
      if ( v36 + 56 <= v37 )
      {
        v48[0] = 1;
        if ( *(_BYTE *)(v36 + v25 + 10) )
        {
          v32 = (char *)(v36 + v25 + 24);
        }
        v26 = *(_BYTE *)(v36 + v25 + 8);
        v27 = *(_BYTE **)(v36 + v25 + 16);
        v28 = *(_BYTE *)(v36 + v25 + 9);
      }
    }
    else if ( *(_DWORD *)(v36 + v25) == 66 )
    {
      v21 = v36 + 40;
      if ( v36 + 40 <= v37 )
      {
        if ( *(_DWORD *)(v36 + v25 + 12) )
        {
          v32 = (char *)(v36 + v25 + 32);
        }
        v27 = *(_BYTE **)(v36 + v25 + 24);
        goto LABEL_68;
      }
    }
    goto LABEL_61;
  }
  v21 = v36 + 40;
  if ( v36 + 40 > v37 )
  {
LABEL_61:
    if ( v48[0] )
    {
      goto LABEL_69;
    }
    LODWORD(v21) = (_DWORD)v50;
    v34 = (unsigned int)v49;
    goto LABEL_63;
  }
  if ( *(_BYTE *)(v36 + v25 + 10) )
  {
    v32 = (char *)(v36 + v25 + 24);
  }
  v27 = *(_BYTE **)(v36 + v25 + 16);
LABEL_68:
  v28 = *(_BYTE *)(v36 + v25 + 9);
  v26 = *(_BYTE *)(v36 + v25 + 8);
LABEL_69:
  if ( v32 )
  {
    v38 = *v32;
    v30 = 0;
LABEL_72:
    LOBYTE(v21) = v38 - 8;
    if ( (v21 & 0x5D) == 0 )
    {
      v39 = *(_BYTE *)(v25 + 3);
      if ( v39 == 1 || !v27 || !v28 )
      {
        goto LABEL_91;
      }
      LOBYTE(v25) = 0;
      v21 = (unsigned __int64)&v27[v28];
      v40 = v27 + 8;
      if ( (unsigned __int8)((*v27 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v40 <= v21 )
        {
          LOBYTE(v25) = 1;
          v30 = v27[2];
          v29 = v27[1] & 0xF;
          v31 = v27[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v40 <= v21 )
        {
          v29 = v27[2] & 0xF;
          v41 = v28;
          if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
          {
            v41 = (unsigned __int8)v27[7] + 8;
          }
          v21 = (unsigned __int64)(v27 + 13);
          v25 = (unsigned __int64)&v27[v41];
          if ( (unsigned __int64)(v27 + 13) > v25 )
          {
            v47 = 0;
          }
          else
          {
            v47 = v27[12];
          }
          if ( (unsigned __int64)(v27 + 14) <= v25 )
          {
            v31 = *(_BYTE *)v21;
          }
          LOBYTE(v25) = 1;
        }
        v30 = v47;
      }
      if ( (_BYTE)v25 )
      {
        LOBYTE(v2) = v30;
        v42 = v31;
      }
      else
      {
LABEL_91:
        v29 = 0;
        v42 = 0;
      }
      LOBYTE(v46) = v26;
      LOBYTE(v45) = v39;
      LODWORD(v44) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v21, v25, &Guid, a2, v44, v45, v46, v29, v2, v42, a2);
    }
  }
LABEL_96:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

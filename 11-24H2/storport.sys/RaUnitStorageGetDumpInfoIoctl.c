/*
 * XREFs of RaUnitStorageGetDumpInfoIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeIceInterfaceHasDumpSupport
 *     RaidAdapterCreateDumpInfo
 *     RaidAdapterFreeDriverInfo
 *     RaidAdapterFreeDumpInfo
 *     RaidUnitCreateDumpInfo
 *     RaidUnitFreeDumpInfo
 */

__int64 __fastcall RaUnitStorageGetDumpInfoIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v3; // ebx
  int v6; // r12d
  __int64 v7; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  char *v9; // rsi
  int v10; // eax
  _QWORD *v11; // r14
  bool v12; // zf
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  PVOID v15; // rcx
  __int64 v16; // r9
  _QWORD *v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  int *v24; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  unsigned __int64 v26; // rdx
  char v27; // r13
  _BYTE *v28; // r9
  unsigned __int8 v29; // r10
  char v30; // si
  char v31; // r14
  char v32; // r11
  char *v33; // r11
  unsigned int v34; // r15d
  unsigned __int64 v35; // r14
  __int64 v36; // r8
  int v37; // ecx
  char v38; // cl
  char v39; // r8
  _BYTE *v40; // rax
  unsigned int v41; // eax
  char v42; // al
  __int64 v44; // [rsp+20h] [rbp-49h]
  __int64 v45; // [rsp+28h] [rbp-41h]
  char v46; // [rsp+60h] [rbp-9h] BYREF
  char v47; // [rsp+61h] [rbp-8h] BYREF
  char v48; // [rsp+62h] [rbp-7h]
  _QWORD *v49; // [rsp+68h] [rbp-1h] BYREF
  char *v50; // [rsp+70h] [rbp+7h] BYREF
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v46 = 0;
  *(_QWORD *)&Guid.Data1 = 0LL;
  v49 = 0LL;
  v47 = 0;
  v50 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    if ( *(_DWORD *)(v2 + 16) < 0x48u )
    {
      v6 = -1073741789;
      goto LABEL_34;
    }
    v7 = *(_QWORD *)(v2 + 32);
    if ( *(_DWORD *)v7 != 72 )
    {
      v6 = -1073741811;
      goto LABEL_34;
    }
    v6 = RaidUnitCreateDumpInfo(a1, a2, &v49);
    if ( v6 < 0 )
    {
LABEL_32:
      if ( v49 )
      {
        RaidUnitFreeDumpInfo((PVOID *)&v49);
      }
      goto LABEL_34;
    }
    v6 = RaidAdapterCreateDumpInfo(*(_QWORD *)(a1 + 24), v7, &Guid, &v46, &v50, &v47);
    if ( v6 < 0 )
    {
      v21 = *(_QWORD *)&Guid.Data1;
      v15 = v50;
LABEL_26:
      if ( !v47 && v15 )
      {
        RaidAdapterFreeDriverInfo((PVOID *)&v50);
      }
      if ( !v46 && v21 )
      {
        RaidAdapterFreeDumpInfo((PVOID *)&Guid);
      }
      goto LABEL_32;
    }
    IsEnabledDeviceUsageNoInline = Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline();
    v9 = v50;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = v49;
    }
    else
    {
      v10 = Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline();
      v11 = v49;
      if ( !v10 )
      {
        v12 = *(_QWORD *)(v49[6] + 96LL) == 0LL;
LABEL_14:
        if ( !v12 )
        {
          *((_DWORD *)v9 + 16) |= 4u;
        }
        if ( !v47 )
        {
          v13 = *(_QWORD **)(v7 + 64);
          v14 = v9 + 8;
          if ( *v13 != v7 + 56 )
          {
            goto LABEL_23;
          }
          *v14 = v7 + 56;
          *((_QWORD *)v9 + 2) = v13;
          *v13 = v14;
          *(_QWORD *)(v7 + 64) = v14;
        }
        v15 = 0LL;
        v16 = *(_QWORD *)&Guid.Data1;
        v11[8] = v9;
        v50 = 0LL;
        if ( !v46 )
        {
          v17 = *(_QWORD **)(v7 + 48);
          v18 = (_QWORD *)(v16 + 8);
          if ( *v17 != v7 + 40 )
          {
            goto LABEL_23;
          }
          *v18 = v7 + 40;
          *(_QWORD *)(v16 + 16) = v17;
          *v17 = v18;
          *(_QWORD *)(v7 + 48) = v18;
        }
        v11[7] = v16;
        v19 = *(_QWORD **)(v7 + 32);
        v20 = v11 + 1;
        v21 = 0LL;
        *(_QWORD *)&Guid.Data1 = 0LL;
        if ( *v19 != v7 + 24 )
        {
LABEL_23:
          __fastfail(3u);
        }
        *v20 = v7 + 24;
        v11[2] = v19;
        *v19 = v20;
        *(_QWORD *)(v7 + 32) = v20;
        *(_QWORD *)(v7 + 16) = v11;
        v49 = 0LL;
        goto LABEL_26;
      }
    }
    v12 = NvmeIceInterfaceHasDumpSupport(*(_QWORD **)(v11[6] + 96LL)) == 0;
    goto LABEL_14;
  }
  v6 = -1073741790;
LABEL_34:
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v12 )
  {
    goto LABEL_100;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v23 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v23 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_100;
    }
    v25 = &EventNonReadWriteRequestComplete;
    goto LABEL_99;
  }
  if ( *(_BYTE *)v23 != 15 )
  {
    if ( *(_BYTE *)v23 != 27 )
    {
      goto LABEL_100;
    }
    if ( *(_BYTE *)(v23 + 1) == 7 && !*(_DWORD *)(v23 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v24 = *(int **)(a2 + 56);
        if ( v24 )
        {
          v3 = *v24;
        }
        LODWORD(v45) = *(_DWORD *)(a2 + 48);
        LODWORD(v44) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v22, v23, &Guid, a2, v44, v45);
      }
      goto LABEL_100;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_100;
    }
    v25 = &EventPnpRequestComplete;
LABEL_99:
    LODWORD(v44) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v22, v25, &Guid, a2, v44);
    goto LABEL_100;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_100;
  }
  v26 = *(_QWORD *)(v23 + 8);
  v27 = 0;
  v28 = 0LL;
  v46 = 0;
  v29 = 0;
  v47 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( *(_BYTE *)(v26 + 2) != 40 )
  {
    v38 = *(_BYTE *)(v26 + 72);
    v28 = *(_BYTE **)(v26 + 32);
    v29 = *(_BYTE *)(v26 + 11);
    v27 = *(_BYTE *)(v26 + 4);
    if ( !*(_BYTE *)(v26 + 2) )
    {
      goto LABEL_75;
    }
    goto LABEL_100;
  }
  v33 = 0LL;
  v48 = 0;
  if ( *(_DWORD *)(v26 + 20) )
  {
    goto LABEL_100;
  }
  v34 = 0;
  LODWORD(v49) = *(_DWORD *)(v26 + 56);
  if ( !(_DWORD)v49 )
  {
    goto LABEL_72;
  }
  while ( 1 )
  {
    v22 = *(unsigned int *)(v26 + 4LL * v34 + 120);
    if ( (unsigned int)v22 >= 0x80 )
    {
      v35 = *(unsigned int *)(v26 + 16);
      if ( (unsigned int)v22 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_65:
    if ( ++v34 >= (unsigned int)v49 )
    {
      goto LABEL_71;
    }
  }
  v36 = (unsigned int)v22;
  v37 = *(_DWORD *)(v22 + v26) - 64;
  if ( v37 )
  {
    v22 = (unsigned int)(v37 - 1);
    if ( (_DWORD)v22 )
    {
      if ( (_DWORD)v22 == 1 )
      {
        v22 = v36 + 40;
        if ( v36 + 40 <= v35 )
        {
          if ( *(_DWORD *)(v36 + v26 + 12) )
          {
            v33 = (char *)(v36 + v26 + 32);
          }
          v28 = *(_BYTE **)(v36 + v26 + 24);
          goto LABEL_70;
        }
      }
    }
    else
    {
      v22 = v36 + 56;
      if ( v36 + 56 <= v35 )
      {
        v48 = 1;
        if ( *(_BYTE *)(v36 + v26 + 10) )
        {
          v33 = (char *)(v36 + v26 + 24);
        }
        v27 = *(_BYTE *)(v36 + v26 + 8);
        v28 = *(_BYTE **)(v36 + v26 + 16);
        v29 = *(_BYTE *)(v36 + v26 + 9);
      }
    }
    goto LABEL_64;
  }
  v22 = v36 + 40;
  if ( v36 + 40 > v35 )
  {
LABEL_64:
    if ( v48 )
    {
      goto LABEL_71;
    }
    goto LABEL_65;
  }
  if ( *(_BYTE *)(v36 + v26 + 10) )
  {
    v33 = (char *)(v36 + v26 + 24);
  }
  v28 = *(_BYTE **)(v36 + v26 + 16);
LABEL_70:
  v29 = *(_BYTE *)(v36 + v26 + 9);
  v27 = *(_BYTE *)(v36 + v26 + 8);
LABEL_71:
  v31 = 0;
LABEL_72:
  if ( v33 )
  {
    v38 = *v33;
    v32 = 0;
LABEL_75:
    LOBYTE(v22) = v38 - 8;
    if ( (v22 & 0x5D) == 0 )
    {
      v39 = *(_BYTE *)(v26 + 3);
      if ( v39 == 1 || !v28 || !v29 )
      {
        goto LABEL_95;
      }
      LOBYTE(v26) = 0;
      v22 = (unsigned __int64)&v28[v29];
      v40 = v28 + 8;
      if ( (unsigned __int8)((*v28 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v40 <= v22 )
        {
          LOBYTE(v26) = 1;
          v31 = v28[2];
          v30 = v28[1] & 0xF;
          v32 = v28[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v40 <= v22 )
        {
          v30 = v28[2] & 0xF;
          v41 = v29;
          if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v29 )
          {
            v41 = (unsigned __int8)v28[7] + 8;
          }
          v22 = (unsigned __int64)(v28 + 13);
          v26 = (unsigned __int64)&v28[v41];
          if ( (unsigned __int64)(v28 + 13) > v26 )
          {
            v46 = 0;
          }
          else
          {
            v46 = v28[12];
          }
          if ( (unsigned __int64)(v28 + 14) > v26 )
          {
            v47 = 0;
          }
          else
          {
            v47 = *(_BYTE *)v22;
          }
          LOBYTE(v26) = 1;
        }
        v32 = v47;
        v31 = v46;
      }
      if ( (_BYTE)v26 )
      {
        LOBYTE(v3) = v31;
        v42 = v32;
      }
      else
      {
LABEL_95:
        v30 = 0;
        v42 = 0;
      }
      LOBYTE(v45) = v39;
      LODWORD(v44) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, v26, &Guid, a2, v44, v45, v27, v30, v3, v42, a2);
    }
  }
LABEL_100:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

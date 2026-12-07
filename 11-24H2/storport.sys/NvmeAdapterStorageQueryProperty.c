/*
 * XREFs of NvmeAdapterStorageQueryProperty
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterGetStorageAdapterProperty
 *     NvmeAdapterGetStorageFruIdProperty
 *     NvmeAdapterGetStorageMiniportProperty
 *     NvmeAdapterGetStorageSerialNumberProperty
 *     NvmeAdapterGetStorageStackProperty
 *     NvmeAdapterGetTemperatureProperty
 *     NvmeCommonGetStorageProtocolSpecificProperty
 */

__int64 __fastcall NvmeAdapterStorageQueryProperty(__int64 a1, __int64 a2, _BYTE *a3)
{
  wchar_t *v3; // r10
  int v4; // ebx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  unsigned int v18; // esi
  bool v19; // zf
  int v20; // edx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  unsigned __int64 v28; // rcx
  __int64 v29; // rdx
  int *v30; // rax
  unsigned int StorageStackProperty; // eax
  unsigned int StorageProtocolSpecificProperty; // eax
  __int64 result; // rax
  const EVENT_DESCRIPTOR *v34; // rdx
  __int64 v35; // rdx
  char v36; // r12
  _BYTE *v37; // r9
  unsigned __int8 v38; // r10
  char v39; // r11
  char v40; // r14
  char v41; // r13
  char *v42; // r14
  unsigned int v43; // eax
  unsigned int v44; // r8d
  unsigned int *v45; // rax
  __int64 v46; // rax
  unsigned __int64 v47; // r15
  char v48; // cl
  char v49; // r8
  _BYTE *v50; // rax
  unsigned int v51; // eax
  unsigned __int64 v52; // r8
  char v53; // al
  int v54; // [rsp+20h] [rbp-49h]
  char v55; // [rsp+60h] [rbp-9h]
  unsigned int v56; // [rsp+64h] [rbp-5h] BYREF
  char v57; // [rsp+68h] [rbp-1h]
  int v58; // [rsp+6Ch] [rbp+3h]
  __int64 v59; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *(wchar_t **)(a2 + 24);
  v4 = 0;
  if ( !v3 )
  {
    goto LABEL_28;
  }
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v8 + 16) < 8u )
  {
    goto LABEL_28;
  }
  v9 = *(_DWORD *)v3;
  v10 = *(_DWORD *)v3;
  v56 = *(_DWORD *)(v8 + 8);
  v11 = v10 - 1;
  if ( v11 )
  {
    v12 = v11 - 4;
    if ( v12 )
    {
      v13 = v12 - 44;
      if ( v13 )
      {
        v14 = v13 - 2;
        if ( !v14 || (v15 = v14 - 6) == 0 || (v16 = v15 - 8) == 0 )
        {
          if ( *(_QWORD *)(a1 + 592) )
          {
            goto LABEL_11;
          }
          v19 = (*(_BYTE *)(a1 + 416) & 0x40) == 0;
          goto LABEL_14;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_15;
        }
        if ( v17 != 1 )
        {
          goto LABEL_11;
        }
      }
      v19 = *(_QWORD *)(a1 + 592) == 0LL;
LABEL_14:
      if ( !v19 )
      {
        goto LABEL_11;
      }
    }
  }
LABEL_15:
  v20 = *((_DWORD *)v3 + 1);
  if ( !v20 )
  {
    v21 = v9 - 1;
    if ( v21 )
    {
      v22 = v21 - 4;
      if ( v22 )
      {
        v23 = v22 - 44;
        if ( !v23 )
        {
LABEL_43:
          StorageProtocolSpecificProperty = NvmeCommonGetStorageProtocolSpecificProperty(
                                              *(_QWORD *)(a1 + 8),
                                              (_QWORD *)a2,
                                              a3);
          goto LABEL_44;
        }
        v24 = v23 - 2;
        if ( !v24 )
        {
          StorageProtocolSpecificProperty = NvmeAdapterGetTemperatureProperty(a1, (_QWORD *)a2, a3);
LABEL_44:
          v18 = StorageProtocolSpecificProperty;
          goto LABEL_48;
        }
        v25 = v24 - 6;
        if ( v25 )
        {
          v26 = v25 - 8;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 1 )
              {
                *(_QWORD *)(a2 + 56) = 0LL;
LABEL_28:
                v18 = -1073741811;
                goto LABEL_29;
              }
              goto LABEL_43;
            }
            StorageStackProperty = NvmeAdapterGetStorageStackProperty(a1, v3, &v56);
          }
          else
          {
            StorageStackProperty = NvmeAdapterGetStorageFruIdProperty(a1, v3, (int *)&v56);
          }
        }
        else
        {
          StorageStackProperty = NvmeAdapterGetStorageSerialNumberProperty(a1, v3, &v56);
        }
      }
      else
      {
        StorageStackProperty = NvmeAdapterGetStorageMiniportProperty(a1, v3, (int *)&v56);
      }
    }
    else
    {
      StorageStackProperty = NvmeAdapterGetStorageAdapterProperty(a1, (int *)v3, (int *)&v56);
    }
    v18 = StorageStackProperty;
    *(_QWORD *)(a2 + 56) = v56;
LABEL_48:
    result = 259LL;
    if ( v18 == 259 )
    {
      *a3 = 0;
      return result;
    }
    goto LABEL_29;
  }
  if ( v20 == 1 )
  {
    v18 = 0;
    goto LABEL_29;
  }
LABEL_11:
  *(_QWORD *)(a2 + 56) = 0LL;
  v18 = -1073741808;
LABEL_29:
  v19 = StorEtwLoggingEnabled == 0;
  *a3 = 1;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v18;
  if ( v19 )
  {
    goto LABEL_106;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v29 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v29 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_106;
    }
    v54 = *(_DWORD *)(a2 + 48);
    v34 = &EventNonReadWriteRequestComplete;
    goto LABEL_105;
  }
  if ( *(_BYTE *)v29 != 15 )
  {
    if ( *(_BYTE *)v29 != 27 )
    {
      goto LABEL_106;
    }
    if ( *(_BYTE *)(v29 + 1) == 7 && !*(_DWORD *)(v29 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v30 = *(int **)(a2 + 56);
        if ( v30 )
        {
          v4 = *v30;
        }
        McTemplateK0pqd_EtwWriteTransfer(v28, v29, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_106;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_106;
    }
    v34 = &EventPnpRequestComplete;
    v54 = *(_DWORD *)(a2 + 48);
LABEL_105:
    McTemplateK0pd_EtwWriteTransfer(v28, v34, &Guid, a2, v54);
    goto LABEL_106;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_106;
  }
  v35 = *(_QWORD *)(v29 + 8);
  v36 = 0;
  v37 = 0LL;
  v55 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  if ( *(_BYTE *)(v35 + 2) != 40 )
  {
    v48 = *(_BYTE *)(v35 + 72);
    v37 = *(_BYTE **)(v35 + 32);
    v38 = *(_BYTE *)(v35 + 11);
    v36 = *(_BYTE *)(v35 + 4);
    if ( !*(_BYTE *)(v35 + 2) )
    {
      goto LABEL_82;
    }
    goto LABEL_106;
  }
  v42 = 0LL;
  v57 = 0;
  if ( *(_DWORD *)(v35 + 20) )
  {
    goto LABEL_106;
  }
  v43 = *(_DWORD *)(v35 + 56);
  v28 = 0LL;
  v58 = 0;
  v56 = v43;
  if ( !v43 )
  {
    goto LABEL_79;
  }
  v44 = v56;
  v45 = (unsigned int *)(v35 + 120);
  v59 = v35 + 120;
  while ( 1 )
  {
    v46 = *v45;
    if ( (unsigned int)v46 >= 0x80 )
    {
      v47 = *(unsigned int *)(v35 + 16);
      if ( (unsigned int)v46 < (unsigned int)v47 )
      {
        break;
      }
    }
LABEL_73:
    v28 = (unsigned int)(v28 + 1);
    v45 = (unsigned int *)(v59 + 4);
    v58 = v28;
    v59 += 4LL;
    if ( (unsigned int)v28 >= v44 )
    {
      goto LABEL_79;
    }
  }
  if ( *(_DWORD *)(v46 + v35) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v46 + v35) - 65);
    if ( *(_DWORD *)(v46 + v35) == 65 )
    {
      v28 = v46 + 56;
      if ( v46 + 56 <= v47 )
      {
        v57 = 1;
        if ( *(_BYTE *)(v46 + v35 + 10) )
        {
          v42 = (char *)(v46 + v35 + 24);
        }
        v36 = *(_BYTE *)(v46 + v35 + 8);
        v37 = *(_BYTE **)(v46 + v35 + 16);
        v38 = *(_BYTE *)(v46 + v35 + 9);
      }
    }
    else if ( *(_DWORD *)(v46 + v35) == 66 )
    {
      v28 = v46 + 40;
      if ( v46 + 40 <= v47 )
      {
        if ( *(_DWORD *)(v46 + v35 + 12) )
        {
          v42 = (char *)(v46 + v35 + 32);
        }
        v37 = *(_BYTE **)(v46 + v35 + 24);
        goto LABEL_78;
      }
    }
    goto LABEL_71;
  }
  v28 = v46 + 40;
  if ( v46 + 40 > v47 )
  {
LABEL_71:
    if ( v57 )
    {
      goto LABEL_79;
    }
    LODWORD(v28) = v58;
    v44 = v56;
    goto LABEL_73;
  }
  if ( *(_BYTE *)(v46 + v35 + 10) )
  {
    v42 = (char *)(v46 + v35 + 24);
  }
  v37 = *(_BYTE **)(v46 + v35 + 16);
LABEL_78:
  v38 = *(_BYTE *)(v46 + v35 + 9);
  v36 = *(_BYTE *)(v46 + v35 + 8);
LABEL_79:
  if ( v42 )
  {
    v48 = *v42;
    v40 = 0;
LABEL_82:
    LOBYTE(v28) = v48 - 8;
    if ( (v28 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v35 + 3) == 1 || !v37 || !v38 )
      {
        goto LABEL_101;
      }
      v49 = 0;
      v28 = (unsigned __int64)&v37[v38];
      v50 = v37 + 8;
      if ( (unsigned __int8)((*v37 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v50 <= v28 )
        {
          v49 = 1;
          v40 = v37[2];
          v39 = v37[1] & 0xF;
          v41 = v37[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v50 <= v28 )
        {
          v39 = v37[2] & 0xF;
          v51 = v38;
          if ( (unsigned int)(unsigned __int8)v37[7] + 8 <= v38 )
          {
            v51 = (unsigned __int8)v37[7] + 8;
          }
          v28 = (unsigned __int64)(v37 + 13);
          v52 = (unsigned __int64)&v37[v51];
          if ( (unsigned __int64)(v37 + 13) > v52 )
          {
            v55 = 0;
          }
          else
          {
            v55 = v37[12];
          }
          if ( (unsigned __int64)(v37 + 14) <= v52 )
          {
            v41 = *(_BYTE *)v28;
          }
          v49 = 1;
        }
        v40 = v55;
      }
      if ( v49 )
      {
        LOBYTE(v4) = v40;
        v53 = v41;
      }
      else
      {
LABEL_101:
        v39 = 0;
        v53 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v28,
        v35,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v35 + 3),
        v36,
        v39,
        v4,
        v53,
        a2);
    }
  }
LABEL_106:
  IofCompleteRequest((PIRP)a2, 0);
  return v18;
}

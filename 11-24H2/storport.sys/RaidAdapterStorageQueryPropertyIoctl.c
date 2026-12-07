/*
 * XREFs of RaidAdapterStorageQueryPropertyIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidGetStorageAdapterFruIdProperty
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaidGetStorageAdapterProperty
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaidGetStorageAdapterRpmbProperty
 *     RaidGetStorageAdapterSelfEncryptionProperty
 *     RaidGetStorageAdapterSerialNumberProperty
 *     RaidGetStorageAdapterTemperatureProperty
 *     RaidGetStorageMiniportProperty
 */

__int64 __fastcall RaidAdapterStorageQueryPropertyIoctl(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  int *v4; // r9
  unsigned int StorageAdapterTemperatureProperty; // r14d
  bool v7; // cf
  unsigned __int64 v8; // rdx
  int v9; // r8d
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  int v13; // ebx
  unsigned int StorageAdapterSerialNumberProperty; // eax
  __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // rcx
  unsigned __int8 *v18; // rdx
  int v19; // eax
  unsigned __int64 v20; // rdx
  char v21; // r12
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // r11
  char v25; // si
  char v26; // r13
  char *v27; // rsi
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r15
  const EVENT_DESCRIPTOR *v33; // rdx
  char v34; // cl
  char v35; // r8
  _BYTE *v36; // rax
  unsigned int v37; // eax
  char v38; // al
  int *v39; // rax
  char v40; // r12
  _BYTE *v41; // r9
  unsigned __int8 v42; // r10
  char v43; // r11
  char v44; // si
  char v45; // r13
  char *v46; // rsi
  int v47; // eax
  unsigned int v48; // r8d
  unsigned int *v49; // rax
  __int64 v50; // rax
  unsigned __int64 v51; // r15
  char v52; // cl
  char v53; // r8
  _BYTE *v54; // rax
  unsigned int v55; // eax
  unsigned __int64 v56; // r8
  char v57; // al
  char v59; // [rsp+28h] [rbp-51h]
  char v60; // [rsp+30h] [rbp-49h]
  char v61; // [rsp+38h] [rbp-41h]
  char v62; // [rsp+40h] [rbp-39h]
  char v63; // [rsp+48h] [rbp-31h]
  __int64 v64; // [rsp+50h] [rbp-29h]
  char v65; // [rsp+60h] [rbp-19h]
  char v66; // [rsp+60h] [rbp-19h]
  char v67; // [rsp+61h] [rbp-18h]
  char v68; // [rsp+61h] [rbp-18h]
  unsigned __int64 v69; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v70; // [rsp+70h] [rbp-9h]
  unsigned __int64 v71; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(int **)(a2 + 24);
  StorageAdapterTemperatureProperty = -1073741811;
  v7 = *(_DWORD *)(v2 + 16) < 8u;
  v8 = *(unsigned int *)(v2 + 8);
  v69 = v8;
  if ( v7
    || ((v9 = *v4, v10 = (unsigned int)(*v4 - 5), (unsigned int)v10 > 0x3E)
     || (v11 = 0x7811500000001801LL, !_bittest64(&v11, v10)))
    && v9 != 1
    && v9 != 69 )
  {
    v13 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v16 = StorEtwLoggingEnabled == 0;
    StorageAdapterTemperatureProperty = -1073741808;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = -1073741808;
    if ( v16 )
    {
      goto LABEL_163;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v18 = *(unsigned __int8 **)(a2 + 184);
    if ( *v18 != 14 )
    {
      v19 = *v18 - 15;
      if ( *v18 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_163;
        }
        v20 = *((_QWORD *)v18 + 1);
        v40 = 0;
        v41 = 0LL;
        v66 = 0;
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        if ( *(_BYTE *)(v20 + 2) != 40 )
        {
          v52 = *(_BYTE *)(v20 + 72);
          v41 = *(_BYTE **)(v20 + 32);
          v42 = *(_BYTE *)(v20 + 11);
          v40 = *(_BYTE *)(v20 + 4);
          if ( *(_BYTE *)(v20 + 2) )
          {
            goto LABEL_163;
          }
          goto LABEL_138;
        }
        v46 = 0LL;
        v68 = 0;
        if ( *(_DWORD *)(v20 + 20) )
        {
          goto LABEL_163;
        }
        v47 = *(_DWORD *)(v20 + 56);
        v17 = 0LL;
        v70 = 0;
        LODWORD(v69) = v47;
        if ( !v47 )
        {
          goto LABEL_135;
        }
        v48 = v69;
        v49 = (unsigned int *)(v20 + 120);
        v71 = v20 + 120;
        while ( 1 )
        {
          v50 = *v49;
          if ( (unsigned int)v50 >= 0x80 )
          {
            v51 = *(unsigned int *)(v20 + 16);
            if ( (unsigned int)v50 < (unsigned int)v51 )
            {
              if ( *(_DWORD *)(v50 + v20) == 64 )
              {
                v17 = v50 + 40;
                if ( v50 + 40 <= v51 )
                {
                  if ( *(_BYTE *)(v50 + v20 + 10) )
                  {
                    v46 = (char *)(v50 + v20 + 24);
                  }
                  v41 = *(_BYTE **)(v50 + v20 + 16);
LABEL_134:
                  v42 = *(_BYTE *)(v50 + v20 + 9);
                  v40 = *(_BYTE *)(v50 + v20 + 8);
LABEL_135:
                  if ( !v46 )
                  {
                    goto LABEL_163;
                  }
                  v52 = *v46;
                  v44 = 0;
LABEL_138:
                  LOBYTE(v17) = v52 - 8;
                  if ( (v17 & 0x5D) != 0 )
                  {
                    goto LABEL_163;
                  }
                  if ( *(_BYTE *)(v20 + 3) == 1 || !v41 || !v42 )
                  {
                    goto LABEL_157;
                  }
                  v53 = 0;
                  v17 = (unsigned __int64)&v41[v42];
                  v54 = v41 + 8;
                  if ( (unsigned __int8)((*v41 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v54 <= v17 )
                    {
                      v53 = 1;
                      v44 = v41[2];
                      v43 = v41[1] & 0xF;
                      v45 = v41[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v54 <= v17 )
                    {
                      v43 = v41[2] & 0xF;
                      v55 = v42;
                      if ( (unsigned int)(unsigned __int8)v41[7] + 8 <= v42 )
                      {
                        v55 = (unsigned __int8)v41[7] + 8;
                      }
                      v17 = (unsigned __int64)(v41 + 13);
                      v56 = (unsigned __int64)&v41[v55];
                      if ( (unsigned __int64)(v41 + 13) > v56 )
                      {
                        v66 = 0;
                      }
                      else
                      {
                        v66 = v41[12];
                      }
                      if ( (unsigned __int64)(v41 + 14) <= v56 )
                      {
                        v45 = *(_BYTE *)v17;
                      }
                      v53 = 1;
                    }
                    v44 = v66;
                  }
                  if ( v53 )
                  {
                    LOBYTE(v13) = v44;
                    v57 = v45;
                  }
                  else
                  {
LABEL_157:
                    v43 = 0;
                    v57 = 0;
                  }
                  v64 = a2;
                  v63 = v57;
                  v62 = v13;
                  v61 = v43;
                  v60 = v40;
                  v59 = *(_BYTE *)(v20 + 3);
LABEL_159:
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v17,
                    v20,
                    &Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v59,
                    v60,
                    v61,
                    v62,
                    v63,
                    v64);
                  goto LABEL_163;
                }
              }
              else
              {
                v17 = (unsigned int)(*(_DWORD *)(v50 + v20) - 65);
                if ( *(_DWORD *)(v50 + v20) == 65 )
                {
                  v17 = v50 + 56;
                  if ( v50 + 56 <= v51 )
                  {
                    v68 = 1;
                    if ( *(_BYTE *)(v50 + v20 + 10) )
                    {
                      v46 = (char *)(v50 + v20 + 24);
                    }
                    v40 = *(_BYTE *)(v50 + v20 + 8);
                    v41 = *(_BYTE **)(v50 + v20 + 16);
                    v42 = *(_BYTE *)(v50 + v20 + 9);
                  }
                }
                else if ( *(_DWORD *)(v50 + v20) == 66 )
                {
                  v17 = v50 + 40;
                  if ( v50 + 40 <= v51 )
                  {
                    if ( *(_DWORD *)(v50 + v20 + 12) )
                    {
                      v46 = (char *)(v50 + v20 + 32);
                    }
                    v41 = *(_BYTE **)(v50 + v20 + 24);
                    goto LABEL_134;
                  }
                }
              }
              if ( v68 )
              {
                goto LABEL_135;
              }
              LODWORD(v17) = v70;
              v48 = v69;
            }
          }
          v17 = (unsigned int)(v17 + 1);
          v49 = (unsigned int *)(v71 + 4);
          v70 = v17;
          v71 += 4LL;
          if ( (unsigned int)v17 >= v48 )
          {
            goto LABEL_135;
          }
        }
      }
      goto LABEL_101;
    }
LABEL_160:
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_163;
    }
    v33 = &EventNonReadWriteRequestComplete;
    goto LABEL_162;
  }
  v12 = v4[1];
  v13 = 0;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      StorageAdapterTemperatureProperty = 0;
    }
    else
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      StorageAdapterTemperatureProperty = -1073741808;
    }
    goto LABEL_42;
  }
  if ( v9 > 53 )
  {
    switch ( v9 )
    {
      case '9':
        StorageAdapterSerialNumberProperty = RaidGetStorageAdapterSerialNumberProperty((__int64)a1, v4, &v69);
        goto LABEL_40;
      case '@':
        StorageAdapterSerialNumberProperty = RaidGetStorageAdapterSelfEncryptionProperty((__int64)a1, v4, &v69);
        goto LABEL_40;
      case 'A':
        StorageAdapterSerialNumberProperty = RaidGetStorageAdapterFruIdProperty((__int64)a1, v4, &v69);
        goto LABEL_40;
    }
    if ( v9 != 66 )
    {
      if ( v9 == 67 )
      {
        goto LABEL_30;
      }
      if ( v9 != 69 )
      {
        goto LABEL_42;
      }
      goto LABEL_29;
    }
    if ( v8 >= 8 )
    {
      *v4 = 12;
      StorageAdapterTemperatureProperty = 0;
      v4[1] = 12;
      if ( v8 < 0xC )
      {
        v15 = 8LL;
LABEL_41:
        *(_QWORD *)(a2 + 56) = v15;
        goto LABEL_42;
      }
      v4[2] = 1;
    }
    else
    {
      StorageAdapterTemperatureProperty = -1073741789;
    }
    v15 = 12LL;
    goto LABEL_41;
  }
  switch ( v9 )
  {
    case 53:
      StorageAdapterSerialNumberProperty = RaidGetStorageAdapterPhysicalTopologyProperty((__int64)a1, (_IRP *)a2, &v69);
      goto LABEL_40;
    case 1:
      StorageAdapterSerialNumberProperty = RaidGetStorageAdapterProperty((__int64)a1, (__int64)v4, (__int64 *)&v69);
      goto LABEL_40;
    case 5:
      StorageAdapterSerialNumberProperty = RaidGetStorageMiniportProperty((__int64)a1, v4, &v69);
      goto LABEL_40;
    case 16:
      StorageAdapterSerialNumberProperty = RaidGetStorageAdapterRpmbProperty(a1, a2, &v69);
LABEL_40:
      StorageAdapterTemperatureProperty = StorageAdapterSerialNumberProperty;
      v15 = v69;
      goto LABEL_41;
    case 17:
LABEL_29:
      StorageAdapterSerialNumberProperty = RaidGetStorageAdapterCryptoProperty((__int64)a1, a2, &v69, v9 == 69);
      goto LABEL_40;
    case 49:
LABEL_30:
      StorageAdapterSerialNumberProperty = RaidGetStorageAdapterProtocolSpecificProperty(
                                             (__int64)a1,
                                             (_IRP *)a2,
                                             (__int64 *)&v69);
      goto LABEL_40;
    case 51:
      StorageAdapterTemperatureProperty = RaidGetStorageAdapterTemperatureProperty((__int64)a1, (_IRP *)a2, &v69);
      *(_QWORD *)(a2 + 56) = v69;
      break;
  }
LABEL_42:
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = StorageAdapterTemperatureProperty;
  if ( v16 )
  {
    goto LABEL_163;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v18 = *(unsigned __int8 **)(a2 + 184);
  if ( *v18 == 14 )
  {
    goto LABEL_160;
  }
  v19 = *v18 - 15;
  if ( *v18 != 15 )
  {
LABEL_101:
    if ( v19 != 12 )
    {
      goto LABEL_163;
    }
    if ( v18[1] == 7 && !*((_DWORD *)v18 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v39 = *(int **)(a2 + 56);
        if ( v39 )
        {
          v13 = *v39;
        }
        McTemplateK0pqd_EtwWriteTransfer(v17, (__int64)v18, &Guid, a2, v13, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_163;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_163;
    }
    v33 = &EventPnpRequestComplete;
LABEL_162:
    McTemplateK0pd_EtwWriteTransfer(v17, v33, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_163;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_163;
  }
  v20 = *((_QWORD *)v18 + 1);
  v21 = 0;
  v22 = 0LL;
  v65 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(v20 + 2) != 40 )
  {
    v34 = *(_BYTE *)(v20 + 72);
    v22 = *(_BYTE **)(v20 + 32);
    v23 = *(_BYTE *)(v20 + 11);
    v21 = *(_BYTE *)(v20 + 4);
    if ( *(_BYTE *)(v20 + 2) )
    {
      goto LABEL_163;
    }
LABEL_77:
    LOBYTE(v17) = v34 - 8;
    if ( (v17 & 0x5D) != 0 )
    {
      goto LABEL_163;
    }
    v35 = *(_BYTE *)(v20 + 3);
    if ( v35 == 1 || !v22 || !v23 )
    {
      goto LABEL_96;
    }
    LOBYTE(v20) = 0;
    v17 = (unsigned __int64)&v22[v23];
    v36 = v22 + 8;
    if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v36 <= v17 )
      {
        LOBYTE(v20) = 1;
        v25 = v22[2];
        v24 = v22[1] & 0xF;
        v26 = v22[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v36 <= v17 )
      {
        v24 = v22[2] & 0xF;
        v37 = v23;
        if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
        {
          v37 = (unsigned __int8)v22[7] + 8;
        }
        v17 = (unsigned __int64)(v22 + 13);
        v20 = (unsigned __int64)&v22[v37];
        if ( (unsigned __int64)(v22 + 13) > v20 )
        {
          v65 = 0;
        }
        else
        {
          v65 = v22[12];
        }
        if ( (unsigned __int64)(v22 + 14) <= v20 )
        {
          v26 = *(_BYTE *)v17;
        }
        LOBYTE(v20) = 1;
      }
      v25 = v65;
    }
    if ( (_BYTE)v20 )
    {
      LOBYTE(v13) = v25;
      v38 = v26;
    }
    else
    {
LABEL_96:
      v24 = 0;
      v38 = 0;
    }
    v64 = a2;
    v63 = v38;
    v62 = v13;
    v61 = v24;
    v60 = v21;
    v59 = v35;
    goto LABEL_159;
  }
  v27 = 0LL;
  v67 = 0;
  if ( *(_DWORD *)(v20 + 20) )
  {
    goto LABEL_163;
  }
  v28 = *(_DWORD *)(v20 + 56);
  v17 = 0LL;
  LODWORD(v69) = 0;
  v70 = v28;
  if ( !v28 )
  {
    goto LABEL_74;
  }
  v29 = v70;
  v30 = (unsigned int *)(v20 + 120);
  v71 = v20 + 120;
  while ( 1 )
  {
    v31 = *v30;
    if ( (unsigned int)v31 >= 0x80 )
    {
      v32 = *(unsigned int *)(v20 + 16);
      if ( (unsigned int)v31 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_68:
    v17 = (unsigned int)(v17 + 1);
    v30 = (unsigned int *)(v71 + 4);
    LODWORD(v69) = v17;
    v71 += 4LL;
    if ( (unsigned int)v17 >= v29 )
    {
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v31 + v20) != 64 )
  {
    v17 = (unsigned int)(*(_DWORD *)(v31 + v20) - 65);
    if ( *(_DWORD *)(v31 + v20) == 65 )
    {
      v17 = v31 + 56;
      if ( v31 + 56 <= v32 )
      {
        v67 = 1;
        if ( *(_BYTE *)(v31 + v20 + 10) )
        {
          v27 = (char *)(v31 + v20 + 24);
        }
        v21 = *(_BYTE *)(v31 + v20 + 8);
        v22 = *(_BYTE **)(v31 + v20 + 16);
        v23 = *(_BYTE *)(v31 + v20 + 9);
      }
    }
    else if ( *(_DWORD *)(v31 + v20) == 66 )
    {
      v17 = v31 + 40;
      if ( v31 + 40 <= v32 )
      {
        if ( *(_DWORD *)(v31 + v20 + 12) )
        {
          v27 = (char *)(v31 + v20 + 32);
        }
        v22 = *(_BYTE **)(v31 + v20 + 24);
        goto LABEL_73;
      }
    }
    goto LABEL_66;
  }
  v17 = v31 + 40;
  if ( v31 + 40 > v32 )
  {
LABEL_66:
    if ( v67 )
    {
      goto LABEL_74;
    }
    LODWORD(v17) = v69;
    v29 = v70;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(v31 + v20 + 10) )
  {
    v27 = (char *)(v31 + v20 + 24);
  }
  v22 = *(_BYTE **)(v31 + v20 + 16);
LABEL_73:
  v23 = *(_BYTE *)(v31 + v20 + 9);
  v21 = *(_BYTE *)(v31 + v20 + 8);
LABEL_74:
  if ( v27 )
  {
    v34 = *v27;
    v25 = 0;
    goto LABEL_77;
  }
LABEL_163:
  IofCompleteRequest((PIRP)a2, 0);
  return StorageAdapterTemperatureProperty;
}

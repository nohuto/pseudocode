/*
 * XREFs of RaUnitStorageQueryPropertyIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitGetCryptoProperty
 *     RaUnitQueryStorageStackPropertyIoctl
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDevicePropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 */

NTSTATUS __fastcall RaUnitStorageQueryPropertyIoctl(__int64 a1, __int64 a2)
{
  int v3; // edi
  int *v4; // rdx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v9; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 v11; // rdx
  char v12; // r15
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r12
  char *v18; // r11
  char v19; // r13
  unsigned int v20; // r14d
  unsigned __int64 v21; // rbp
  __int64 v22; // r8
  int v23; // ecx
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  NTSTATUS result; // eax
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx
  int v34; // edx
  int v35; // edx
  int v36; // edx
  __int64 v37; // rcx
  int v38; // [rsp+20h] [rbp-98h]
  char v39; // [rsp+60h] [rbp-58h]
  unsigned int v40; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v3 = 0;
  v4 = *(int **)(a2 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 8u )
  {
    v30 = *v4;
    if ( v30 > 59 )
    {
      v31 = v30 - 62;
      if ( !v31 )
      {
        return RaUnitStorageQueryDeviceEndurancePropertyIoctl(a1, a2);
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        return RaUnitStorageQueryDeviceLedStatePropertyIoctl(a1, a2);
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        return RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl(a1, a2);
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        return RaUnitStorageQueryDeviceFruIdPropertyIoctl(a1, a2);
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        return RaUnitQueryStorageStackPropertyIoctl(a1, a2);
      }
      v36 = v35 - 2;
      if ( v36 )
      {
        if ( v36 == 1 )
        {
          result = RaidUnitGetCryptoProperty(a1, a2);
          if ( result != STATUS_NOT_SUPPORTED )
          {
            return result;
          }
        }
        goto LABEL_91;
      }
    }
    else
    {
      switch ( v30 )
      {
        case 59:
          return RaUnitStorageQueryDeviceNumaPropertyIoctl(a1, a2);
        case 0:
          return RaUnitStorageQueryDevicePropertyIoctl(a1, a2);
        case 2:
          return RaUnitStorageQueryDeviceIdPropertyIoctl(a1, a2);
        case 12:
          return RaUnitStorageQueryDevicePowerPropertyIoctl(a1, a2);
        case 48:
          return RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl(a1, a2);
      }
      if ( v30 != 50 )
      {
        if ( v30 == 52 )
        {
          return RaUnitStorageQueryDeviceTemperaturePropertyIoctl(a1, a2);
        }
        if ( v30 == 54 )
        {
          return RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl(a1, a2);
        }
LABEL_91:
        if ( StorEtwLoggingEnabled )
        {
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &Guid);
          if ( (byte_140176522 & 8) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v37, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
          }
        }
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), (PIRP)a2);
      }
    }
    return RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl(a1, a2);
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = -1073741585;
  if ( v6 )
  {
    goto LABEL_66;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_66;
    }
    v7 = *(unsigned int *)(a2 + 48);
    v10 = &EventNonReadWriteRequestComplete;
    v38 = *(_DWORD *)(a2 + 48);
    goto LABEL_65;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_66;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v9 = *(int **)(a2 + 56);
        if ( v9 )
        {
          v3 = *v9;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_66;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_66;
    }
    v10 = &EventPnpRequestComplete;
    v38 = *(_DWORD *)(a2 + 48);
LABEL_65:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, v38);
    goto LABEL_66;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_66;
  }
  v11 = *(_QWORD *)(v8 + 8);
  v12 = 0;
  v13 = 0LL;
  v39 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
      goto LABEL_42;
    }
    goto LABEL_66;
  }
  v18 = 0LL;
  v19 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_66;
  }
  v20 = 0;
  v40 = *(_DWORD *)(v11 + 56);
  if ( !v40 )
  {
    goto LABEL_39;
  }
  while ( 1 )
  {
    v7 = *(unsigned int *)(v11 + 4LL * v20 + 120);
    if ( (unsigned int)v7 >= 0x80 )
    {
      v21 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v7 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_33:
    if ( ++v20 >= v40 )
    {
      goto LABEL_39;
    }
  }
  v22 = (unsigned int)v7;
  v23 = *(_DWORD *)(v7 + v11) - 64;
  if ( v23 )
  {
    v7 = (unsigned int)(v23 - 1);
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 == 1 )
      {
        v7 = v22 + 40;
        if ( v22 + 40 <= v21 )
        {
          if ( *(_DWORD *)(v22 + v11 + 12) )
          {
            v18 = (char *)(v22 + v11 + 32);
          }
          v13 = *(_BYTE **)(v22 + v11 + 24);
          goto LABEL_38;
        }
      }
    }
    else
    {
      v7 = v22 + 56;
      if ( v22 + 56 <= v21 )
      {
        v19 = 1;
        if ( *(_BYTE *)(v22 + v11 + 10) )
        {
          v18 = (char *)(v22 + v11 + 24);
        }
        v12 = *(_BYTE *)(v22 + v11 + 8);
        v13 = *(_BYTE **)(v22 + v11 + 16);
        v14 = *(_BYTE *)(v22 + v11 + 9);
      }
    }
    goto LABEL_32;
  }
  v7 = v22 + 40;
  if ( v22 + 40 > v21 )
  {
LABEL_32:
    if ( v19 )
    {
      goto LABEL_39;
    }
    goto LABEL_33;
  }
  if ( *(_BYTE *)(v22 + v11 + 10) )
  {
    v18 = (char *)(v22 + v11 + 24);
  }
  v13 = *(_BYTE **)(v22 + v11 + 16);
LABEL_38:
  v14 = *(_BYTE *)(v22 + v11 + 9);
  v12 = *(_BYTE *)(v22 + v11 + 8);
LABEL_39:
  if ( v18 )
  {
    v24 = *v18;
    v16 = 0;
LABEL_42:
    LOBYTE(v7) = v24 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(v11 + 3);
      if ( v25 == 1 || !v13 || !v14 )
      {
        goto LABEL_61;
      }
      LOBYTE(v11) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v26 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= v7 )
        {
          LOBYTE(v11) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v27 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v27 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          v11 = (unsigned __int64)&v13[v27];
          if ( (unsigned __int64)(v13 + 13) > v11 )
          {
            v39 = 0;
          }
          else
          {
            v39 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= v11 )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(v11) = 1;
        }
        v16 = v39;
      }
      if ( (_BYTE)v11 )
      {
        LOBYTE(v3) = v16;
        v28 = v17;
      }
      else
      {
LABEL_61:
        v15 = 0;
        v28 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v12, v15, v3, v28, a2);
    }
  }
LABEL_66:
  IofCompleteRequest((PIRP)a2, 0);
  return STATUS_INVALID_PARAMETER_1;
}

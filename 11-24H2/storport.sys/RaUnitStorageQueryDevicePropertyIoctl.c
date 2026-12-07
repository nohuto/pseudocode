/*
 * XREFs of RaUnitStorageQueryDevicePropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaGetUnitStorageDeviceProperty
 */

__int64 __fastcall RaUnitStorageQueryDevicePropertyIoctl(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rdx
  _BYTE *v5; // rsi
  int v6; // ecx
  int UnitStorageDeviceProperty; // edi
  bool v8; // zf
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // al
  _DWORD *v13; // rax
  __int64 v14; // rdx
  char v15; // r8
  char v16; // r10
  unsigned __int8 v17; // bp
  char v18; // r14
  char v19; // r9
  unsigned __int64 v20; // rcx
  char v21; // r11
  unsigned __int8 *v22; // r11
  unsigned int v23; // eax
  unsigned int *v24; // r13
  __int64 v25; // rax
  unsigned __int64 v26; // r15
  int v27; // ecx
  _BYTE *v28; // rax
  char *v29; // r9
  unsigned int v30; // eax
  int v31; // ecx
  unsigned int v32; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v4 = *(_DWORD **)(a2 + 24);
  v5 = 0LL;
  v32 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v6 = v4[1];
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      UnitStorageDeviceProperty = 0;
    }
    else
    {
      UnitStorageDeviceProperty = -1073741637;
    }
  }
  else
  {
    UnitStorageDeviceProperty = RaGetUnitStorageDeviceProperty(a1, v4, &v32, a1);
    if ( UnitStorageDeviceProperty < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      *(_QWORD *)(a2 + 56) = v32;
    }
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = UnitStorageDeviceProperty;
  if ( v8 )
  {
    goto LABEL_7;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(_BYTE *)v10;
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( v11 == 14 )
    {
      if ( (byte_140176522 & 8) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v10, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
      }
    }
    else if ( v11 == 27 )
    {
      if ( *(_BYTE *)(v10 + 1) != 7 || *(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176522 & 0x20) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(v10, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
        }
      }
      else if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = *(_DWORD **)(a2 + 56);
        if ( v13 )
        {
          LODWORD(v5) = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v9, &Guid, a2, (_DWORD)v5, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_7;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_7;
  }
  v14 = *(_QWORD *)(v10 + 8);
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v20 = *(unsigned __int8 *)(v14 + 72);
    v5 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v18 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
      goto LABEL_20;
    }
    goto LABEL_7;
  }
  v22 = 0LL;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_7;
  }
  v23 = *(_DWORD *)(v14 + 56);
  v32 = 0;
  v33 = v23;
  if ( !v23 )
  {
    goto LABEL_56;
  }
  v24 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 < 0x80 )
    {
      goto LABEL_36;
    }
    v26 = *(unsigned int *)(v14 + 16);
    if ( (unsigned int)v25 >= (unsigned int)v26 )
    {
      goto LABEL_36;
    }
    v27 = *(_DWORD *)(v25 + v14);
    if ( v27 == 64 )
    {
      if ( v25 + 40 <= v26 )
      {
        if ( *(_BYTE *)(v25 + v14 + 10) )
        {
          goto LABEL_53;
        }
        goto LABEL_54;
      }
      goto LABEL_36;
    }
    v31 = v27 - 65;
    if ( v31 )
    {
      break;
    }
    if ( v25 + 56 <= v26 )
    {
      if ( *(_BYTE *)(v25 + v14 + 10) )
      {
LABEL_53:
        v22 = (unsigned __int8 *)(v25 + v14 + 24);
      }
LABEL_54:
      v5 = *(_BYTE **)(v25 + v14 + 16);
      goto LABEL_55;
    }
LABEL_36:
    ++v24;
    if ( ++v32 >= v33 )
    {
      goto LABEL_56;
    }
  }
  if ( v31 != 1 || v25 + 40 > v26 )
  {
    goto LABEL_36;
  }
  if ( *(_DWORD *)(v25 + v14 + 12) )
  {
    v22 = (unsigned __int8 *)(v25 + v14 + 32);
  }
  v5 = *(_BYTE **)(v25 + v14 + 24);
LABEL_55:
  v18 = *(_BYTE *)(v25 + v14 + 8);
  v17 = *(_BYTE *)(v25 + v14 + 9);
LABEL_56:
  if ( v22 )
  {
    v20 = *v22;
LABEL_20:
    LOBYTE(v20) = v20 - 8;
    if ( (v20 & 0x5D) == 0 )
    {
      v21 = *(_BYTE *)(v14 + 3);
      if ( v21 == 1 || !v5 || !v17 )
      {
        goto LABEL_22;
      }
      LOBYTE(v14) = 0;
      v20 = (unsigned __int64)&v5[v17];
      v28 = v5 + 8;
      if ( (unsigned __int8)((*v5 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v20 )
        {
          v16 = v5[2];
          v15 = v5[1] & 0xF;
          v19 = v5[3];
          goto LABEL_50;
        }
      }
      else if ( (unsigned __int64)v28 <= v20 )
      {
        v29 = v5 + 13;
        v15 = v5[2] & 0xF;
        v30 = v17;
        if ( (unsigned int)(unsigned __int8)v5[7] + 8 <= v17 )
        {
          v30 = (unsigned __int8)v5[7] + 8;
        }
        v20 = (unsigned __int64)&v5[v30];
        if ( (unsigned __int64)v29 <= v20 )
        {
          v16 = v5[12];
        }
        if ( (unsigned __int64)(v5 + 14) > v20 )
        {
          v19 = 0;
        }
        else
        {
          v19 = *v29;
        }
LABEL_50:
        LOBYTE(v14) = 1;
      }
      if ( !(_BYTE)v14 )
      {
LABEL_22:
        v19 = 0;
        v16 = 0;
        v15 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, v14, &Guid, a2, *(_DWORD *)(a2 + 48), v21, v18, v15, v16, v19, a2);
    }
  }
LABEL_7:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)UnitStorageDeviceProperty;
}

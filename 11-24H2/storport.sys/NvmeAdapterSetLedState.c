/*
 * XREFs of NvmeAdapterSetLedState
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterSetLedStateByAcpiDsm
 *     NvmeAdapterSetLedStateByNpem
 */

__int64 __fastcall NvmeAdapterSetLedState(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rsi
  _DWORD *v7; // r14
  unsigned int v8; // eax
  int v9; // ebp
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rax
  bool v13; // zf
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  int *v16; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  unsigned __int64 v18; // rdx
  char v19; // r15
  _BYTE *v20; // r9
  unsigned __int8 v21; // r10
  char v22; // si
  char v23; // r11
  char v24; // r12
  char *v25; // r11
  unsigned int *v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  char v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  int v37; // [rsp+64h] [rbp-64h]
  unsigned int v38; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_DWORD *)(v2 + 16) >= 0x10u
    && v4
    && *(_DWORD *)v4 == 16
    && *(_DWORD *)(v4 + 4) >= 0x10u
    && (v7 = (_DWORD *)(v4 + 8), v8 = *(_DWORD *)(v4 + 8), (v8 & 0x3FF) != 0)
    && RtlNumberOfSetBitsUlongPtr(v8) == 1 )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      v9 = NvmeAdapterSetLedStateByAcpiDsm(*(_DEVICE_OBJECT **)(a1 + 8), v4);
      if ( v9 == -1073741637 )
      {
        v9 = NvmeAdapterSetLedStateByNpem(*(_QWORD **)(a1 + 8), v4);
      }
      if ( v9 >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 576);
        v11 = *(_BYTE *)(v4 + 12) ? *v7 | *(_DWORD *)(v10 + 160) : *(_DWORD *)(v10 + 160) & ~*v7;
        *(_DWORD *)(v10 + 160) = v11;
        v12 = *(_QWORD *)(a1 + 144);
        if ( (v12 & 0x40000) == 0 )
        {
          *(_QWORD *)(a1 + 144) = v12 | 0x40000;
        }
      }
    }
    else
    {
      v9 = -1073741496;
    }
  }
  else
  {
    v9 = -1073741811;
  }
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v13 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v15 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v15 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v17 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)v15 != 15 )
  {
    if ( *(_BYTE *)v15 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v16 = *(int **)(a2 + 56);
        if ( v16 )
        {
          v3 = *v16;
        }
        McTemplateK0pqd_EtwWriteTransfer(v14, v15, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v17 = &EventPnpRequestComplete;
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_84;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_84;
  }
  v18 = *(_QWORD *)(v15 + 8);
  v19 = 0;
  v20 = 0LL;
  v35 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_BYTE *)(v18 + 2) != 40 )
  {
    v29 = *(_BYTE *)(v18 + 72);
    v20 = *(_BYTE **)(v18 + 32);
    v21 = *(_BYTE *)(v18 + 11);
    v19 = *(_BYTE *)(v18 + 4);
    if ( !*(_BYTE *)(v18 + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_84;
  }
  v25 = 0LL;
  v36 = 0;
  if ( *(_DWORD *)(v18 + 20) )
  {
    goto LABEL_84;
  }
  v14 = 0LL;
  v37 = 0;
  v38 = *(_DWORD *)(v18 + 56);
  if ( !v38 )
  {
    goto LABEL_57;
  }
  v26 = (unsigned int *)(v18 + 120);
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(v18 + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_51:
    v14 = (unsigned int)(v14 + 1);
    ++v26;
    v37 = v14;
    if ( (unsigned int)v14 >= v38 )
    {
      goto LABEL_57;
    }
  }
  if ( *(_DWORD *)(v27 + v18) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v27 + v18) - 65);
    if ( *(_DWORD *)(v27 + v18) == 65 )
    {
      v14 = v27 + 56;
      if ( v27 + 56 <= v28 )
      {
        v36 = 1;
        if ( *(_BYTE *)(v27 + v18 + 10) )
        {
          v25 = (char *)(v27 + v18 + 24);
        }
        v19 = *(_BYTE *)(v27 + v18 + 8);
        v20 = *(_BYTE **)(v27 + v18 + 16);
        v21 = *(_BYTE *)(v27 + v18 + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + v18) == 66 )
    {
      v14 = v27 + 40;
      if ( v27 + 40 <= v28 )
      {
        if ( *(_DWORD *)(v27 + v18 + 12) )
        {
          v25 = (char *)(v27 + v18 + 32);
        }
        v20 = *(_BYTE **)(v27 + v18 + 24);
        goto LABEL_56;
      }
    }
    goto LABEL_49;
  }
  v14 = v27 + 40;
  if ( v27 + 40 > v28 )
  {
LABEL_49:
    if ( v36 )
    {
      goto LABEL_57;
    }
    LODWORD(v14) = v37;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(v27 + v18 + 10) )
  {
    v25 = (char *)(v27 + v18 + 24);
  }
  v20 = *(_BYTE **)(v27 + v18 + 16);
LABEL_56:
  v21 = *(_BYTE *)(v27 + v18 + 9);
  v19 = *(_BYTE *)(v27 + v18 + 8);
LABEL_57:
  if ( v25 )
  {
    v29 = *v25;
    v23 = 0;
LABEL_60:
    LOBYTE(v14) = v29 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v30 = *(_BYTE *)(v18 + 3);
      if ( v30 == 1 || !v20 || !v21 )
      {
        goto LABEL_79;
      }
      LOBYTE(v18) = 0;
      v14 = (unsigned __int64)&v20[v21];
      v31 = v20 + 8;
      if ( (unsigned __int8)((*v20 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v14 )
        {
          LOBYTE(v18) = 1;
          v23 = v20[2];
          v22 = v20[1] & 0xF;
          v24 = v20[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v14 )
        {
          v22 = v20[2] & 0xF;
          v32 = v21;
          if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
          {
            v32 = (unsigned __int8)v20[7] + 8;
          }
          v14 = (unsigned __int64)(v20 + 13);
          v18 = (unsigned __int64)&v20[v32];
          if ( (unsigned __int64)(v20 + 13) > v18 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v20[12];
          }
          if ( (unsigned __int64)(v20 + 14) <= v18 )
          {
            v24 = *(_BYTE *)v14;
          }
          LOBYTE(v18) = 1;
        }
        v23 = v35;
      }
      if ( (_BYTE)v18 )
      {
        LOBYTE(v3) = v23;
        v33 = v24;
      }
      else
      {
LABEL_79:
        v22 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, v18, &Guid, a2, *(_DWORD *)(a2 + 48), v30, v19, v22, v3, v33, a2);
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v9;
}

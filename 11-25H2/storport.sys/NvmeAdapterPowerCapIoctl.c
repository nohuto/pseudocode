/*
 * XREFs of NvmeAdapterPowerCapIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterSetMaxOperationalPower
 */

__int64 __fastcall NvmeAdapterPowerCapIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // esi
  unsigned int v7; // ecx
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rdx
  char v17; // r15
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // bp
  char v21; // r11
  char v22; // r12
  char *v23; // r11
  unsigned int *v24; // r13
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  unsigned __int64 v31; // r8
  char v32; // al
  char v34; // [rsp+60h] [rbp-68h]
  char v35; // [rsp+61h] [rbp-67h]
  int v36; // [rsp+64h] [rbp-64h]
  unsigned __int64 v37; // [rsp+68h] [rbp-60h] BYREF
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(v2 + 16) < 0x18u || *(_DWORD *)(v2 + 8) < 0x18u )
  {
    v6 = -1073741820;
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  if ( *(_DWORD *)v3 != 1 || *(_DWORD *)(v3 + 4) < 0x18u || (v7 = *(_DWORD *)(v3 + 8), v7 > 1) )
  {
    v6 = -1073741811;
    goto LABEL_13;
  }
  v8 = *(_QWORD *)(a1 + 160);
  v9 = 0;
  if ( *(_BYTE *)v8 == 1 && *(_QWORD *)(*(_QWORD *)(v8 + 8) + 24LL) )
  {
    v37 = *(_QWORD *)(v3 + 16);
    v6 = NvmeAdapterSetMaxOperationalPower(a1, &v37, v7 == 0, 0);
    v10 = 0LL;
    if ( v6 >= 0 )
    {
      v10 = 24LL;
      *(_QWORD *)(v3 + 16) = v37;
    }
    goto LABEL_15;
  }
  v6 = -1073741637;
LABEL_14:
  v10 = 0LL;
LABEL_15:
  v11 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = v10;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v11 )
  {
    goto LABEL_81;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_80;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_81;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v9 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v9, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_81;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventPnpRequestComplete;
LABEL_80:
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_81;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_81;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0;
  v18 = 0LL;
  v34 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
      goto LABEL_57;
    }
    goto LABEL_81;
  }
  v23 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_81;
  }
  v12 = 0LL;
  v36 = 0;
  LODWORD(v37) = *(_DWORD *)(v16 + 56);
  if ( !(_DWORD)v37 )
  {
    goto LABEL_54;
  }
  v24 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_48:
    v12 = (unsigned int)(v12 + 1);
    ++v24;
    v36 = v12;
    if ( (unsigned int)v12 >= (unsigned int)v37 )
    {
      goto LABEL_54;
    }
  }
  if ( *(_DWORD *)(v25 + v16) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v25 + v16) - 65);
    if ( *(_DWORD *)(v25 + v16) == 65 )
    {
      v12 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v35 = 1;
        if ( *(_BYTE *)(v25 + v16 + 10) )
        {
          v23 = (char *)(v25 + v16 + 24);
        }
        v17 = *(_BYTE *)(v25 + v16 + 8);
        v18 = *(_BYTE **)(v25 + v16 + 16);
        v19 = *(_BYTE *)(v25 + v16 + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + v16) == 66 )
    {
      v12 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + v16 + 12) )
        {
          v23 = (char *)(v25 + v16 + 32);
        }
        v18 = *(_BYTE **)(v25 + v16 + 24);
        goto LABEL_53;
      }
    }
    goto LABEL_46;
  }
  v12 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_46:
    if ( v35 )
    {
      goto LABEL_54;
    }
    LODWORD(v12) = v36;
    goto LABEL_48;
  }
  if ( *(_BYTE *)(v25 + v16 + 10) )
  {
    v23 = (char *)(v25 + v16 + 24);
  }
  v18 = *(_BYTE **)(v25 + v16 + 16);
LABEL_53:
  v19 = *(_BYTE *)(v25 + v16 + 9);
  v17 = *(_BYTE *)(v25 + v16 + 8);
LABEL_54:
  if ( v23 )
  {
    v27 = *v23;
    v21 = 0;
LABEL_57:
    LOBYTE(v12) = v27 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v16 + 3) == 1 || !v18 || !v19 )
      {
        goto LABEL_76;
      }
      v28 = 0;
      v12 = (unsigned __int64)&v18[v19];
      v29 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          v28 = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v30 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v30 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          v31 = (unsigned __int64)&v18[v30];
          if ( (unsigned __int64)(v18 + 13) > v31 )
          {
            v34 = 0;
          }
          else
          {
            v34 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) <= v31 )
          {
            v22 = *(_BYTE *)v12;
          }
          v28 = 1;
        }
        v21 = v34;
      }
      if ( v28 )
      {
        LOBYTE(v9) = v21;
        v32 = v22;
      }
      else
      {
LABEL_76:
        v20 = 0;
        v32 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v12,
        v16,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v16 + 3),
        v17,
        v20,
        v9,
        v32,
        a2);
    }
  }
LABEL_81:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}

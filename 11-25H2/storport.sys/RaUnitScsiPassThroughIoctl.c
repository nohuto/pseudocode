/*
 * XREFs of RaUnitScsiPassThroughIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortPassThroughExBasicValidation
 */

NTSTATUS __fastcall RaUnitScsiPassThroughIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // ebx
  __int64 v6; // r13
  char v7; // bp
  char v8; // r14
  char v9; // r15
  char v10; // si
  __int64 v11; // rcx
  bool v13; // zf
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  int *v16; // rax
  __int64 v17; // rdx
  char v18; // r14
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // si
  char v22; // r12
  char v23; // r15
  char v24; // cl
  char v25; // al
  const EVENT_DESCRIPTOR *v26; // rdx
  char *v27; // r11
  unsigned int *v28; // r13
  __int64 v29; // rax
  unsigned __int64 v30; // rbp
  char v31; // r8
  _BYTE *v32; // rax
  unsigned int v33; // eax
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  __int64 v36; // [rsp+20h] [rbp-B8h]
  __int64 v37; // [rsp+28h] [rbp-B0h]
  __int64 v38; // [rsp+30h] [rbp-A8h]
  char v39; // [rsp+60h] [rbp-78h]
  int v40; // [rsp+64h] [rbp-74h]
  unsigned int v41; // [rsp+68h] [rbp-70h]
  GUID Guid; // [rsp+70h] [rbp-68h] BYREF
  GUID v43; // [rsp+80h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v43 = 0LL;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &v43);
    if ( (byte_140176513 & 1) != 0 )
    {
      McTemplateK0pddd_EtwWriteTransfer(
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL),
        &EventPassThrough,
        &v43,
        a2,
        **(unsigned __int8 **)(a2 + 184),
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL));
    }
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_BYTE *)(a1 + 106);
  v8 = *(_BYTE *)(a1 + 105);
  v9 = *(_BYTE *)(a1 + 104);
  if ( ((*(_DWORD *)(v6 + 24) - 315460) & 0xFFFFFFFB) != 0 )
  {
    v10 = 0;
    if ( *(_DWORD *)(v6 + 16) < (IoIs32bitProcess((PIRP)a2) != 0 ? 44 : 56) )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v10 = 1;
    if ( (int)PortPassThroughExBasicValidation((_IRP *)a2) < 0 )
    {
      goto LABEL_14;
    }
  }
  v11 = *(_QWORD *)(a2 + 24);
  if ( !v10 )
  {
    *(_BYTE *)(v11 + 3) = v9;
    *(_BYTE *)(v11 + 4) = v8;
    *(_BYTE *)(v11 + 5) = v7;
LABEL_10:
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        LODWORD(v36) = 0;
        McTemplateK0pd_EtwWriteTransfer(0LL, &EventNonReadWriteRequestComplete, &v43, a2, v36);
      }
    }
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) += 72LL;
    return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 8), (PIRP)a2);
  }
  v35 = v11 + *(unsigned int *)(v11 + 24);
  if ( *(_WORD *)v35 <= 1u && *(_DWORD *)(v11 + 12) >= 0xCu )
  {
    *(_DWORD *)v35 = 1;
    *(_DWORD *)(v35 + 4) = 4;
    *(_BYTE *)(v35 + 8) = v9;
    *(_BYTE *)(v35 + 9) = v8;
    *(_BYTE *)(v35 + 10) = v7;
    *(_BYTE *)(v35 + 11) = 0;
    goto LABEL_10;
  }
LABEL_14:
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = -1073741808;
  if ( v13 )
  {
    goto LABEL_18;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v15 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v15 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_18;
    }
    v14 = *(unsigned int *)(a2 + 48);
    v26 = &EventNonReadWriteRequestComplete;
    LODWORD(v36) = *(_DWORD *)(a2 + 48);
    goto LABEL_34;
  }
  if ( *(_BYTE *)v15 != 15 )
  {
    if ( *(_BYTE *)v15 != 27 )
    {
      goto LABEL_18;
    }
    if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v16 = *(int **)(a2 + 56);
        if ( v16 )
        {
          v3 = *v16;
        }
        LODWORD(v37) = *(_DWORD *)(a2 + 48);
        LODWORD(v36) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v14, v15, &Guid, a2, v36, v37);
      }
      goto LABEL_18;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_18;
    }
    v26 = &EventPnpRequestComplete;
    LODWORD(v36) = *(_DWORD *)(a2 + 48);
LABEL_34:
    McTemplateK0pd_EtwWriteTransfer(v14, v26, &Guid, a2, v36);
    goto LABEL_18;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_18;
  }
  v17 = *(_QWORD *)(v15 + 8);
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v17 + 72);
    v19 = *(_BYTE **)(v17 + 32);
    v20 = *(_BYTE *)(v17 + 11);
    v18 = *(_BYTE *)(v17 + 4);
    if ( !*(_BYTE *)(v17 + 2) )
    {
      goto LABEL_28;
    }
    goto LABEL_18;
  }
  v27 = 0LL;
  v39 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_18;
  }
  v14 = 0LL;
  v40 = 0;
  v41 = *(_DWORD *)(v17 + 56);
  if ( !v41 )
  {
    goto LABEL_45;
  }
  v28 = (unsigned int *)(v17 + 120);
  while ( 1 )
  {
    v29 = *v28;
    if ( (unsigned int)v29 >= 0x80 )
    {
      v30 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v29 < (unsigned int)v30 )
      {
        break;
      }
    }
LABEL_67:
    v14 = (unsigned int)(v14 + 1);
    ++v28;
    v40 = v14;
    if ( (unsigned int)v14 >= v41 )
    {
      goto LABEL_45;
    }
  }
  if ( *(_DWORD *)(v29 + v17) == 64 )
  {
    v14 = v29 + 40;
    if ( v29 + 40 <= v30 )
    {
      if ( *(_BYTE *)(v29 + v17 + 10) )
      {
        v27 = (char *)(v29 + v17 + 24);
      }
      v19 = *(_BYTE **)(v29 + v17 + 16);
      goto LABEL_65;
    }
    goto LABEL_44;
  }
  v14 = (unsigned int)(*(_DWORD *)(v29 + v17) - 65);
  if ( *(_DWORD *)(v29 + v17) == 65 )
  {
    v14 = v29 + 56;
    if ( v29 + 56 <= v30 )
    {
      v39 = 1;
      if ( *(_BYTE *)(v29 + v17 + 10) )
      {
        v27 = (char *)(v29 + v17 + 24);
      }
      v18 = *(_BYTE *)(v29 + v17 + 8);
      v19 = *(_BYTE **)(v29 + v17 + 16);
      v20 = *(_BYTE *)(v29 + v17 + 9);
    }
    goto LABEL_44;
  }
  if ( *(_DWORD *)(v29 + v17) != 66 || (v14 = v29 + 40, v29 + 40 > v30) )
  {
LABEL_44:
    if ( v39 )
    {
      goto LABEL_45;
    }
    LODWORD(v14) = v40;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v29 + v17 + 12) )
  {
    v27 = (char *)(v29 + v17 + 32);
  }
  v19 = *(_BYTE **)(v29 + v17 + 24);
LABEL_65:
  v20 = *(_BYTE *)(v29 + v17 + 9);
  v18 = *(_BYTE *)(v29 + v17 + 8);
LABEL_45:
  if ( v27 )
  {
    v24 = *v27;
LABEL_28:
    LOBYTE(v14) = v24 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v17 + 3) == 1 || !v19 || !v20 )
      {
        goto LABEL_30;
      }
      v31 = 0;
      v14 = (unsigned __int64)&v19[v20];
      v32 = v19 + 8;
      if ( (unsigned __int8)((*v19 & 0x7F) - 114) > 1u )
      {
        if ( (unsigned __int64)v32 <= v14 )
        {
          v21 = v19[2] & 0xF;
          v33 = v20;
          if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
          {
            v33 = (unsigned __int8)v19[7] + 8;
          }
          v14 = (unsigned __int64)(v19 + 13);
          v34 = (unsigned __int64)&v19[v33];
          if ( (unsigned __int64)(v19 + 13) <= v34 )
          {
            v22 = v19[12];
          }
          if ( (unsigned __int64)(v19 + 14) <= v34 )
          {
            v23 = *(_BYTE *)v14;
          }
LABEL_52:
          v31 = 1;
        }
      }
      else if ( (unsigned __int64)v32 <= v14 )
      {
        v22 = v19[2];
        v21 = v19[1] & 0xF;
        v23 = v19[3];
        goto LABEL_52;
      }
      if ( v31 )
      {
        LOBYTE(v3) = v22;
        v25 = v23;
      }
      else
      {
LABEL_30:
        v21 = 0;
        v25 = 0;
      }
      LOBYTE(v38) = v18;
      LOBYTE(v37) = *(_BYTE *)(v17 + 3);
      LODWORD(v36) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, v17, &Guid, a2, v36, v37, v38, v21, v3, v25, a2);
    }
  }
LABEL_18:
  IofCompleteRequest((PIRP)a2, 0);
  return STATUS_INVALID_DEVICE_REQUEST;
}

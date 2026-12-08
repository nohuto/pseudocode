/*
 * XREFs of NvmeAdapterPassThrough
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     IsScsiPassThroughEx
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetNamespace
 *     PortPassThroughExSendAsync
 *     PortPassThroughGetAddress
 */

__int64 __fastcall NvmeAdapterPassThrough(__int64 a1, __int64 a2, char a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  char *v8; // rdx
  char *v9; // rax
  _BYTE *v10; // rdx
  char v11; // si
  __int64 Namespace; // rax
  __int64 v13; // r9
  __int64 v14; // rdx
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  int *v18; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 v20; // rdx
  char v21; // r15
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // bp
  char v25; // r11
  char v26; // r12
  char *v27; // r11
  unsigned int v28; // eax
  unsigned int *v29; // r13
  __int64 v30; // rax
  unsigned __int64 v31; // r14
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  unsigned int v38; // ecx
  unsigned int v39; // eax
  int v40; // [rsp+20h] [rbp-A8h]
  char v41; // [rsp+60h] [rbp-68h]
  char v42; // [rsp+61h] [rbp-67h]
  int v43; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v6 = 0;
  v43 = 0;
  if ( (int)PortPassThroughGetAddress((_IRP *)a2, &v43, (_BYTE *)&v43 + 1, (char *)&v43 + 2) < 0 )
  {
    goto LABEL_2;
  }
  if ( IsScsiPassThroughEx(a2) )
  {
    v9 = v8 + 56;
    v10 = v8 + 57;
  }
  else
  {
    v9 = v8 + 36;
    v10 = v8 + 37;
  }
  v11 = *v9;
  if ( DisableIEEE1667 && (v11 == -94 || v11 == -75) && *v10 == 0xEE )
  {
LABEL_10:
    v7 = -1073741637;
    goto LABEL_18;
  }
  Namespace = NvmeControllerGetNamespace(*(_QWORD *)(a1 + 1136), BYTE2(v43));
  v13 = Namespace;
  if ( Namespace )
  {
    if ( v11 != 72 || (*(_BYTE *)(Namespace + 112) & 0x40) == 0 || g_InWinPE )
    {
      v14 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)(v14 + 1) || (*(_BYTE *)(Namespace + 112) & 8) == 0 )
      {
        v38 = *(_DWORD *)(a1 + 204);
        v39 = *(_DWORD *)(a1 + 200);
        *(_BYTE *)(v14 + 3) |= 1u;
        PortPassThroughExSendAsync(
          *(_DEVICE_OBJECT **)(v13 + 8),
          (_IRP *)a2,
          a3,
          v13,
          v38,
          v39,
          (void (__fastcall *)(_IRP *, __int64))NvmeAsyncScsiPassThroughCompletion,
          v13);
        return 259LL;
      }
      v7 = -1073741808;
      goto LABEL_18;
    }
    goto LABEL_10;
  }
LABEL_2:
  v7 = -1073741810;
LABEL_18:
  v15 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v15 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v17 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v17 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v40 = *(_DWORD *)(a2 + 48);
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)v17 != 15 )
  {
    if ( *(_BYTE *)v17 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v17 + 1) == 7 && !*(_DWORD *)(v17 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v18 = *(int **)(a2 + 56);
        if ( v18 )
        {
          v6 = *v18;
        }
        McTemplateK0pqd_EtwWriteTransfer(v16, v17, &Guid, a2, v6, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v19 = &EventPnpRequestComplete;
    v40 = *(_DWORD *)(a2 + 48);
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, a2, v40);
    goto LABEL_84;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_84;
  }
  v20 = *(_QWORD *)(v17 + 8);
  v21 = 0;
  v22 = 0LL;
  v41 = 0;
  v23 = 0;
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
    goto LABEL_84;
  }
  v27 = 0LL;
  v42 = 0;
  if ( *(_DWORD *)(v20 + 20) )
  {
    goto LABEL_84;
  }
  v28 = *(_DWORD *)(v20 + 56);
  v16 = 0LL;
  v43 = 0;
  v44 = v28;
  if ( !v28 )
  {
    goto LABEL_57;
  }
  v29 = (unsigned int *)(v20 + 120);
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
LABEL_51:
    v16 = (unsigned int)(v16 + 1);
    ++v29;
    v43 = v16;
    if ( (unsigned int)v16 >= v44 )
    {
      goto LABEL_57;
    }
  }
  if ( *(_DWORD *)(v30 + v20) != 64 )
  {
    v16 = (unsigned int)(*(_DWORD *)(v30 + v20) - 65);
    if ( *(_DWORD *)(v30 + v20) == 65 )
    {
      v16 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v42 = 1;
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
      v16 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + v20 + 12) )
        {
          v27 = (char *)(v30 + v20 + 32);
        }
        v22 = *(_BYTE **)(v30 + v20 + 24);
        goto LABEL_56;
      }
    }
    goto LABEL_49;
  }
  v16 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_49:
    if ( v42 )
    {
      goto LABEL_57;
    }
    LODWORD(v16) = v43;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(v30 + v20 + 10) )
  {
    v27 = (char *)(v30 + v20 + 24);
  }
  v22 = *(_BYTE **)(v30 + v20 + 16);
LABEL_56:
  v23 = *(_BYTE *)(v30 + v20 + 9);
  v21 = *(_BYTE *)(v30 + v20 + 8);
LABEL_57:
  if ( v27 )
  {
    v32 = *v27;
    v25 = 0;
LABEL_60:
    LOBYTE(v16) = v32 - 8;
    if ( (v16 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v20 + 3);
      if ( v33 == 1 || !v22 || !v23 )
      {
        goto LABEL_79;
      }
      LOBYTE(v20) = 0;
      v16 = (unsigned __int64)&v22[v23];
      v34 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v16 )
        {
          LOBYTE(v20) = 1;
          v25 = v22[2];
          v24 = v22[1] & 0xF;
          v26 = v22[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v16 )
        {
          v24 = v22[2] & 0xF;
          v35 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v35 = (unsigned __int8)v22[7] + 8;
          }
          v16 = (unsigned __int64)(v22 + 13);
          v20 = (unsigned __int64)&v22[v35];
          if ( (unsigned __int64)(v22 + 13) > v20 )
          {
            v41 = 0;
          }
          else
          {
            v41 = v22[12];
          }
          if ( (unsigned __int64)(v22 + 14) <= v20 )
          {
            v26 = *(_BYTE *)v16;
          }
          LOBYTE(v20) = 1;
        }
        v25 = v41;
      }
      if ( (_BYTE)v20 )
      {
        LOBYTE(v6) = v25;
        v36 = v26;
      }
      else
      {
LABEL_79:
        v24 = 0;
        v36 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &Guid, a2, *(_DWORD *)(a2 + 48), v33, v21, v24, v6, v36, a2);
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}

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
  __int64 v7; // r8
  unsigned int v8; // esi
  char *v9; // rdx
  char *v10; // rax
  _BYTE *v11; // rdx
  char v12; // si
  __int64 Namespace; // rax
  __int64 v14; // r9
  __int64 v15; // rdx
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  int *v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  unsigned __int64 v21; // rdx
  char v22; // r15
  _BYTE *v23; // r9
  unsigned __int8 v24; // r10
  char v25; // bp
  char v26; // r11
  char v27; // r12
  char *v28; // r11
  unsigned int v29; // eax
  unsigned int *v30; // r13
  __int64 v31; // rax
  unsigned __int64 v32; // r14
  char v33; // cl
  char v34; // r8
  _BYTE *v35; // rax
  unsigned int v36; // eax
  char v37; // al
  unsigned int v39; // ecx
  unsigned int v40; // eax
  int v41; // [rsp+20h] [rbp-A8h]
  char v42; // [rsp+60h] [rbp-68h]
  char v43; // [rsp+61h] [rbp-67h]
  int v44; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v6 = 0;
  v44 = 0;
  if ( (int)PortPassThroughGetAddress((_IRP *)a2, &v44, (_BYTE *)&v44 + 1, (char *)&v44 + 2) < 0 )
  {
    goto LABEL_2;
  }
  if ( IsScsiPassThroughEx(a2, *(_QWORD *)(a2 + 24), v7) )
  {
    v10 = v9 + 56;
    v11 = v9 + 57;
  }
  else
  {
    v10 = v9 + 36;
    v11 = v9 + 37;
  }
  v12 = *v10;
  if ( DisableIEEE1667 && (v12 == -94 || v12 == -75) && *v11 == 0xEE )
  {
LABEL_10:
    v8 = -1073741637;
    goto LABEL_18;
  }
  Namespace = NvmeControllerGetNamespace(*(_QWORD *)(a1 + 1136), BYTE2(v44));
  v14 = Namespace;
  if ( Namespace )
  {
    if ( v12 != 72 || (*(_BYTE *)(Namespace + 112) & 0x40) == 0 || g_InWinPE )
    {
      v15 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)(v15 + 1) || (*(_BYTE *)(Namespace + 112) & 8) == 0 )
      {
        v39 = *(_DWORD *)(a1 + 204);
        v40 = *(_DWORD *)(a1 + 200);
        *(_BYTE *)(v15 + 3) |= 1u;
        PortPassThroughExSendAsync(
          *(_DEVICE_OBJECT **)(v14 + 8),
          (_IRP *)a2,
          a3,
          v14,
          v39,
          v40,
          (void (__fastcall *)(_IRP *, __int64))NvmeAsyncScsiPassThroughCompletion,
          v14);
        return 259LL;
      }
      v8 = -1073741808;
      goto LABEL_18;
    }
    goto LABEL_10;
  }
LABEL_2:
  v8 = -1073741810;
LABEL_18:
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v16 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v18 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v41 = *(_DWORD *)(a2 + 48);
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)v18 != 15 )
  {
    if ( *(_BYTE *)v18 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v19 = *(int **)(a2 + 56);
        if ( v19 )
        {
          v6 = *v19;
        }
        McTemplateK0pqd_EtwWriteTransfer(v17, v18, &Guid, a2, v6, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v20 = &EventPnpRequestComplete;
    v41 = *(_DWORD *)(a2 + 48);
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v17, v20, &Guid, a2, v41);
    goto LABEL_84;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_84;
  }
  v21 = *(_QWORD *)(v18 + 8);
  v22 = 0;
  v23 = 0LL;
  v42 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(v21 + 2) != 40 )
  {
    v33 = *(_BYTE *)(v21 + 72);
    v23 = *(_BYTE **)(v21 + 32);
    v24 = *(_BYTE *)(v21 + 11);
    v22 = *(_BYTE *)(v21 + 4);
    if ( !*(_BYTE *)(v21 + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_84;
  }
  v28 = 0LL;
  v43 = 0;
  if ( *(_DWORD *)(v21 + 20) )
  {
    goto LABEL_84;
  }
  v29 = *(_DWORD *)(v21 + 56);
  v17 = 0LL;
  v44 = 0;
  v45 = v29;
  if ( !v29 )
  {
    goto LABEL_57;
  }
  v30 = (unsigned int *)(v21 + 120);
  while ( 1 )
  {
    v31 = *v30;
    if ( (unsigned int)v31 >= 0x80 )
    {
      v32 = *(unsigned int *)(v21 + 16);
      if ( (unsigned int)v31 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_51:
    v17 = (unsigned int)(v17 + 1);
    ++v30;
    v44 = v17;
    if ( (unsigned int)v17 >= v45 )
    {
      goto LABEL_57;
    }
  }
  if ( *(_DWORD *)(v31 + v21) != 64 )
  {
    v17 = (unsigned int)(*(_DWORD *)(v31 + v21) - 65);
    if ( *(_DWORD *)(v31 + v21) == 65 )
    {
      v17 = v31 + 56;
      if ( v31 + 56 <= v32 )
      {
        v43 = 1;
        if ( *(_BYTE *)(v31 + v21 + 10) )
        {
          v28 = (char *)(v31 + v21 + 24);
        }
        v22 = *(_BYTE *)(v31 + v21 + 8);
        v23 = *(_BYTE **)(v31 + v21 + 16);
        v24 = *(_BYTE *)(v31 + v21 + 9);
      }
    }
    else if ( *(_DWORD *)(v31 + v21) == 66 )
    {
      v17 = v31 + 40;
      if ( v31 + 40 <= v32 )
      {
        if ( *(_DWORD *)(v31 + v21 + 12) )
        {
          v28 = (char *)(v31 + v21 + 32);
        }
        v23 = *(_BYTE **)(v31 + v21 + 24);
        goto LABEL_56;
      }
    }
    goto LABEL_49;
  }
  v17 = v31 + 40;
  if ( v31 + 40 > v32 )
  {
LABEL_49:
    if ( v43 )
    {
      goto LABEL_57;
    }
    LODWORD(v17) = v44;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(v31 + v21 + 10) )
  {
    v28 = (char *)(v31 + v21 + 24);
  }
  v23 = *(_BYTE **)(v31 + v21 + 16);
LABEL_56:
  v24 = *(_BYTE *)(v31 + v21 + 9);
  v22 = *(_BYTE *)(v31 + v21 + 8);
LABEL_57:
  if ( v28 )
  {
    v33 = *v28;
    v26 = 0;
LABEL_60:
    LOBYTE(v17) = v33 - 8;
    if ( (v17 & 0x5D) == 0 )
    {
      v34 = *(_BYTE *)(v21 + 3);
      if ( v34 == 1 || !v23 || !v24 )
      {
        goto LABEL_79;
      }
      LOBYTE(v21) = 0;
      v17 = (unsigned __int64)&v23[v24];
      v35 = v23 + 8;
      if ( (unsigned __int8)((*v23 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v35 <= v17 )
        {
          LOBYTE(v21) = 1;
          v26 = v23[2];
          v25 = v23[1] & 0xF;
          v27 = v23[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v35 <= v17 )
        {
          v25 = v23[2] & 0xF;
          v36 = v24;
          if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
          {
            v36 = (unsigned __int8)v23[7] + 8;
          }
          v17 = (unsigned __int64)(v23 + 13);
          v21 = (unsigned __int64)&v23[v36];
          if ( (unsigned __int64)(v23 + 13) > v21 )
          {
            v42 = 0;
          }
          else
          {
            v42 = v23[12];
          }
          if ( (unsigned __int64)(v23 + 14) <= v21 )
          {
            v27 = *(_BYTE *)v17;
          }
          LOBYTE(v21) = 1;
        }
        v26 = v42;
      }
      if ( (_BYTE)v21 )
      {
        LOBYTE(v6) = v26;
        v37 = v27;
      }
      else
      {
LABEL_79:
        v25 = 0;
        v37 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v17, v21, &Guid, a2, *(_DWORD *)(a2 + 48), v34, v22, v25, v6, v37, a2);
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}

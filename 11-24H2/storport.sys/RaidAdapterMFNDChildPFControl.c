/*
 * XREFs of RaidAdapterMFNDChildPFControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDChildPFControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDChildPFControl
 */

__int64 __fastcall RaidAdapterMFNDChildPFControl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v7; // rdx
  unsigned __int16 v8; // r9
  int v9; // edx
  unsigned __int16 v10; // ax
  int v11; // r15d
  __int16 v12; // dx
  int v13; // r8d
  int v14; // eax
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  int *v18; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 v20; // rdx
  char v21; // r12
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // si
  char v25; // r11
  char v26; // r13
  char *v27; // r11
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r14
  char v33; // cl
  char v34; // r8
  _BYTE *v35; // rax
  unsigned int v36; // eax
  char v37; // al
  __int64 v39; // [rsp+20h] [rbp-49h]
  __int64 v40; // [rsp+28h] [rbp-41h]
  char v41; // [rsp+60h] [rbp-9h]
  char v42; // [rsp+61h] [rbp-8h]
  int v43; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v45; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  v44 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !StorIsMFNDSupported(a1, a2, a3, 0LL) )
  {
    v43 = -1073741637;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v7 + 184) + 16LL) >= 0x20u )
  {
    if ( v3 )
    {
      if ( *(_WORD *)v3 == 1 && *(_DWORD *)(v3 + 4) >= 0x20u )
      {
        v9 = *(_DWORD *)(v3 + 24);
        if ( v9 )
        {
          if ( v9 < 5 )
          {
            if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
            {
              v10 = -1;
              goto LABEL_12;
            }
            v10 = *(_WORD *)(v3 + 8);
            if ( v10 )
            {
LABEL_12:
              v11 = StorMFNDChildPFControl(a1, v9, v10, &v44);
              v8 = v44;
              v43 = v11;
              if ( v11 >= 0 )
              {
                goto LABEL_16;
              }
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
  v43 = -1073741811;
LABEL_15:
  StorMapMFNDErrorToNtStatus(v8, &v43);
  v11 = v43;
  if ( !v3 )
  {
    LOBYTE(v12) = -1;
    LOBYTE(v13) = -1;
    LOBYTE(v14) = -1;
    goto LABEL_18;
  }
LABEL_16:
  v12 = *(_WORD *)(v3 + 8);
  v13 = *(_DWORD *)(v3 + 16);
  v14 = *(_DWORD *)(v3 + 24);
LABEL_18:
  StorLogMFNDChildPFControl(a1, v12, v13, v14, v8, v11);
  v15 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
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
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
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
          v4 = *v18;
        }
        LODWORD(v40) = *(_DWORD *)(a2 + 48);
        LODWORD(v39) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v16, v17, &Guid, a2, v39, v40);
      }
      goto LABEL_84;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v19 = &EventPnpRequestComplete;
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, a2, v39);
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
    v33 = *(_BYTE *)(v20 + 72);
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
  v29 = v44;
  v30 = (unsigned int *)(v20 + 120);
  v45 = v20 + 120;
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
LABEL_51:
    v16 = (unsigned int)(v16 + 1);
    v30 = (unsigned int *)(v45 + 4);
    v43 = v16;
    v45 += 4LL;
    if ( (unsigned int)v16 >= v29 )
    {
      goto LABEL_57;
    }
  }
  if ( *(_DWORD *)(v31 + v20) != 64 )
  {
    v16 = (unsigned int)(*(_DWORD *)(v31 + v20) - 65);
    if ( *(_DWORD *)(v31 + v20) == 65 )
    {
      v16 = v31 + 56;
      if ( v31 + 56 <= v32 )
      {
        v42 = 1;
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
      v16 = v31 + 40;
      if ( v31 + 40 <= v32 )
      {
        if ( *(_DWORD *)(v31 + v20 + 12) )
        {
          v27 = (char *)(v31 + v20 + 32);
        }
        v22 = *(_BYTE **)(v31 + v20 + 24);
        goto LABEL_56;
      }
    }
    goto LABEL_49;
  }
  v16 = v31 + 40;
  if ( v31 + 40 > v32 )
  {
LABEL_49:
    if ( v42 )
    {
      goto LABEL_57;
    }
    LODWORD(v16) = v43;
    v29 = v44;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(v31 + v20 + 10) )
  {
    v27 = (char *)(v31 + v20 + 24);
  }
  v22 = *(_BYTE **)(v31 + v20 + 16);
LABEL_56:
  v23 = *(_BYTE *)(v31 + v20 + 9);
  v21 = *(_BYTE *)(v31 + v20 + 8);
LABEL_57:
  if ( v27 )
  {
    v33 = *v27;
    v25 = 0;
LABEL_60:
    LOBYTE(v16) = v33 - 8;
    if ( (v16 & 0x5D) == 0 )
    {
      v34 = *(_BYTE *)(v20 + 3);
      if ( v34 == 1 || !v22 || !v23 )
      {
        goto LABEL_79;
      }
      LOBYTE(v20) = 0;
      v16 = (unsigned __int64)&v22[v23];
      v35 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v35 <= v16 )
        {
          LOBYTE(v20) = 1;
          v25 = v22[2];
          v24 = v22[1] & 0xF;
          v26 = v22[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v35 <= v16 )
        {
          v24 = v22[2] & 0xF;
          v36 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v36 = (unsigned __int8)v22[7] + 8;
          }
          v16 = (unsigned __int64)(v22 + 13);
          v20 = (unsigned __int64)&v22[v36];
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
        LOBYTE(v4) = v25;
        v37 = v26;
      }
      else
      {
LABEL_79:
        v24 = 0;
        v37 = 0;
      }
      LOBYTE(v40) = v34;
      LODWORD(v39) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &Guid, a2, v39, v40, v21, v24, v4, v37, a2);
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v11;
}

/*
 * XREFs of RaidAdapterReconfigureMFND
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDReconfigure
 *     StorMapMFNDErrorToNtStatus
 *     StorResetMFND
 */

__int64 __fastcall RaidAdapterReconfigureMFND(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // ebx
  int v7; // r12d
  _BYTE **v8; // rdx
  unsigned __int16 v9; // r9
  unsigned int v10; // esi
  _BYTE **v11; // r15
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // r14
  unsigned int v15; // edx
  int v16; // eax
  int v17; // r8d
  bool v18; // zf
  unsigned __int64 v19; // rcx
  _BYTE *v20; // rdx
  int *v21; // rax
  const EVENT_DESCRIPTOR *v22; // rdx
  unsigned __int64 v23; // rdx
  char v24; // r12
  _BYTE *v25; // r9
  unsigned __int8 v26; // r10
  char v27; // r14
  char v28; // r11
  char v29; // r13
  char *v30; // r11
  unsigned int v31; // eax
  unsigned int v32; // r8d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // r15
  char v36; // cl
  char v37; // r8
  _BYTE *v38; // rax
  unsigned int v39; // eax
  char v40; // al
  __int64 v42; // [rsp+20h] [rbp-49h]
  char v43; // [rsp+60h] [rbp-9h]
  char v44; // [rsp+61h] [rbp-8h]
  int v45; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v47; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v45 = 0;
  LOBYTE(v7) = 0;
  if ( !StorIsMFNDSupported(a1, a2 + 184, a3, 0LL) )
  {
    v10 = -1073741637;
LABEL_21:
    LOBYTE(v17) = -1;
    v11 = v8;
    goto LABEL_22;
  }
  v11 = v8;
  v12 = *((_DWORD *)*v8 + 4);
  if ( v12 < 0x14
    || !v3
    || *(_WORD *)v3 != 1
    || (v13 = *(_DWORD *)(v3 + 4), v13 < 0x14)
    || (v7 = *(_DWORD *)(v3 + 12), v7 != 1) )
  {
    v10 = -1073741811;
    goto LABEL_21;
  }
  if ( v12 < 0x20 || v13 < 0x20 )
  {
    v10 = -1073741789;
    goto LABEL_21;
  }
  v14 = v3 + 16;
  if ( *(_WORD *)v14 == 1
    && *(_DWORD *)(v14 + 4) >= 0x10u
    && (v15 = *(_DWORD *)(v14 + 8)) != 0
    && v15 <= *(unsigned __int16 *)(*(_QWORD *)(a1 + 6152) + 8LL) )
  {
    v16 = StorResetMFND(a1, v15, &v45);
    v9 = v45;
    v10 = v16;
    v46 = v16;
    if ( v16 < 0 )
    {
      StorMapMFNDErrorToNtStatus(v45, &v46);
      v10 = v46;
    }
  }
  else
  {
    v10 = -1073741811;
  }
  v8 = v11;
  if ( !v14 )
  {
    goto LABEL_21;
  }
  v17 = *(_DWORD *)(v14 + 8);
LABEL_22:
  StorLogMFNDReconfigure(a1, v7, v17, v9, v10);
  v18 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v10;
  if ( v18 )
  {
    goto LABEL_88;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v20 = *v11;
  if ( **v11 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_88;
    }
    LODWORD(v42) = *(_DWORD *)(a2 + 48);
    v22 = &EventNonReadWriteRequestComplete;
    goto LABEL_87;
  }
  if ( **v11 != 15 )
  {
    if ( **v11 != 27 )
    {
      goto LABEL_88;
    }
    if ( v20[1] == 7 && !*((_DWORD *)v20 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v21 = *(int **)(a2 + 56);
        if ( v21 )
        {
          v4 = *v21;
        }
        LODWORD(v42) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v19, (__int64)v20, &Guid, a2, v42, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_88;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_88;
    }
    v22 = &EventPnpRequestComplete;
    LODWORD(v42) = *(_DWORD *)(a2 + 48);
LABEL_87:
    McTemplateK0pd_EtwWriteTransfer(v19, v22, &Guid, a2, v42);
    goto LABEL_88;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_88;
  }
  v23 = *((_QWORD *)v20 + 1);
  v24 = 0;
  v25 = 0LL;
  v43 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  if ( *(_BYTE *)(v23 + 2) != 40 )
  {
    v36 = *(_BYTE *)(v23 + 72);
    v25 = *(_BYTE **)(v23 + 32);
    v26 = *(_BYTE *)(v23 + 11);
    v24 = *(_BYTE *)(v23 + 4);
    if ( !*(_BYTE *)(v23 + 2) )
    {
      goto LABEL_64;
    }
    goto LABEL_88;
  }
  v30 = 0LL;
  v44 = 0;
  if ( *(_DWORD *)(v23 + 20) )
  {
    goto LABEL_88;
  }
  v31 = *(_DWORD *)(v23 + 56);
  v19 = 0LL;
  v45 = 0;
  v46 = v31;
  if ( !v31 )
  {
    goto LABEL_61;
  }
  v32 = v46;
  v33 = (unsigned int *)(v23 + 120);
  v47 = v23 + 120;
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(v23 + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_55:
    v19 = (unsigned int)(v19 + 1);
    v33 = (unsigned int *)(v47 + 4);
    v45 = v19;
    v47 += 4LL;
    if ( (unsigned int)v19 >= v32 )
    {
      goto LABEL_61;
    }
  }
  if ( *(_DWORD *)(v34 + v23) != 64 )
  {
    v19 = (unsigned int)(*(_DWORD *)(v34 + v23) - 65);
    if ( *(_DWORD *)(v34 + v23) == 65 )
    {
      v19 = v34 + 56;
      if ( v34 + 56 <= v35 )
      {
        v44 = 1;
        if ( *(_BYTE *)(v34 + v23 + 10) )
        {
          v30 = (char *)(v34 + v23 + 24);
        }
        v24 = *(_BYTE *)(v34 + v23 + 8);
        v25 = *(_BYTE **)(v34 + v23 + 16);
        v26 = *(_BYTE *)(v34 + v23 + 9);
      }
    }
    else if ( *(_DWORD *)(v34 + v23) == 66 )
    {
      v19 = v34 + 40;
      if ( v34 + 40 <= v35 )
      {
        if ( *(_DWORD *)(v34 + v23 + 12) )
        {
          v30 = (char *)(v34 + v23 + 32);
        }
        v25 = *(_BYTE **)(v34 + v23 + 24);
        goto LABEL_60;
      }
    }
    goto LABEL_53;
  }
  v19 = v34 + 40;
  if ( v34 + 40 > v35 )
  {
LABEL_53:
    if ( v44 )
    {
      goto LABEL_61;
    }
    LODWORD(v19) = v45;
    v32 = v46;
    goto LABEL_55;
  }
  if ( *(_BYTE *)(v34 + v23 + 10) )
  {
    v30 = (char *)(v34 + v23 + 24);
  }
  v25 = *(_BYTE **)(v34 + v23 + 16);
LABEL_60:
  v26 = *(_BYTE *)(v34 + v23 + 9);
  v24 = *(_BYTE *)(v34 + v23 + 8);
LABEL_61:
  if ( v30 )
  {
    v36 = *v30;
    v28 = 0;
LABEL_64:
    LOBYTE(v19) = v36 - 8;
    if ( (v19 & 0x5D) == 0 )
    {
      v37 = *(_BYTE *)(v23 + 3);
      if ( v37 == 1 || !v25 || !v26 )
      {
        goto LABEL_83;
      }
      LOBYTE(v23) = 0;
      v19 = (unsigned __int64)&v25[v26];
      v38 = v25 + 8;
      if ( (unsigned __int8)((*v25 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v38 <= v19 )
        {
          LOBYTE(v23) = 1;
          v28 = v25[2];
          v27 = v25[1] & 0xF;
          v29 = v25[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v38 <= v19 )
        {
          v27 = v25[2] & 0xF;
          v39 = v26;
          if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
          {
            v39 = (unsigned __int8)v25[7] + 8;
          }
          v19 = (unsigned __int64)(v25 + 13);
          v23 = (unsigned __int64)&v25[v39];
          if ( (unsigned __int64)(v25 + 13) > v23 )
          {
            v43 = 0;
          }
          else
          {
            v43 = v25[12];
          }
          if ( (unsigned __int64)(v25 + 14) <= v23 )
          {
            v29 = *(_BYTE *)v19;
          }
          LOBYTE(v23) = 1;
        }
        v28 = v43;
      }
      if ( (_BYTE)v23 )
      {
        LOBYTE(v4) = v28;
        v40 = v29;
      }
      else
      {
LABEL_83:
        v27 = 0;
        v40 = 0;
      }
      LODWORD(v42) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v19, v23, &Guid, a2, v42, v37, v24, v27, v4, v40, a2);
    }
  }
LABEL_88:
  IofCompleteRequest((PIRP)a2, 0);
  return v10;
}

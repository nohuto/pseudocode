/*
 * XREFs of RaidAdapterMFNDNameSpacePageMapControl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorIsMFNDSupported
 *     StorLogMFNDNSPageMapControl
 *     StorMapMFNDErrorToNtStatus
 *     StorMFNDNSPageMapControl
 */

__int64 __fastcall RaidAdapterMFNDNameSpacePageMapControl(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v7; // rdx
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  int v10; // r8d
  int v11; // r15d
  __int16 v12; // dx
  int v13; // r8d
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  unsigned __int64 v19; // rdx
  char v20; // r12
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // si
  char v24; // r11
  char v25; // r13
  char *v26; // r11
  unsigned int v27; // eax
  unsigned int v28; // r8d
  unsigned int *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r14
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  __int64 v38; // [rsp+20h] [rbp-49h]
  char v39; // [rsp+60h] [rbp-9h]
  char v40; // [rsp+61h] [rbp-8h]
  int v41; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v43; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *(_QWORD *)(a2 + 24);
  v4 = 0;
  v42 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( StorIsMFNDSupported(a1, a2, a3, 0LL) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 184) + 16LL) >= 0x18u
      && v3
      && *(_WORD *)v3 == 1
      && *(_DWORD *)(v3 + 4) >= 0x18u
      && (v9 = *(_WORD *)(v3 + 8)) != 0
      && (v10 = *(_DWORD *)(v3 + 16)) != 0
      && v10 < 4 )
    {
      v11 = StorMFNDNSPageMapControl(a1, v9, v10, &v42);
      v8 = v42;
      v41 = v11;
      if ( v11 >= 0 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v41 = -1073741811;
    }
  }
  else
  {
    v41 = -1073741637;
  }
  StorMapMFNDErrorToNtStatus(v8, &v41);
  v11 = v41;
  if ( !v3 )
  {
    LOBYTE(v12) = -1;
    LOBYTE(v13) = -1;
    goto LABEL_16;
  }
LABEL_14:
  v12 = *(_WORD *)(v3 + 8);
  v13 = *(_DWORD *)(v3 + 16);
LABEL_16:
  StorLogMFNDNSPageMapControl(a1, v12, v13, v8, v11);
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v14 )
  {
    goto LABEL_82;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_82;
    }
    LODWORD(v38) = *(_DWORD *)(a2 + 48);
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_81;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_82;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v17 = *(int **)(a2 + 56);
        if ( v17 )
        {
          v4 = *v17;
        }
        LODWORD(v38) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a2, v38, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_82;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_82;
    }
    v18 = &EventPnpRequestComplete;
    LODWORD(v38) = *(_DWORD *)(a2 + 48);
LABEL_81:
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a2, v38);
    goto LABEL_82;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_82;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0;
  v21 = 0LL;
  v39 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(v19 + 2) != 40 )
  {
    v32 = *(_BYTE *)(v19 + 72);
    v21 = *(_BYTE **)(v19 + 32);
    v22 = *(_BYTE *)(v19 + 11);
    v20 = *(_BYTE *)(v19 + 4);
    if ( !*(_BYTE *)(v19 + 2) )
    {
      goto LABEL_58;
    }
    goto LABEL_82;
  }
  v26 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(v19 + 20) )
  {
    goto LABEL_82;
  }
  v27 = *(_DWORD *)(v19 + 56);
  v15 = 0LL;
  v41 = 0;
  v42 = v27;
  if ( !v27 )
  {
    goto LABEL_55;
  }
  v28 = v42;
  v29 = (unsigned int *)(v19 + 120);
  v43 = v19 + 120;
  while ( 1 )
  {
    v30 = *v29;
    if ( (unsigned int)v30 >= 0x80 )
    {
      v31 = *(unsigned int *)(v19 + 16);
      if ( (unsigned int)v30 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_49:
    v15 = (unsigned int)(v15 + 1);
    v29 = (unsigned int *)(v43 + 4);
    v41 = v15;
    v43 += 4LL;
    if ( (unsigned int)v15 >= v28 )
    {
      goto LABEL_55;
    }
  }
  if ( *(_DWORD *)(v30 + v19) != 64 )
  {
    v15 = (unsigned int)(*(_DWORD *)(v30 + v19) - 65);
    if ( *(_DWORD *)(v30 + v19) == 65 )
    {
      v15 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v40 = 1;
        if ( *(_BYTE *)(v30 + v19 + 10) )
        {
          v26 = (char *)(v30 + v19 + 24);
        }
        v20 = *(_BYTE *)(v30 + v19 + 8);
        v21 = *(_BYTE **)(v30 + v19 + 16);
        v22 = *(_BYTE *)(v30 + v19 + 9);
      }
    }
    else if ( *(_DWORD *)(v30 + v19) == 66 )
    {
      v15 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + v19 + 12) )
        {
          v26 = (char *)(v30 + v19 + 32);
        }
        v21 = *(_BYTE **)(v30 + v19 + 24);
        goto LABEL_54;
      }
    }
    goto LABEL_47;
  }
  v15 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_47:
    if ( v40 )
    {
      goto LABEL_55;
    }
    LODWORD(v15) = v41;
    v28 = v42;
    goto LABEL_49;
  }
  if ( *(_BYTE *)(v30 + v19 + 10) )
  {
    v26 = (char *)(v30 + v19 + 24);
  }
  v21 = *(_BYTE **)(v30 + v19 + 16);
LABEL_54:
  v22 = *(_BYTE *)(v30 + v19 + 9);
  v20 = *(_BYTE *)(v30 + v19 + 8);
LABEL_55:
  if ( v26 )
  {
    v32 = *v26;
    v24 = 0;
LABEL_58:
    LOBYTE(v15) = v32 - 8;
    if ( (v15 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v19 + 3);
      if ( v33 == 1 || !v21 || !v22 )
      {
        goto LABEL_77;
      }
      LOBYTE(v19) = 0;
      v15 = (unsigned __int64)&v21[v22];
      v34 = v21 + 8;
      if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v15 )
        {
          LOBYTE(v19) = 1;
          v24 = v21[2];
          v23 = v21[1] & 0xF;
          v25 = v21[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v15 )
        {
          v23 = v21[2] & 0xF;
          v35 = v22;
          if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
          {
            v35 = (unsigned __int8)v21[7] + 8;
          }
          v15 = (unsigned __int64)(v21 + 13);
          v19 = (unsigned __int64)&v21[v35];
          if ( (unsigned __int64)(v21 + 13) > v19 )
          {
            v39 = 0;
          }
          else
          {
            v39 = v21[12];
          }
          if ( (unsigned __int64)(v21 + 14) <= v19 )
          {
            v25 = *(_BYTE *)v15;
          }
          LOBYTE(v19) = 1;
        }
        v24 = v39;
      }
      if ( (_BYTE)v19 )
      {
        LOBYTE(v4) = v24;
        v36 = v25;
      }
      else
      {
LABEL_77:
        v23 = 0;
        v36 = 0;
      }
      LODWORD(v38) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v15, v19, &Guid, a2, v38, v33, v20, v23, v4, v36, a2);
    }
  }
LABEL_82:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v11;
}

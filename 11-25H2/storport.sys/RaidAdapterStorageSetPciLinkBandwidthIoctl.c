/*
 * XREFs of RaidAdapterStorageSetPciLinkBandwidthIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidGetLinkConfigInterface
 */

__int64 __fastcall RaidAdapterStorageSetPciLinkBandwidthIoctl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  int LinkConfigInterface; // r14d
  __int64 v7; // rcx
  int *v8; // r8
  __int64 v9; // rcx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r12
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r13
  char *v22; // r11
  unsigned int v23; // eax
  unsigned int v24; // r8d
  unsigned int *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // r15
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // eax
  char v32; // al
  __int64 v34; // [rsp+20h] [rbp-59h]
  char v35; // [rsp+60h] [rbp-19h]
  char v36; // [rsp+61h] [rbp-18h] BYREF
  char v37; // [rsp+62h] [rbp-17h]
  int v38; // [rsp+64h] [rbp-15h] BYREF
  unsigned int v39; // [rsp+68h] [rbp-11h]
  __int64 v40; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  v38 = 6;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v36 = 0;
  v40 = 0LL;
  if ( *(_QWORD *)(a1 + 6224) )
  {
    LinkConfigInterface = -2147483631;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 4276) != 17 || (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
    {
      LinkConfigInterface = -1073741637;
      goto LABEL_20;
    }
    if ( *(_QWORD *)(a2 + 24) )
    {
      if ( *(_DWORD *)(v4 + 16) < 4u || *(_DWORD *)(v4 + 8) < 0xCu )
      {
        LinkConfigInterface = -1073741789;
        goto LABEL_20;
      }
      v7 = *(_QWORD *)(a1 + 6216);
      if ( !v7 )
      {
        LinkConfigInterface = RaidGetLinkConfigInterface(*(_QWORD **)(a1 + 8), &v40);
        if ( LinkConfigInterface < 0 )
        {
          goto LABEL_20;
        }
        v7 = v40;
        if ( !v40 )
        {
          LinkConfigInterface = -1073741438;
          goto LABEL_20;
        }
        *(_QWORD *)(a1 + 6216) = v40;
      }
      v8 = &v38;
      LOBYTE(v8) = 1;
      LinkConfigInterface = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, char *, int *))(v7 + 32))(
                              *(_QWORD *)(v7 + 8),
                              **(unsigned int **)(a2 + 24),
                              v8,
                              &v36,
                              &v38);
      if ( LinkConfigInterface >= 0 )
      {
        v9 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(v9 + 4) = 0LL;
        *(_DWORD *)v9 = 786433;
        *(_DWORD *)(v9 + 8) = v38;
        if ( v36 )
        {
          *(_DWORD *)(v9 + 4) |= 1u;
        }
        *(_QWORD *)(a2 + 56) = 12LL;
      }
      goto LABEL_20;
    }
    LinkConfigInterface = -1073741811;
  }
LABEL_20:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = LinkConfigInterface;
  if ( v10 )
  {
    goto LABEL_86;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_86;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_85;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_86;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v2 = *v13;
        }
        LODWORD(v34) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v34, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_86;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_86;
    }
    v14 = &EventPnpRequestComplete;
LABEL_85:
    LODWORD(v34) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, v34);
    goto LABEL_86;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_86;
  }
  v15 = *(_QWORD *)(v12 + 8);
  v16 = 0;
  v17 = 0LL;
  v35 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v28 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_62;
    }
    goto LABEL_86;
  }
  v22 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_86;
  }
  v23 = *(_DWORD *)(v15 + 56);
  v11 = 0LL;
  LODWORD(v40) = 0;
  v39 = v23;
  if ( !v23 )
  {
    goto LABEL_59;
  }
  v24 = v39;
  v25 = (unsigned int *)(v15 + 120);
  v41 = v15 + 120;
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_53:
    v11 = (unsigned int)(v11 + 1);
    v25 = (unsigned int *)(v41 + 4);
    LODWORD(v40) = v11;
    v41 += 4LL;
    if ( (unsigned int)v11 >= v24 )
    {
      goto LABEL_59;
    }
  }
  if ( *(_DWORD *)(v26 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v26 + v15) - 65);
    if ( *(_DWORD *)(v26 + v15) == 65 )
    {
      v11 = v26 + 56;
      if ( v26 + 56 <= v27 )
      {
        v37 = 1;
        if ( *(_BYTE *)(v26 + v15 + 10) )
        {
          v22 = (char *)(v26 + v15 + 24);
        }
        v16 = *(_BYTE *)(v26 + v15 + 8);
        v17 = *(_BYTE **)(v26 + v15 + 16);
        v18 = *(_BYTE *)(v26 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v26 + v15) == 66 )
    {
      v11 = v26 + 40;
      if ( v26 + 40 <= v27 )
      {
        if ( *(_DWORD *)(v26 + v15 + 12) )
        {
          v22 = (char *)(v26 + v15 + 32);
        }
        v17 = *(_BYTE **)(v26 + v15 + 24);
        goto LABEL_58;
      }
    }
    goto LABEL_51;
  }
  v11 = v26 + 40;
  if ( v26 + 40 > v27 )
  {
LABEL_51:
    if ( v37 )
    {
      goto LABEL_59;
    }
    LODWORD(v11) = v40;
    v24 = v39;
    goto LABEL_53;
  }
  if ( *(_BYTE *)(v26 + v15 + 10) )
  {
    v22 = (char *)(v26 + v15 + 24);
  }
  v17 = *(_BYTE **)(v26 + v15 + 16);
LABEL_58:
  v18 = *(_BYTE *)(v26 + v15 + 9);
  v16 = *(_BYTE *)(v26 + v15 + 8);
LABEL_59:
  if ( v22 )
  {
    v28 = *v22;
    v20 = 0;
LABEL_62:
    LOBYTE(v11) = v28 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v29 = *(_BYTE *)(v15 + 3);
      if ( v29 == 1 || !v17 || !v18 )
      {
        goto LABEL_81;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v30 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v30 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v30 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v31 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v31 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v31];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= v15 )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v20 = v35;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v2) = v20;
        v32 = v21;
      }
      else
      {
LABEL_81:
        v19 = 0;
        v32 = 0;
      }
      LODWORD(v34) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, a2, v34, v29, v16, v19, v2, v32, a2);
    }
  }
LABEL_86:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LinkConfigInterface;
}

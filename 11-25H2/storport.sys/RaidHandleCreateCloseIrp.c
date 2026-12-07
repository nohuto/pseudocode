/*
 * XREFs of RaidHandleCreateCloseIrp
 * Callers:
 *     NvmeNamespaceCloseIrp
 *     RaDriverCloseIrp
 *     RaDriverCreateIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaidHandleCreateCloseIrp(int a1, __int64 a2)
{
  _BYTE *v2; // rsi
  unsigned int v4; // edi
  bool v5; // zf
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  _DWORD *v10; // rax
  __int64 v11; // rdx
  char v12; // r8
  char v13; // r10
  unsigned __int8 v14; // bp
  char v15; // r14
  char v16; // r9
  char v17; // cl
  char v18; // r11
  char *v19; // r11
  unsigned int *v20; // r13
  __int64 v21; // rax
  unsigned __int64 v22; // r15
  int v23; // ecx
  _BYTE *v24; // rcx
  _BYTE *v25; // rax
  char *v26; // r9
  unsigned int v27; // eax
  unsigned __int64 v28; // rcx
  int v29; // ecx
  unsigned int v30; // [rsp+20h] [rbp-88h]
  int v31; // [rsp+60h] [rbp-48h]
  unsigned int v32; // [rsp+64h] [rbp-44h]
  GUID Guid; // [rsp+68h] [rbp-40h] BYREF

  v2 = 0LL;
  if ( (unsigned int)(a1 - 6) <= 1 )
  {
    v4 = -1073741738;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  else
  {
    v4 = 0;
  }
  v5 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v4;
  if ( v5 )
  {
    goto LABEL_6;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_BYTE *)v7;
  if ( *(_BYTE *)v7 != 15 )
  {
    if ( v8 == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v7, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
      }
    }
    else if ( v8 == 27 )
    {
      if ( *(_BYTE *)(v7 + 1) != 7 || *(_DWORD *)(v7 + 8) )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          McTemplateK0pd_EtwWriteTransfer(v7, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        v10 = *(_DWORD **)(a2 + 56);
        if ( v10 )
        {
          LODWORD(v2) = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v6, &Guid, a2, (_DWORD)v2, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_6;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_6;
  }
  v11 = *(_QWORD *)(v7 + 8);
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v17 = *(_BYTE *)(v11 + 72);
    v2 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v15 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
      goto LABEL_17;
    }
    goto LABEL_6;
  }
  v19 = 0LL;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_6;
  }
  v31 = 0;
  v32 = *(_DWORD *)(v11 + 56);
  if ( !v32 )
  {
    goto LABEL_54;
  }
  v20 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 < 0x80 )
    {
      goto LABEL_33;
    }
    v22 = *(unsigned int *)(v11 + 16);
    if ( (unsigned int)v21 >= (unsigned int)v22 )
    {
      goto LABEL_33;
    }
    v23 = *(_DWORD *)(v21 + v11);
    if ( v23 == 64 )
    {
      if ( v21 + 40 <= v22 )
      {
        if ( *(_BYTE *)(v21 + v11 + 10) )
        {
          goto LABEL_51;
        }
        goto LABEL_52;
      }
      goto LABEL_33;
    }
    v29 = v23 - 65;
    if ( v29 )
    {
      break;
    }
    if ( v21 + 56 <= v22 )
    {
      if ( *(_BYTE *)(v21 + v11 + 10) )
      {
LABEL_51:
        v19 = (char *)(v21 + v11 + 24);
      }
LABEL_52:
      v2 = *(_BYTE **)(v21 + v11 + 16);
      goto LABEL_53;
    }
LABEL_33:
    ++v20;
    if ( ++v31 >= v32 )
    {
      goto LABEL_54;
    }
  }
  if ( v29 != 1 || v21 + 40 > v22 )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v21 + v11 + 12) )
  {
    v19 = (char *)(v21 + v11 + 32);
  }
  v2 = *(_BYTE **)(v21 + v11 + 24);
LABEL_53:
  v15 = *(_BYTE *)(v21 + v11 + 8);
  v14 = *(_BYTE *)(v21 + v11 + 9);
LABEL_54:
  if ( v19 )
  {
    v17 = *v19;
LABEL_17:
    if ( ((v17 - 8) & 0x5D) == 0 )
    {
      v18 = *(_BYTE *)(v11 + 3);
      if ( v18 == 1 || !v2 || !v14 )
      {
        goto LABEL_19;
      }
      LOBYTE(v11) = 0;
      v24 = &v2[v14];
      v25 = v2 + 8;
      if ( (unsigned __int8)((*v2 & 0x7F) - 114) <= 1u )
      {
        if ( v25 <= v24 )
        {
          v13 = v2[2];
          v12 = v2[1] & 0xF;
          v16 = v2[3];
          goto LABEL_47;
        }
      }
      else if ( v25 <= v24 )
      {
        v26 = v2 + 13;
        v12 = v2[2] & 0xF;
        v27 = v14;
        if ( (unsigned int)(unsigned __int8)v2[7] + 8 <= v14 )
        {
          v27 = (unsigned __int8)v2[7] + 8;
        }
        v28 = (unsigned __int64)&v2[v27];
        if ( (unsigned __int64)v26 <= v28 )
        {
          v13 = v2[12];
        }
        if ( (unsigned __int64)(v2 + 14) > v28 )
        {
          v16 = 0;
        }
        else
        {
          v16 = *v26;
        }
LABEL_47:
        LOBYTE(v11) = 1;
      }
      if ( !(_BYTE)v11 )
      {
LABEL_19:
        v16 = 0;
        v13 = 0;
        v12 = 0;
      }
      v30 = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v30, v11, &Guid, a2, v30, v18, v15, v12, v13, v16, a2);
    }
  }
LABEL_6:
  IofCompleteRequest((PIRP)a2, 0);
  return v4;
}

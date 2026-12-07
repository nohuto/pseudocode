/*
 * XREFs of StorUnitSetNVMeCQISR
 * Callers:
 *     RaUnitStorageInternalSetPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall StorUnitSetNVMeCQISR(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // r15
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bp
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+61h] [rbp-67h]
  int v33; // [rsp+64h] [rbp-64h]
  unsigned int v34; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  v5 = 0;
  if ( (*(_DWORD *)(a1 + 1952) & 0x20) == 0 )
  {
    goto LABEL_2;
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( !v6 )
  {
    goto LABEL_9;
  }
  if ( *(_DWORD *)(v6 + 4) )
  {
LABEL_2:
    v5 = -1073741637;
LABEL_10:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_11;
  }
  if ( !*(_QWORD *)(v6 + 8) || !*(_QWORD *)(v6 + 16) || !*(_QWORD *)(v6 + 24) )
  {
LABEL_9:
    v5 = -1073741811;
    goto LABEL_10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 24) + 111LL) |= 0x80u;
  v7 = *(_QWORD *)(a1 + 24);
  *(_OWORD *)(v7 + 6080) = *(_OWORD *)(v6 + 8);
  *(_QWORD *)(v7 + 6096) = *(_QWORD *)(v6 + 24);
LABEL_11:
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v8 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_77;
    }
    v30 = *(_DWORD *)(a2 + 48);
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_77;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v2 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_77;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v12 = &EventPnpRequestComplete;
    v30 = *(_DWORD *)(a2 + 48);
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v30);
    goto LABEL_77;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_77;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v31 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_53;
    }
    goto LABEL_77;
  }
  v20 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_77;
  }
  v9 = 0LL;
  v33 = 0;
  v34 = *(_DWORD *)(v13 + 56);
  if ( !v34 )
  {
    goto LABEL_50;
  }
  v21 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v22 = *v21;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v23 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v22 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_44:
    v9 = (unsigned int)(v9 + 1);
    ++v21;
    v33 = v9;
    if ( (unsigned int)v9 >= v34 )
    {
      goto LABEL_50;
    }
  }
  if ( *(_DWORD *)(v22 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v22 + v13) - 65);
    if ( *(_DWORD *)(v22 + v13) == 65 )
    {
      v9 = v22 + 56;
      if ( v22 + 56 <= v23 )
      {
        v32 = 1;
        if ( *(_BYTE *)(v22 + v13 + 10) )
        {
          v20 = (char *)(v22 + v13 + 24);
        }
        v14 = *(_BYTE *)(v22 + v13 + 8);
        v15 = *(_BYTE **)(v22 + v13 + 16);
        v16 = *(_BYTE *)(v22 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + v13) == 66 )
    {
      v9 = v22 + 40;
      if ( v22 + 40 <= v23 )
      {
        if ( *(_DWORD *)(v22 + v13 + 12) )
        {
          v20 = (char *)(v22 + v13 + 32);
        }
        v15 = *(_BYTE **)(v22 + v13 + 24);
        goto LABEL_49;
      }
    }
    goto LABEL_42;
  }
  v9 = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_42:
    if ( v32 )
    {
      goto LABEL_50;
    }
    LODWORD(v9) = v33;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v22 + v13 + 10) )
  {
    v20 = (char *)(v22 + v13 + 24);
  }
  v15 = *(_BYTE **)(v22 + v13 + 16);
LABEL_49:
  v16 = *(_BYTE *)(v22 + v13 + 9);
  v14 = *(_BYTE *)(v22 + v13 + 8);
LABEL_50:
  if ( v20 )
  {
    v24 = *v20;
    v18 = 0;
LABEL_53:
    LOBYTE(v9) = v24 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(v13 + 3);
      if ( v25 == 1 || !v15 || !v16 )
      {
        goto LABEL_72;
      }
      LOBYTE(v13) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v26 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          LOBYTE(v13) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v27 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v27 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v13 = (unsigned __int64)&v15[v27];
          if ( (unsigned __int64)(v15 + 13) > v13 )
          {
            v31 = 0;
          }
          else
          {
            v31 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v13 )
          {
            v19 = *(_BYTE *)v9;
          }
          LOBYTE(v13) = 1;
        }
        v18 = v31;
      }
      if ( (_BYTE)v13 )
      {
        LOBYTE(v2) = v18;
        v28 = v19;
      }
      else
      {
LABEL_72:
        v17 = 0;
        v28 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v14, v17, v2, v28, a2);
    }
  }
LABEL_77:
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}

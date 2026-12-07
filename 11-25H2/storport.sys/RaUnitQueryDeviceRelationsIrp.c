/*
 * XREFs of RaUnitQueryDeviceRelationsIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAllocatePool
 */

__int64 __fastcall RaUnitQueryDeviceRelationsIrp(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _QWORD *Pool; // rax
  _QWORD *v6; // rsi
  unsigned int v7; // r12d
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v12; // rax
  unsigned __int64 v13; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r15
  char v20; // cl
  char v21; // r8
  char v22; // al
  const EVENT_DESCRIPTOR *v23; // rdx
  char *v24; // r11
  unsigned int *v25; // r13
  __int64 v26; // rax
  unsigned __int64 v27; // rbp
  _BYTE *v28; // rax
  unsigned int v29; // eax
  int v30; // [rsp+20h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+61h] [rbp-67h]
  int v33; // [rsp+64h] [rbp-64h]
  unsigned int v34; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 4 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x10uLL, 0x52446152u, *(void **)(a1 + 8));
    v6 = Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 1;
      Pool[1] = *(_QWORD *)(a1 + 8);
      ObfReferenceObject(*(PVOID *)(a1 + 8));
      *(_QWORD *)(a2 + 56) = v6;
      v7 = 0;
    }
    else
    {
      v7 = -1073741801;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 48);
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v8 )
  {
    goto LABEL_8;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_8;
    }
    v30 = *(_DWORD *)(a2 + 48);
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_25;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v12 = *(int **)(a2 + 56);
        if ( v12 )
        {
          v2 = *v12;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_8;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    v23 = &EventPnpRequestComplete;
    v30 = *(_DWORD *)(a2 + 48);
LABEL_25:
    McTemplateK0pd_EtwWriteTransfer(v9, v23, &Guid, a2, v30);
    goto LABEL_8;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_8;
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
    v20 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
LABEL_19:
      LOBYTE(v9) = v20 - 8;
      if ( (v9 & 0x5D) == 0 )
      {
        v21 = *(_BYTE *)(v13 + 3);
        if ( v21 == 1 || !v15 || !v16 )
        {
          goto LABEL_21;
        }
        LOBYTE(v13) = 0;
        v9 = (unsigned __int64)&v15[v16];
        v28 = v15 + 8;
        if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v28 <= v9 )
          {
            LOBYTE(v13) = 1;
            v18 = v15[2];
            v17 = v15[1] & 0xF;
            v19 = v15[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v28 <= v9 )
          {
            v17 = v15[2] & 0xF;
            v29 = v16;
            if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
            {
              v29 = (unsigned __int8)v15[7] + 8;
            }
            v9 = (unsigned __int64)(v15 + 13);
            v13 = (unsigned __int64)&v15[v29];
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
          v22 = v19;
        }
        else
        {
LABEL_21:
          v17 = 0;
          v22 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, *(_DWORD *)(a2 + 48), v21, v14, v17, v2, v22, a2);
      }
    }
    goto LABEL_8;
  }
  v24 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_8;
  }
  v9 = 0LL;
  v33 = 0;
  v34 = *(_DWORD *)(v13 + 56);
  if ( !v34 )
  {
    goto LABEL_36;
  }
  v25 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_59:
    v9 = (unsigned int)(v9 + 1);
    ++v25;
    v33 = v9;
    if ( (unsigned int)v9 >= v34 )
    {
      goto LABEL_36;
    }
  }
  if ( *(_DWORD *)(v26 + v13) == 64 )
  {
    v9 = v26 + 40;
    if ( v26 + 40 <= v27 )
    {
      if ( *(_BYTE *)(v26 + v13 + 10) )
      {
        v24 = (char *)(v26 + v13 + 24);
      }
      v15 = *(_BYTE **)(v26 + v13 + 16);
      goto LABEL_57;
    }
    goto LABEL_35;
  }
  v9 = (unsigned int)(*(_DWORD *)(v26 + v13) - 65);
  if ( *(_DWORD *)(v26 + v13) == 65 )
  {
    v9 = v26 + 56;
    if ( v26 + 56 <= v27 )
    {
      v32 = 1;
      if ( *(_BYTE *)(v26 + v13 + 10) )
      {
        v24 = (char *)(v26 + v13 + 24);
      }
      v14 = *(_BYTE *)(v26 + v13 + 8);
      v15 = *(_BYTE **)(v26 + v13 + 16);
      v16 = *(_BYTE *)(v26 + v13 + 9);
    }
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v26 + v13) != 66 || (v9 = v26 + 40, v26 + 40 > v27) )
  {
LABEL_35:
    if ( v32 )
    {
      goto LABEL_36;
    }
    LODWORD(v9) = v33;
    goto LABEL_59;
  }
  if ( *(_DWORD *)(v26 + v13 + 12) )
  {
    v24 = (char *)(v26 + v13 + 32);
  }
  v15 = *(_BYTE **)(v26 + v13 + 24);
LABEL_57:
  v16 = *(_BYTE *)(v26 + v13 + 9);
  v14 = *(_BYTE *)(v26 + v13 + 8);
LABEL_36:
  if ( v24 )
  {
    v20 = *v24;
    v18 = 0;
    goto LABEL_19;
  }
LABEL_8:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}

/*
 * XREFs of RaUnitScsiGetAddressIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaUnitScsiGetAddressIoctl(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // ebp
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v10; // rax
  unsigned __int64 v11; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r15
  char v18; // cl
  char v19; // r8
  char v20; // al
  const EVENT_DESCRIPTOR *v21; // rdx
  char *v22; // r11
  unsigned int v23; // r13d
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  _BYTE *v27; // rax
  unsigned int v28; // eax
  int v29; // [rsp+20h] [rbp-98h]
  char v30; // [rsp+60h] [rbp-58h]
  char v31; // [rsp+61h] [rbp-57h]
  unsigned int v32; // [rsp+64h] [rbp-54h]
  unsigned int v33; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) < 8u )
  {
    v5 = -1073741789;
  }
  else
  {
    *(_DWORD *)v4 = 8;
    v5 = 0;
    *(_BYTE *)(v4 + 4) = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 56LL);
    *(_BYTE *)(v4 + 5) = *(_BYTE *)(a1 + 104);
    *(_BYTE *)(v4 + 6) = *(_BYTE *)(a1 + 105);
    *(_BYTE *)(v4 + 7) = *(_BYTE *)(a1 + 106);
    *(_QWORD *)(a2 + 56) = 8LL;
  }
  v6 = StorEtwLoggingEnabled == 0;
  v32 = v5;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v6 )
  {
    goto LABEL_7;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_7;
    }
    v29 = *(_DWORD *)(a2 + 48);
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_24;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_7;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v3 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_7;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_7;
    }
    v21 = &EventPnpRequestComplete;
    v29 = *(_DWORD *)(a2 + 48);
LABEL_24:
    McTemplateK0pd_EtwWriteTransfer(v7, v21, &Guid, a2, v29);
    goto LABEL_7;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_7;
  }
  v11 = *(_QWORD *)(v8 + 8);
  v12 = 0;
  v13 = 0LL;
  v30 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v18 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
LABEL_18:
      LOBYTE(v7) = v18 - 8;
      if ( (v7 & 0x5D) == 0 )
      {
        v19 = *(_BYTE *)(v11 + 3);
        if ( v19 == 1 || !v13 || !v14 )
        {
          goto LABEL_20;
        }
        LOBYTE(v11) = 0;
        v7 = (unsigned __int64)&v13[v14];
        v27 = v13 + 8;
        if ( (unsigned __int8)((*v13 & 0x7F) - 114) > 1u )
        {
          if ( (unsigned __int64)v27 <= v7 )
          {
            v15 = v13[2] & 0xF;
            v28 = v14;
            if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
            {
              v28 = (unsigned __int8)v13[7] + 8;
            }
            v7 = (unsigned __int64)(v13 + 13);
            v11 = (unsigned __int64)&v13[v28];
            if ( (unsigned __int64)(v13 + 13) > v11 )
            {
              v30 = 0;
            }
            else
            {
              v30 = v13[12];
            }
            if ( (unsigned __int64)(v13 + 14) <= v11 )
            {
              v17 = *(_BYTE *)v7;
            }
            LOBYTE(v11) = 1;
          }
          v16 = v30;
        }
        else if ( (unsigned __int64)v27 <= v7 )
        {
          LOBYTE(v11) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
        if ( (_BYTE)v11 )
        {
          LOBYTE(v3) = v16;
          v20 = v17;
        }
        else
        {
LABEL_20:
          v15 = 0;
          v20 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v19, v12, v15, v3, v20, a2);
      }
    }
    goto LABEL_7;
  }
  v22 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_7;
  }
  v23 = 0;
  v33 = *(_DWORD *)(v11 + 56);
  if ( !v33 )
  {
    goto LABEL_36;
  }
  v24 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_58:
    ++v23;
    ++v24;
    if ( v23 >= v33 )
    {
      goto LABEL_35;
    }
  }
  if ( *(_DWORD *)(v25 + v11) == 64 )
  {
    v7 = v25 + 40;
    if ( v25 + 40 <= v26 )
    {
      if ( *(_BYTE *)(v25 + v11 + 10) )
      {
        v22 = (char *)(v25 + v11 + 24);
      }
      v13 = *(_BYTE **)(v25 + v11 + 16);
      goto LABEL_57;
    }
    goto LABEL_34;
  }
  v7 = (unsigned int)(*(_DWORD *)(v25 + v11) - 65);
  if ( *(_DWORD *)(v25 + v11) == 65 )
  {
    v7 = v25 + 56;
    if ( v25 + 56 <= v26 )
    {
      v31 = 1;
      if ( *(_BYTE *)(v25 + v11 + 10) )
      {
        v22 = (char *)(v25 + v11 + 24);
      }
      v12 = *(_BYTE *)(v25 + v11 + 8);
      v13 = *(_BYTE **)(v25 + v11 + 16);
      v14 = *(_BYTE *)(v25 + v11 + 9);
    }
LABEL_34:
    if ( v31 )
    {
      goto LABEL_35;
    }
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v25 + v11) != 66 )
  {
    goto LABEL_34;
  }
  v7 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
    goto LABEL_34;
  }
  if ( *(_DWORD *)(v25 + v11 + 12) )
  {
    v22 = (char *)(v25 + v11 + 32);
  }
  v13 = *(_BYTE **)(v25 + v11 + 24);
LABEL_57:
  v14 = *(_BYTE *)(v25 + v11 + 9);
  v12 = *(_BYTE *)(v25 + v11 + 8);
LABEL_35:
  v5 = v32;
LABEL_36:
  if ( v22 )
  {
    v18 = *v22;
    v16 = 0;
    goto LABEL_18;
  }
LABEL_7:
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}

/*
 * XREFs of RaUnitQueryPnpDeviceStateIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaUnitIsSMRDisabled
 */

__int64 __fastcall RaUnitQueryPnpDeviceStateIrp(_DWORD *a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v10; // rax
  __int64 v11; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // r11
  char v16; // r12
  char v17; // r15
  char v18; // cl
  char v19; // al
  const EVENT_DESCRIPTOR *v20; // rdx
  char *v21; // rsi
  unsigned int *v22; // r13
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  unsigned __int64 v28; // r8
  char v29; // [rsp+60h] [rbp-68h]
  int v30; // [rsp+64h] [rbp-64h]
  unsigned int v31; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  if ( a1[259] || a1[260] || a1[261] )
  {
    *(_DWORD *)(a2 + 56) |= 0x20u;
  }
  if ( (unsigned int)RaUnitIsSMRDisabled((__int64)a1) )
  {
    *(_DWORD *)(v4 + 56) |= 2u;
  }
  if ( (*(_BYTE *)(v5 + 506) & 0x20) != 0 )
  {
    *(_DWORD *)(v4 + 56) |= 4u;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v4 + 141) = -84;
  *(_DWORD *)(v4 + 48) = 0;
  if ( v6 )
  {
    goto LABEL_11;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_11;
    }
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_27;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_11;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v2 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_11;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_11;
    }
    v20 = &EventPnpRequestComplete;
LABEL_27:
    McTemplateK0pd_EtwWriteTransfer(v7, v20, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_11;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_11;
  }
  v11 = *(_QWORD *)(v8 + 8);
  v12 = 0;
  v13 = 0LL;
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
      goto LABEL_21;
    }
    goto LABEL_11;
  }
  v21 = 0LL;
  v29 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_11;
  }
  v7 = 0LL;
  v30 = 0;
  v31 = *(_DWORD *)(v11 + 56);
  if ( !v31 )
  {
    goto LABEL_38;
  }
  v22 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_56:
    v7 = (unsigned int)(v7 + 1);
    ++v22;
    v30 = v7;
    if ( (unsigned int)v7 >= v31 )
    {
      goto LABEL_38;
    }
  }
  if ( *(_DWORD *)(v23 + v11) == 64 )
  {
    v7 = v23 + 40;
    if ( v23 + 40 <= v24 )
    {
      if ( *(_BYTE *)(v23 + v11 + 10) )
      {
        v21 = (char *)(v23 + v11 + 24);
      }
      v13 = *(_BYTE **)(v23 + v11 + 16);
      goto LABEL_61;
    }
    goto LABEL_37;
  }
  v7 = (unsigned int)(*(_DWORD *)(v23 + v11) - 65);
  if ( *(_DWORD *)(v23 + v11) == 65 )
  {
    v7 = v23 + 56;
    if ( v23 + 56 <= v24 )
    {
      v29 = 1;
      if ( *(_BYTE *)(v23 + v11 + 10) )
      {
        v21 = (char *)(v23 + v11 + 24);
      }
      v12 = *(_BYTE *)(v23 + v11 + 8);
      v13 = *(_BYTE **)(v23 + v11 + 16);
      v14 = *(_BYTE *)(v23 + v11 + 9);
    }
    goto LABEL_37;
  }
  if ( *(_DWORD *)(v23 + v11) != 66 || (v7 = v23 + 40, v23 + 40 > v24) )
  {
LABEL_37:
    if ( v29 )
    {
      goto LABEL_38;
    }
    LODWORD(v7) = v30;
    goto LABEL_56;
  }
  if ( *(_DWORD *)(v23 + v11 + 12) )
  {
    v21 = (char *)(v23 + v11 + 32);
  }
  v13 = *(_BYTE **)(v23 + v11 + 24);
LABEL_61:
  v14 = *(_BYTE *)(v23 + v11 + 9);
  v12 = *(_BYTE *)(v23 + v11 + 8);
LABEL_38:
  if ( v21 )
  {
    v18 = *v21;
LABEL_21:
    LOBYTE(v7) = v18 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v11 + 3) == 1 || !v13 || !v14 )
      {
        goto LABEL_23;
      }
      v25 = 0;
      v7 = (unsigned __int64)&v13[v14];
      v26 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) > 1u )
      {
        if ( (unsigned __int64)v26 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v27 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v27 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          v28 = (unsigned __int64)&v13[v27];
          if ( (unsigned __int64)(v13 + 13) <= v28 )
          {
            v16 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= v28 )
          {
            v17 = *(_BYTE *)v7;
          }
LABEL_45:
          v25 = 1;
        }
      }
      else if ( (unsigned __int64)v26 <= v7 )
      {
        v16 = v13[2];
        v15 = v13[1] & 0xF;
        v17 = v13[3];
        goto LABEL_45;
      }
      if ( v25 )
      {
        LOBYTE(v2) = v16;
        v19 = v17;
      }
      else
      {
LABEL_23:
        v15 = 0;
        v19 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v7,
        v11,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v11 + 3),
        v12,
        v15,
        v2,
        v19,
        a2);
    }
  }
LABEL_11:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}

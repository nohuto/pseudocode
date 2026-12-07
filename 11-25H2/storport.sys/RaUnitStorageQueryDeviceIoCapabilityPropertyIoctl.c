/*
 * XREFs of RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rsi
  int v4; // ebx
  size_t v6; // r8
  int v7; // edx
  unsigned int v8; // esi
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v13; // rax
  unsigned __int64 v14; // rdx
  char v15; // r15
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // bp
  char v19; // r11
  char v20; // r12
  char v21; // cl
  char v22; // r8
  char v23; // al
  const EVENT_DESCRIPTOR *v24; // rdx
  char *v25; // r11
  unsigned int *v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  _BYTE *v29; // rax
  unsigned int v30; // eax
  _DWORD *v31; // rax
  _DWORD *v32; // rax
  _DWORD *v33; // rax
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-98h]
  char v36; // [rsp+60h] [rbp-58h]
  char v37; // [rsp+61h] [rbp-57h]
  int v38; // [rsp+64h] [rbp-54h]
  unsigned int v39; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v3 = *(_DWORD **)(a2 + 24);
  v4 = 0;
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  v7 = v3[1];
  if ( v7 )
  {
    if ( v7 == 1 )
    {
LABEL_5:
      v8 = 0;
      goto LABEL_6;
    }
    v8 = -1073741637;
  }
  else
  {
    if ( (unsigned int)v6 >= 8 )
    {
      if ( (unsigned int)v6 >= 0x10 )
      {
        memset_0(v3, 0, v6);
        *v3 = 16;
        v3[1] = 16;
        v31 = *(_DWORD **)(a1 + 24);
        if ( v31 )
        {
          if ( *v31 == 1094997074 )
          {
            v32 = v31 + 94;
          }
          else if ( *v31 == 1314275652 )
          {
            v32 = v31 + 42;
          }
          else
          {
            v32 = 0LL;
          }
          v3[2] = v32[54];
          v33 = *(_DWORD **)(a1 + 24);
          if ( *v33 == 1094997074 )
          {
            v34 = (__int64)(v33 + 147);
          }
          else if ( *v33 == 1314275652 )
          {
            v34 = (__int64)(v33 + 95);
          }
          else
          {
            v34 = 212LL;
          }
          v3[3] = *(_DWORD *)v34;
        }
        *(_QWORD *)(a2 + 56) = 16LL;
      }
      else
      {
        *v3 = 16;
        v3[1] = 16;
        *(_QWORD *)(a2 + 56) = 8LL;
      }
      goto LABEL_5;
    }
    v8 = -1073741789;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
LABEL_6:
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v9 )
  {
    goto LABEL_10;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_10;
    }
    v35 = *(_DWORD *)(a2 + 48);
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_28;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v4 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_10;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_10;
    }
    v24 = &EventPnpRequestComplete;
    v35 = *(_DWORD *)(a2 + 48);
LABEL_28:
    McTemplateK0pd_EtwWriteTransfer(v10, v24, &Guid, a2, v35);
    goto LABEL_10;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_10;
  }
  v14 = *(_QWORD *)(v11 + 8);
  v15 = 0;
  v16 = 0LL;
  v36 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v21 = *(_BYTE *)(v14 + 72);
    v16 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v15 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
LABEL_22:
      LOBYTE(v10) = v21 - 8;
      if ( (v10 & 0x5D) == 0 )
      {
        v22 = *(_BYTE *)(v14 + 3);
        if ( v22 == 1 || !v16 || !v17 )
        {
          goto LABEL_24;
        }
        LOBYTE(v14) = 0;
        v10 = (unsigned __int64)&v16[v17];
        v29 = v16 + 8;
        if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v29 <= v10 )
          {
            LOBYTE(v14) = 1;
            v19 = v16[2];
            v18 = v16[1] & 0xF;
            v20 = v16[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v29 <= v10 )
          {
            v18 = v16[2] & 0xF;
            v30 = v17;
            if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
            {
              v30 = (unsigned __int8)v16[7] + 8;
            }
            v10 = (unsigned __int64)(v16 + 13);
            v14 = (unsigned __int64)&v16[v30];
            if ( (unsigned __int64)(v16 + 13) > v14 )
            {
              v36 = 0;
            }
            else
            {
              v36 = v16[12];
            }
            if ( (unsigned __int64)(v16 + 14) <= v14 )
            {
              v20 = *(_BYTE *)v10;
            }
            LOBYTE(v14) = 1;
          }
          v19 = v36;
        }
        if ( (_BYTE)v14 )
        {
          LOBYTE(v4) = v19;
          v23 = v20;
        }
        else
        {
LABEL_24:
          v18 = 0;
          v23 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &Guid, a2, *(_DWORD *)(a2 + 48), v22, v15, v18, v4, v23, a2);
      }
    }
    goto LABEL_10;
  }
  v25 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_10;
  }
  v10 = 0LL;
  v38 = 0;
  v39 = *(_DWORD *)(v14 + 56);
  if ( !v39 )
  {
    goto LABEL_39;
  }
  v26 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(v14 + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_62:
    v10 = (unsigned int)(v10 + 1);
    ++v26;
    v38 = v10;
    if ( (unsigned int)v10 >= v39 )
    {
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v27 + v14) == 64 )
  {
    v10 = v27 + 40;
    if ( v27 + 40 <= v28 )
    {
      if ( *(_BYTE *)(v27 + v14 + 10) )
      {
        v25 = (char *)(v27 + v14 + 24);
      }
      v16 = *(_BYTE **)(v27 + v14 + 16);
      goto LABEL_60;
    }
    goto LABEL_38;
  }
  v10 = (unsigned int)(*(_DWORD *)(v27 + v14) - 65);
  if ( *(_DWORD *)(v27 + v14) == 65 )
  {
    v10 = v27 + 56;
    if ( v27 + 56 <= v28 )
    {
      v37 = 1;
      if ( *(_BYTE *)(v27 + v14 + 10) )
      {
        v25 = (char *)(v27 + v14 + 24);
      }
      v15 = *(_BYTE *)(v27 + v14 + 8);
      v16 = *(_BYTE **)(v27 + v14 + 16);
      v17 = *(_BYTE *)(v27 + v14 + 9);
    }
    goto LABEL_38;
  }
  if ( *(_DWORD *)(v27 + v14) != 66 || (v10 = v27 + 40, v27 + 40 > v28) )
  {
LABEL_38:
    if ( v37 )
    {
      goto LABEL_39;
    }
    LODWORD(v10) = v38;
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v27 + v14 + 12) )
  {
    v25 = (char *)(v27 + v14 + 32);
  }
  v16 = *(_BYTE **)(v27 + v14 + 24);
LABEL_60:
  v17 = *(_BYTE *)(v27 + v14 + 9);
  v15 = *(_BYTE *)(v27 + v14 + 8);
LABEL_39:
  if ( v25 )
  {
    v21 = *v25;
    v19 = 0;
    goto LABEL_22;
  }
LABEL_10:
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}

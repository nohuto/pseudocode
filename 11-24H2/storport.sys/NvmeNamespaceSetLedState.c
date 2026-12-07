/*
 * XREFs of NvmeNamespaceSetLedState
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceSetLedState(__int64 a1, __int64 a2)
{
  int v3; // ebx
  _DWORD *v4; // rdx
  __int64 v6; // rax
  unsigned int v7; // eax
  bool v8; // zf
  unsigned __int64 v9; // rcx
  unsigned __int8 *v10; // rdx
  int v11; // eax
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r12
  int v19; // eax
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  const EVENT_DESCRIPTOR *v24; // rdx
  int *v26; // rax
  unsigned int *v27; // r13
  unsigned __int64 v28; // r14
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  int v34; // [rsp+20h] [rbp-49h]
  char v35; // [rsp+60h] [rbp-9h]
  char v36; // [rsp+61h] [rbp-8h]
  char v37; // [rsp+61h] [rbp-8h]
  int v38; // [rsp+64h] [rbp-5h]
  int v39; // [rsp+64h] [rbp-5h]
  unsigned int v40; // [rsp+68h] [rbp-1h]
  unsigned int v41; // [rsp+68h] [rbp-1h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v3 = 0;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_DWORD *)(v6 + 16) >= 0x10u && *v4 == 16 && v4[1] >= 0x10u )
  {
    v7 = v4[2];
    if ( (v7 & 0x3FF) != 0 )
    {
      if ( RtlNumberOfSetBitsUlongPtr(v7) == 1 )
      {
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), (PIRP)a2);
      }
      v8 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = -1073741811;
      if ( v8 )
      {
        goto LABEL_100;
      }
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      v10 = *(unsigned __int8 **)(a2 + 184);
      if ( *v10 != 14 )
      {
        v11 = *v10 - 15;
        if ( *v10 == 15 )
        {
          if ( byte_140176521 >= 0 )
          {
            goto LABEL_100;
          }
          v12 = *((_QWORD *)v10 + 1);
          v13 = 0;
          v14 = 0LL;
          v35 = 0;
          v15 = 0;
          v16 = 0;
          v17 = 0;
          v18 = 0;
          v19 = *(unsigned __int8 *)(v12 + 2);
          if ( (_BYTE)v19 == 40 )
          {
            v20 = 0LL;
            v36 = 0;
            if ( !*(_DWORD *)(v12 + 20) )
            {
              v9 = 0LL;
              v38 = 0;
              v40 = *(_DWORD *)(v12 + 56);
              if ( v40 )
              {
                v21 = (unsigned int *)(v12 + 120);
                while ( 1 )
                {
                  v22 = *v21;
                  if ( (unsigned int)v22 >= 0x80 )
                  {
                    v23 = *(unsigned int *)(v12 + 16);
                    if ( (unsigned int)v22 < (unsigned int)v23 )
                    {
                      if ( *(_DWORD *)(v22 + v12) == 64 )
                      {
                        v9 = v22 + 40;
                        if ( v22 + 40 <= v23 )
                        {
                          goto LABEL_68;
                        }
                      }
                      else
                      {
                        v9 = (unsigned int)(*(_DWORD *)(v22 + v12) - 65);
                        if ( *(_DWORD *)(v22 + v12) == 65 )
                        {
                          v9 = v22 + 56;
                          if ( v22 + 56 <= v23 )
                          {
                            v36 = 1;
                            if ( *(_BYTE *)(v22 + v12 + 10) )
                            {
                              v20 = (char *)(v22 + v12 + 24);
                            }
                            v13 = *(_BYTE *)(v22 + v12 + 8);
                            v14 = *(_BYTE **)(v22 + v12 + 16);
                            v15 = *(_BYTE *)(v22 + v12 + 9);
                          }
                        }
                        else if ( *(_DWORD *)(v22 + v12) == 66 )
                        {
                          v9 = v22 + 40;
                          if ( v22 + 40 <= v23 )
                          {
                            goto LABEL_20;
                          }
                        }
                      }
                      if ( v36 )
                      {
                        goto LABEL_72;
                      }
                      LODWORD(v9) = v38;
                    }
                  }
                  v9 = (unsigned int)(v9 + 1);
                  ++v21;
                  v38 = v9;
                  if ( (unsigned int)v9 >= v40 )
                  {
                    goto LABEL_72;
                  }
                }
              }
              goto LABEL_72;
            }
            goto LABEL_100;
          }
          goto LABEL_74;
        }
        goto LABEL_40;
      }
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_100;
      }
      v34 = *(_DWORD *)(a2 + 48);
LABEL_98:
      v24 = &EventNonReadWriteRequestComplete;
      goto LABEL_99;
    }
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = -1073741811;
  if ( v8 )
  {
    goto LABEL_100;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(unsigned __int8 **)(a2 + 184);
  if ( *v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_100;
    }
    v34 = *(_DWORD *)(a2 + 48);
    goto LABEL_98;
  }
  v11 = *v10 - 15;
  if ( *v10 != 15 )
  {
LABEL_40:
    if ( v11 != 12 )
    {
      goto LABEL_100;
    }
    if ( v10[1] == 7 && !*((_DWORD *)v10 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v26 = *(int **)(a2 + 56);
        if ( v26 )
        {
          v3 = *v26;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, (__int64)v10, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_100;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_100;
    }
    v24 = &EventPnpRequestComplete;
    v34 = *(_DWORD *)(a2 + 48);
LABEL_99:
    McTemplateK0pd_EtwWriteTransfer(v9, v24, &Guid, a2, v34);
    goto LABEL_100;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_100;
  }
  v12 = *((_QWORD *)v10 + 1);
  v13 = 0;
  v14 = 0LL;
  v35 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = *(unsigned __int8 *)(v12 + 2);
  if ( (_BYTE)v19 != 40 )
  {
LABEL_74:
    v29 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( !v19 )
    {
      goto LABEL_75;
    }
    goto LABEL_100;
  }
  v20 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_100;
  }
  v9 = 0LL;
  v39 = 0;
  v41 = *(_DWORD *)(v12 + 56);
  if ( !v41 )
  {
    goto LABEL_72;
  }
  v27 = (unsigned int *)(v12 + 120);
  while ( 1 )
  {
    v22 = *v27;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v28 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v22 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_66:
    v9 = (unsigned int)(v9 + 1);
    ++v27;
    v39 = v9;
    if ( (unsigned int)v9 >= v41 )
    {
      goto LABEL_72;
    }
  }
  if ( *(_DWORD *)(v22 + v12) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v22 + v12) - 65);
    if ( *(_DWORD *)(v22 + v12) == 65 )
    {
      v9 = v22 + 56;
      if ( v22 + 56 <= v28 )
      {
        v37 = 1;
        if ( *(_BYTE *)(v22 + v12 + 10) )
        {
          v20 = (char *)(v22 + v12 + 24);
        }
        v13 = *(_BYTE *)(v22 + v12 + 8);
        v14 = *(_BYTE **)(v22 + v12 + 16);
        v15 = *(_BYTE *)(v22 + v12 + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + v12) == 66 )
    {
      v9 = v22 + 40;
      if ( v22 + 40 <= v28 )
      {
LABEL_20:
        if ( *(_DWORD *)(v22 + v12 + 12) )
        {
          v20 = (char *)(v22 + v12 + 32);
        }
        v14 = *(_BYTE **)(v22 + v12 + 24);
        goto LABEL_71;
      }
    }
    goto LABEL_64;
  }
  v9 = v22 + 40;
  if ( v22 + 40 > v28 )
  {
LABEL_64:
    if ( v37 )
    {
      goto LABEL_72;
    }
    LODWORD(v9) = v39;
    goto LABEL_66;
  }
LABEL_68:
  if ( *(_BYTE *)(v22 + v12 + 10) )
  {
    v20 = (char *)(v22 + v12 + 24);
  }
  v14 = *(_BYTE **)(v22 + v12 + 16);
LABEL_71:
  v15 = *(_BYTE *)(v22 + v12 + 9);
  v13 = *(_BYTE *)(v22 + v12 + 8);
LABEL_72:
  if ( v20 )
  {
    v29 = *v20;
    v17 = 0;
LABEL_75:
    LOBYTE(v9) = v29 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v30 = *(_BYTE *)(v12 + 3);
      if ( v30 == 1 || !v14 || !v15 )
      {
        goto LABEL_94;
      }
      LOBYTE(v12) = 0;
      v9 = (unsigned __int64)&v14[v15];
      v31 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v9 )
        {
          LOBYTE(v12) = 1;
          v17 = v14[2];
          v16 = v14[1] & 0xF;
          v18 = v14[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v9 )
        {
          v16 = v14[2] & 0xF;
          v32 = v15;
          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
          {
            v32 = (unsigned __int8)v14[7] + 8;
          }
          v9 = (unsigned __int64)(v14 + 13);
          v12 = (unsigned __int64)&v14[v32];
          if ( (unsigned __int64)(v14 + 13) > v12 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v9;
          }
          LOBYTE(v12) = 1;
        }
        v17 = v35;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v3) = v17;
        v33 = v18;
      }
      else
      {
LABEL_94:
        v16 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v30, v13, v16, v3, v33, a2);
    }
  }
LABEL_100:
  IofCompleteRequest((PIRP)a2, 0);
  return STATUS_INVALID_PARAMETER;
}

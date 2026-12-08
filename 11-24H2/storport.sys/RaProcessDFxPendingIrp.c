/*
 * XREFs of RaProcessDFxPendingIrp
 * Callers:
 *     RaProcessDFxQueuedRequests
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetNvmeAdapter
 *     GetNvmeNamespace
 *     GetRaidAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaProcessDFxPendingIrp(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v2; // r8
  int v3; // ebx
  int *v4; // rcx
  int v6; // eax
  _DWORD *RaidAdapter; // rax
  __int64 v8; // rdx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  unsigned __int8 *v11; // rdx
  int v12; // eax
  int *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(_DEVICE_OBJECT *, __int64); // rax
  unsigned __int64 v17; // rdx
  char v18; // r15
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // si
  char v22; // r11
  char v23; // r12
  int v24; // eax
  char *v25; // r11
  unsigned int *v26; // r13
  __int64 v27; // rax
  unsigned __int64 v28; // r14
  const EVENT_DESCRIPTOR *v29; // rdx
  unsigned int *v31; // r13
  unsigned __int64 v32; // r14
  char v33; // cl
  char v34; // r8
  _BYTE *v35; // rax
  unsigned int v36; // eax
  char v37; // al
  char v38; // [rsp+60h] [rbp-9h]
  char v39; // [rsp+61h] [rbp-8h]
  char v40; // [rsp+61h] [rbp-8h]
  int v41; // [rsp+64h] [rbp-5h]
  int v42; // [rsp+64h] [rbp-5h]
  unsigned int v43; // [rsp+6Ch] [rbp+3h]
  unsigned int v44; // [rsp+6Ch] [rbp+3h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = (_DEVICE_OBJECT *)a1;
  v3 = 0;
  v4 = *(int **)(a1 + 64);
  v6 = *v4;
  if ( *v4 == 1094997074 )
  {
    RaidAdapter = GetRaidAdapter(v2);
LABEL_3:
    v8 = *((_QWORD *)RaidAdapter + 2);
LABEL_21:
    if ( v8 )
    {
      v15 = *(_QWORD *)(v8 + 8);
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)(_DEVICE_OBJECT *, __int64))(v15 + 8LL * **(unsigned __int8 **)(a2 + 184) + 112);
        if ( v16 )
        {
          return v16(v2, a2);
        }
        v9 = StorEtwLoggingEnabled == 0;
        *(_DWORD *)(a2 + 48) = -1073741823;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v9 )
        {
          goto LABEL_105;
        }
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        v11 = *(unsigned __int8 **)(a2 + 184);
        if ( *v11 != 14 )
        {
          v12 = *v11 - 15;
          if ( *v11 == 15 )
          {
            if ( byte_140176521 >= 0 )
            {
              goto LABEL_105;
            }
            v17 = *((_QWORD *)v11 + 1);
            v18 = 0;
            v19 = 0LL;
            v38 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = *(unsigned __int8 *)(v17 + 2);
            if ( (_BYTE)v24 == 40 )
            {
              v25 = 0LL;
              v39 = 0;
              if ( !*(_DWORD *)(v17 + 20) )
              {
                v10 = 0LL;
                v41 = 0;
                v43 = *(_DWORD *)(v17 + 56);
                if ( v43 )
                {
                  v26 = (unsigned int *)(v17 + 120);
                  while ( 1 )
                  {
                    v27 = *v26;
                    if ( (unsigned int)v27 >= 0x80 )
                    {
                      v28 = *(unsigned int *)(v17 + 16);
                      if ( (unsigned int)v27 < (unsigned int)v28 )
                      {
                        if ( *(_DWORD *)(v27 + v17) == 64 )
                        {
                          v10 = v27 + 40;
                          if ( v27 + 40 <= v28 )
                          {
                            goto LABEL_74;
                          }
                        }
                        else
                        {
                          v10 = (unsigned int)(*(_DWORD *)(v27 + v17) - 65);
                          if ( *(_DWORD *)(v27 + v17) == 65 )
                          {
                            v10 = v27 + 56;
                            if ( v27 + 56 <= v28 )
                            {
                              v39 = 1;
                              if ( *(_BYTE *)(v27 + v17 + 10) )
                              {
                                v25 = (char *)(v27 + v17 + 24);
                              }
                              v18 = *(_BYTE *)(v27 + v17 + 8);
                              v19 = *(_BYTE **)(v27 + v17 + 16);
                              v20 = *(_BYTE *)(v27 + v17 + 9);
                            }
                          }
                          else if ( *(_DWORD *)(v27 + v17) == 66 )
                          {
                            v10 = v27 + 40;
                            if ( v27 + 40 <= v28 )
                            {
                              goto LABEL_38;
                            }
                          }
                        }
                        if ( v39 )
                        {
                          goto LABEL_78;
                        }
                        LODWORD(v10) = v41;
                      }
                    }
                    v10 = (unsigned int)(v10 + 1);
                    ++v26;
                    v41 = v10;
                    if ( (unsigned int)v10 >= v43 )
                    {
                      goto LABEL_78;
                    }
                  }
                }
                goto LABEL_78;
              }
              goto LABEL_105;
            }
            goto LABEL_80;
          }
          goto LABEL_9;
        }
LABEL_102:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_105;
        }
        v29 = &EventNonReadWriteRequestComplete;
        goto LABEL_104;
      }
    }
    goto LABEL_6;
  }
  switch ( v6 )
  {
    case 1431193940:
      RaidAdapter = (_DWORD *)*((_QWORD *)v4 + 3);
      if ( RaidAdapter )
      {
        goto LABEL_3;
      }
      break;
    case 1314275652:
      RaidAdapter = GetNvmeAdapter(v2);
      goto LABEL_3;
    case 1314278989:
      v14 = *(_QWORD *)(*((_QWORD *)GetNvmeNamespace(v2) + 2) + 128LL);
      if ( v14 )
      {
        v8 = *(_QWORD *)(v14 + 16);
        goto LABEL_21;
      }
      break;
  }
LABEL_6:
  v9 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741823;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v9 )
  {
    goto LABEL_105;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(unsigned __int8 **)(a2 + 184);
  if ( *v11 == 14 )
  {
    goto LABEL_102;
  }
  v12 = *v11 - 15;
  if ( *v11 != 15 )
  {
LABEL_9:
    if ( v12 != 12 )
    {
      goto LABEL_105;
    }
    if ( v11[1] == 7 && !*((_DWORD *)v11 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v3 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, (__int64)v11, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_105;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_105;
    }
    v29 = &EventPnpRequestComplete;
LABEL_104:
    McTemplateK0pd_EtwWriteTransfer(v10, v29, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_105;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_105;
  }
  v17 = *((_QWORD *)v11 + 1);
  v18 = 0;
  v19 = 0LL;
  v38 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = *(unsigned __int8 *)(v17 + 2);
  if ( (_BYTE)v24 != 40 )
  {
LABEL_80:
    v33 = *(_BYTE *)(v17 + 72);
    v19 = *(_BYTE **)(v17 + 32);
    v20 = *(_BYTE *)(v17 + 11);
    v18 = *(_BYTE *)(v17 + 4);
    if ( !v24 )
    {
      goto LABEL_81;
    }
    goto LABEL_105;
  }
  v25 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_105;
  }
  v10 = 0LL;
  v42 = 0;
  v44 = *(_DWORD *)(v17 + 56);
  if ( !v44 )
  {
    goto LABEL_78;
  }
  v31 = (unsigned int *)(v17 + 120);
  while ( 1 )
  {
    v27 = *v31;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v32 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v27 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_72:
    v10 = (unsigned int)(v10 + 1);
    ++v31;
    v42 = v10;
    if ( (unsigned int)v10 >= v44 )
    {
      goto LABEL_78;
    }
  }
  if ( *(_DWORD *)(v27 + v17) != 64 )
  {
    v10 = (unsigned int)(*(_DWORD *)(v27 + v17) - 65);
    if ( *(_DWORD *)(v27 + v17) == 65 )
    {
      v10 = v27 + 56;
      if ( v27 + 56 <= v32 )
      {
        v40 = 1;
        if ( *(_BYTE *)(v27 + v17 + 10) )
        {
          v25 = (char *)(v27 + v17 + 24);
        }
        v18 = *(_BYTE *)(v27 + v17 + 8);
        v19 = *(_BYTE **)(v27 + v17 + 16);
        v20 = *(_BYTE *)(v27 + v17 + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + v17) == 66 )
    {
      v10 = v27 + 40;
      if ( v27 + 40 <= v32 )
      {
LABEL_38:
        if ( *(_DWORD *)(v27 + v17 + 12) )
        {
          v25 = (char *)(v27 + v17 + 32);
        }
        v19 = *(_BYTE **)(v27 + v17 + 24);
        goto LABEL_77;
      }
    }
    goto LABEL_70;
  }
  v10 = v27 + 40;
  if ( v27 + 40 > v32 )
  {
LABEL_70:
    if ( v40 )
    {
      goto LABEL_78;
    }
    LODWORD(v10) = v42;
    goto LABEL_72;
  }
LABEL_74:
  if ( *(_BYTE *)(v27 + v17 + 10) )
  {
    v25 = (char *)(v27 + v17 + 24);
  }
  v19 = *(_BYTE **)(v27 + v17 + 16);
LABEL_77:
  v20 = *(_BYTE *)(v27 + v17 + 9);
  v18 = *(_BYTE *)(v27 + v17 + 8);
LABEL_78:
  if ( v25 )
  {
    v33 = *v25;
    v22 = 0;
LABEL_81:
    LOBYTE(v10) = v33 - 8;
    if ( (v10 & 0x5D) == 0 )
    {
      v34 = *(_BYTE *)(v17 + 3);
      if ( v34 == 1 || !v19 || !v20 )
      {
        goto LABEL_100;
      }
      LOBYTE(v17) = 0;
      v10 = (unsigned __int64)&v19[v20];
      v35 = v19 + 8;
      if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v35 <= v10 )
        {
          LOBYTE(v17) = 1;
          v22 = v19[2];
          v21 = v19[1] & 0xF;
          v23 = v19[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v35 <= v10 )
        {
          v21 = v19[2] & 0xF;
          v36 = v20;
          if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
          {
            v36 = (unsigned __int8)v19[7] + 8;
          }
          v10 = (unsigned __int64)(v19 + 13);
          v17 = (unsigned __int64)&v19[v36];
          if ( (unsigned __int64)(v19 + 13) > v17 )
          {
            v38 = 0;
          }
          else
          {
            v38 = v19[12];
          }
          if ( (unsigned __int64)(v19 + 14) <= v17 )
          {
            v23 = *(_BYTE *)v10;
          }
          LOBYTE(v17) = 1;
        }
        v22 = v38;
      }
      if ( (_BYTE)v17 )
      {
        LOBYTE(v3) = v22;
        v37 = v23;
      }
      else
      {
LABEL_100:
        v21 = 0;
        v37 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v10, v17, &Guid, a2, *(_DWORD *)(a2 + 48), v34, v18, v21, v3, v37, a2);
    }
  }
LABEL_105:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225473LL;
}

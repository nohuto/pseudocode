/*
 * XREFs of RaidCompleteWmiIrp
 * Callers:
 *     RaWmiDispatchIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall RaidCompleteWmiIrp(__int64 a1, __int64 a2)
{
  PDEVICE_OBJECT *v2; // rcx
  int v4; // eax
  int v5; // ebx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v9; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 v11; // rdx
  char v12; // r15
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r12
  char *v18; // r11
  unsigned int *v19; // r13
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  char v22; // cl
  char v23; // r8
  _BYTE *v24; // rax
  unsigned int v25; // eax
  char v26; // al
  unsigned __int64 v28; // rcx
  unsigned __int8 *v29; // rdx
  int v30; // eax
  int *v31; // rax
  const EVENT_DESCRIPTOR *v32; // rdx
  unsigned __int64 v33; // rdx
  char v34; // r15
  _BYTE *v35; // r9
  unsigned __int8 v36; // r10
  char v37; // si
  char v38; // r11
  char v39; // r12
  int v40; // eax
  char *v41; // r11
  unsigned int *v42; // r13
  __int64 v43; // rax
  unsigned __int64 v44; // r14
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  char v49; // al
  unsigned int *v50; // r13
  unsigned __int64 v51; // r14
  __int64 v52; // rax
  char v53; // [rsp+60h] [rbp-9h]
  char v54; // [rsp+60h] [rbp-9h]
  char v55; // [rsp+61h] [rbp-8h]
  char v56; // [rsp+61h] [rbp-8h]
  char v57; // [rsp+61h] [rbp-8h]
  unsigned int v58; // [rsp+64h] [rbp-5h]
  int v59; // [rsp+64h] [rbp-5h]
  int v60; // [rsp+64h] [rbp-5h]
  int v61; // [rsp+68h] [rbp-1h]
  NTSTATUS v62; // [rsp+68h] [rbp-1h]
  unsigned int v63; // [rsp+6Ch] [rbp+3h]
  unsigned int v64; // [rsp+6Ch] [rbp+3h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(PDEVICE_OBJECT **)(a1 + 64);
  v4 = *(_DWORD *)v2;
  if ( *(_DWORD *)v2 == 1094997074 || v4 == 1314275652 )
  {
    v52 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v52 - 72) = *(_OWORD *)v52;
    *(_OWORD *)(v52 - 56) = *(_OWORD *)(v52 + 16);
    *(_OWORD *)(v52 - 40) = *(_OWORD *)(v52 + 32);
    *(_QWORD *)(v52 - 24) = *(_QWORD *)(v52 + 48);
    *(_BYTE *)(v52 - 69) = 0;
    return IofCallDriver(v2[3], (PIRP)a2);
  }
  v5 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v4 == 1314278989 )
  {
    v6 = StorEtwLoggingEnabled == 0;
    v62 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 48) = v62;
    if ( v6 )
    {
      goto LABEL_138;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v29 = *(unsigned __int8 **)(a2 + 184);
    if ( *v29 != 14 )
    {
      v30 = *v29 - 15;
      if ( *v29 != 15 )
      {
LABEL_75:
        if ( v30 != 12 )
        {
          goto LABEL_138;
        }
        if ( v29[1] == 7 && !*((_DWORD *)v29 + 2) )
        {
          if ( (byte_140176522 & 0x40) != 0 )
          {
            v31 = *(int **)(a2 + 56);
            if ( v31 )
            {
              v5 = *v31;
            }
            McTemplateK0pqd_EtwWriteTransfer(v28, (__int64)v29, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_138;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
LABEL_138:
          IofCompleteRequest((PIRP)a2, 0);
          return v62;
        }
        v32 = &EventPnpRequestComplete;
LABEL_137:
        McTemplateK0pd_EtwWriteTransfer(v28, v32, &Guid, a2, *(_DWORD *)(a2 + 48));
        goto LABEL_138;
      }
      if ( byte_140176521 >= 0 )
      {
        goto LABEL_138;
      }
      v33 = *((_QWORD *)v29 + 1);
      v34 = 0;
      v35 = 0LL;
      v54 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = *(unsigned __int8 *)(v33 + 2);
      if ( (_BYTE)v40 == 40 )
      {
        v41 = 0LL;
        v57 = 0;
        if ( *(_DWORD *)(v33 + 20) )
        {
          goto LABEL_138;
        }
        v28 = 0LL;
        v60 = 0;
        v64 = *(_DWORD *)(v33 + 56);
        if ( !v64 )
        {
          goto LABEL_111;
        }
        v50 = (unsigned int *)(v33 + 120);
        while ( 1 )
        {
          v43 = *v50;
          if ( (unsigned int)v43 >= 0x80 )
          {
            v51 = *(unsigned int *)(v33 + 16);
            if ( (unsigned int)v43 < (unsigned int)v51 )
            {
              if ( *(_DWORD *)(v43 + v33) == 64 )
              {
                v28 = v43 + 40;
                if ( v43 + 40 <= v51 )
                {
LABEL_107:
                  if ( *(_BYTE *)(v43 + v33 + 10) )
                  {
                    v41 = (char *)(v43 + v33 + 24);
                  }
                  v35 = *(_BYTE **)(v43 + v33 + 16);
LABEL_110:
                  v36 = *(_BYTE *)(v43 + v33 + 9);
                  v34 = *(_BYTE *)(v43 + v33 + 8);
LABEL_111:
                  if ( v41 )
                  {
                    v45 = *v41;
                    v38 = 0;
LABEL_114:
                    LOBYTE(v28) = v45 - 8;
                    if ( (v28 & 0x5D) == 0 )
                    {
                      v46 = *(_BYTE *)(v33 + 3);
                      if ( v46 == 1 || !v35 || !v36 )
                      {
                        goto LABEL_133;
                      }
                      LOBYTE(v33) = 0;
                      v28 = (unsigned __int64)&v35[v36];
                      v47 = v35 + 8;
                      if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v47 <= v28 )
                        {
                          LOBYTE(v33) = 1;
                          v38 = v35[2];
                          v37 = v35[1] & 0xF;
                          v39 = v35[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v47 <= v28 )
                        {
                          v37 = v35[2] & 0xF;
                          v48 = v36;
                          if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
                          {
                            v48 = (unsigned __int8)v35[7] + 8;
                          }
                          v28 = (unsigned __int64)(v35 + 13);
                          v33 = (unsigned __int64)&v35[v48];
                          if ( (unsigned __int64)(v35 + 13) > v33 )
                          {
                            v54 = 0;
                          }
                          else
                          {
                            v54 = v35[12];
                          }
                          if ( (unsigned __int64)(v35 + 14) <= v33 )
                          {
                            v39 = *(_BYTE *)v28;
                          }
                          LOBYTE(v33) = 1;
                        }
                        v38 = v54;
                      }
                      if ( (_BYTE)v33 )
                      {
                        LOBYTE(v5) = v38;
                        v49 = v39;
                      }
                      else
                      {
LABEL_133:
                        v37 = 0;
                        v49 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v28,
                        v33,
                        &Guid,
                        a2,
                        *(_DWORD *)(a2 + 48),
                        v46,
                        v34,
                        v37,
                        v5,
                        v49,
                        a2);
                    }
                  }
                  goto LABEL_138;
                }
              }
              else
              {
                v28 = (unsigned int)(*(_DWORD *)(v43 + v33) - 65);
                if ( *(_DWORD *)(v43 + v33) == 65 )
                {
                  v28 = v43 + 56;
                  if ( v43 + 56 <= v51 )
                  {
                    v57 = 1;
                    if ( *(_BYTE *)(v43 + v33 + 10) )
                    {
                      v41 = (char *)(v43 + v33 + 24);
                    }
                    v34 = *(_BYTE *)(v43 + v33 + 8);
                    v35 = *(_BYTE **)(v43 + v33 + 16);
                    v36 = *(_BYTE *)(v43 + v33 + 9);
                  }
                }
                else if ( *(_DWORD *)(v43 + v33) == 66 )
                {
                  v28 = v43 + 40;
                  if ( v43 + 40 <= v51 )
                  {
LABEL_95:
                    if ( *(_DWORD *)(v43 + v33 + 12) )
                    {
                      v41 = (char *)(v43 + v33 + 32);
                    }
                    v35 = *(_BYTE **)(v43 + v33 + 24);
                    goto LABEL_110;
                  }
                }
              }
              if ( v57 )
              {
                goto LABEL_111;
              }
              LODWORD(v28) = v60;
            }
          }
          v28 = (unsigned int)(v28 + 1);
          ++v50;
          v60 = v28;
          if ( (unsigned int)v28 >= v64 )
          {
            goto LABEL_111;
          }
        }
      }
LABEL_113:
      v45 = *(_BYTE *)(v33 + 72);
      v35 = *(_BYTE **)(v33 + 32);
      v36 = *(_BYTE *)(v33 + 11);
      v34 = *(_BYTE *)(v33 + 4);
      if ( !v40 )
      {
        goto LABEL_114;
      }
      goto LABEL_138;
    }
LABEL_135:
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_138;
    }
    v32 = &EventNonReadWriteRequestComplete;
    goto LABEL_137;
  }
  if ( v4 == 1431193940 )
  {
    v6 = StorEtwLoggingEnabled == 0;
    v62 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a2 + 48) = v62;
    if ( v6 )
    {
      goto LABEL_138;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v29 = *(unsigned __int8 **)(a2 + 184);
    if ( *v29 != 14 )
    {
      v30 = *v29 - 15;
      if ( *v29 != 15 )
      {
        goto LABEL_75;
      }
      if ( byte_140176521 >= 0 )
      {
        goto LABEL_138;
      }
      v33 = *((_QWORD *)v29 + 1);
      v34 = 0;
      v35 = 0LL;
      v54 = 0;
      v36 = 0;
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = *(unsigned __int8 *)(v33 + 2);
      if ( (_BYTE)v40 == 40 )
      {
        v41 = 0LL;
        v56 = 0;
        if ( !*(_DWORD *)(v33 + 20) )
        {
          v28 = 0LL;
          v59 = 0;
          v63 = *(_DWORD *)(v33 + 56);
          if ( v63 )
          {
            v42 = (unsigned int *)(v33 + 120);
            while ( 1 )
            {
              v43 = *v42;
              if ( (unsigned int)v43 >= 0x80 )
              {
                v44 = *(unsigned int *)(v33 + 16);
                if ( (unsigned int)v43 < (unsigned int)v44 )
                {
                  if ( *(_DWORD *)(v43 + v33) == 64 )
                  {
                    v28 = v43 + 40;
                    if ( v43 + 40 <= v44 )
                    {
                      goto LABEL_107;
                    }
                  }
                  else
                  {
                    v28 = (unsigned int)(*(_DWORD *)(v43 + v33) - 65);
                    if ( *(_DWORD *)(v43 + v33) == 65 )
                    {
                      v28 = v43 + 56;
                      if ( v43 + 56 <= v44 )
                      {
                        v56 = 1;
                        if ( *(_BYTE *)(v43 + v33 + 10) )
                        {
                          v41 = (char *)(v43 + v33 + 24);
                        }
                        v34 = *(_BYTE *)(v43 + v33 + 8);
                        v35 = *(_BYTE **)(v43 + v33 + 16);
                        v36 = *(_BYTE *)(v43 + v33 + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v43 + v33) == 66 )
                    {
                      v28 = v43 + 40;
                      if ( v43 + 40 <= v44 )
                      {
                        goto LABEL_95;
                      }
                    }
                  }
                  if ( v56 )
                  {
                    goto LABEL_111;
                  }
                  LODWORD(v28) = v59;
                }
              }
              v28 = (unsigned int)(v28 + 1);
              ++v42;
              v59 = v28;
              if ( (unsigned int)v28 >= v63 )
              {
                goto LABEL_111;
              }
            }
          }
          goto LABEL_111;
        }
        goto LABEL_138;
      }
      goto LABEL_113;
    }
    goto LABEL_135;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741811;
  if ( v6 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_70;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v9 = *(int **)(a2 + 56);
        if ( v9 )
        {
          v5 = *v9;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_71;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v10 = &EventPnpRequestComplete;
LABEL_70:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_71;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_71;
  }
  v11 = *(_QWORD *)(v8 + 8);
  v12 = 0;
  v13 = 0LL;
  v53 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v22 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_71;
  }
  v18 = 0LL;
  v55 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_71;
  }
  v7 = 0LL;
  v61 = 0;
  v58 = *(_DWORD *)(v11 + 56);
  if ( !v58 )
  {
    goto LABEL_44;
  }
  v19 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned int)v20 >= 0x80 )
    {
      v21 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v20 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_38:
    v7 = (unsigned int)(v7 + 1);
    ++v19;
    v61 = v7;
    if ( (unsigned int)v7 >= v58 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v20 + v11) != 64 )
  {
    v7 = (unsigned int)(*(_DWORD *)(v20 + v11) - 65);
    if ( *(_DWORD *)(v20 + v11) == 65 )
    {
      v7 = v20 + 56;
      if ( v20 + 56 <= v21 )
      {
        v55 = 1;
        if ( *(_BYTE *)(v20 + v11 + 10) )
        {
          v18 = (char *)(v20 + v11 + 24);
        }
        v12 = *(_BYTE *)(v20 + v11 + 8);
        v13 = *(_BYTE **)(v20 + v11 + 16);
        v14 = *(_BYTE *)(v20 + v11 + 9);
      }
    }
    else if ( *(_DWORD *)(v20 + v11) == 66 )
    {
      v7 = v20 + 40;
      if ( v20 + 40 <= v21 )
      {
        if ( *(_DWORD *)(v20 + v11 + 12) )
        {
          v18 = (char *)(v20 + v11 + 32);
        }
        v13 = *(_BYTE **)(v20 + v11 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_36;
  }
  v7 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
LABEL_36:
    if ( v55 )
    {
      goto LABEL_44;
    }
    LODWORD(v7) = v61;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v20 + v11 + 10) )
  {
    v18 = (char *)(v20 + v11 + 24);
  }
  v13 = *(_BYTE **)(v20 + v11 + 16);
LABEL_43:
  v14 = *(_BYTE *)(v20 + v11 + 9);
  v12 = *(_BYTE *)(v20 + v11 + 8);
LABEL_44:
  if ( v18 )
  {
    v22 = *v18;
    v16 = 0;
LABEL_47:
    LOBYTE(v7) = v22 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v23 = *(_BYTE *)(v11 + 3);
      if ( v23 == 1 || !v13 || !v14 )
      {
        goto LABEL_66;
      }
      LOBYTE(v11) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v24 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          LOBYTE(v11) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v25 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v25 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          v11 = (unsigned __int64)&v13[v25];
          if ( (unsigned __int64)(v13 + 13) > v11 )
          {
            v53 = 0;
          }
          else
          {
            v53 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= v11 )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(v11) = 1;
        }
        v16 = v53;
      }
      if ( (_BYTE)v11 )
      {
        LOBYTE(v5) = v16;
        v26 = v17;
      }
      else
      {
LABEL_66:
        v15 = 0;
        v26 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v23, v12, v15, v5, v26, a2);
    }
  }
LABEL_71:
  IofCompleteRequest((PIRP)a2, 0);
  return STATUS_INVALID_PARAMETER;
}

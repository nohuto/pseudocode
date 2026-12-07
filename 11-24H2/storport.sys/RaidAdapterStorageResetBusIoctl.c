/*
 * XREFs of RaidAdapterStorageResetBusIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterResetBus
 */

__int64 __fastcall RaidAdapterStorageResetBusIoctl(__int64 a1, __int64 a2)
{
  int v3; // ebx
  bool v4; // zf
  unsigned __int64 v5; // rcx
  unsigned __int8 *v6; // rdx
  int *v7; // rax
  GUID *v8; // r8
  GUID *p_Guid; // r8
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
  GUID *v27; // r8
  int *v28; // rax
  char v29; // r15
  _BYTE *v30; // r9
  unsigned __int8 v31; // r10
  char v32; // si
  char v33; // r11
  char v34; // r12
  char *v35; // r11
  unsigned int *v36; // r13
  __int64 v37; // rax
  unsigned __int64 v38; // r14
  char v39; // cl
  char v40; // r8
  _BYTE *v41; // rax
  unsigned int v42; // eax
  char v43; // al
  char v45; // [rsp+28h] [rbp-51h]
  char v46; // [rsp+30h] [rbp-49h]
  char v47; // [rsp+38h] [rbp-41h]
  char v48; // [rsp+40h] [rbp-39h]
  char v49; // [rsp+48h] [rbp-31h]
  __int64 v50; // [rsp+50h] [rbp-29h]
  char v51; // [rsp+60h] [rbp-19h]
  char v52; // [rsp+60h] [rbp-19h]
  char v53; // [rsp+61h] [rbp-18h]
  char v54; // [rsp+61h] [rbp-18h]
  int v55; // [rsp+64h] [rbp-15h]
  int v56; // [rsp+64h] [rbp-15h]
  unsigned int v57; // [rsp+68h] [rbp-11h]
  unsigned int v58; // [rsp+68h] [rbp-11h]
  unsigned int v59; // [rsp+6Ch] [rbp-Dh]
  GUID Guid; // [rsp+70h] [rbp-9h] BYREF
  GUID v61; // [rsp+80h] [rbp+7h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) )
  {
    v3 = 0;
    v59 = RaidAdapterResetBus(a1, **(_BYTE **)(a2 + 24));
    v4 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v59;
    if ( v4 )
    {
      goto LABEL_137;
    }
    v61 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v61);
    v6 = *(unsigned __int8 **)(a2 + 184);
    v5 = (unsigned int)*v6 - 14;
    if ( *v6 != 14 )
    {
      v5 = (unsigned int)*v6 - 15;
      if ( *v6 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_137;
        }
        v11 = *((_QWORD *)v6 + 1);
        v29 = 0;
        v30 = 0LL;
        v52 = 0;
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        if ( *(_BYTE *)(v11 + 2) != 40 )
        {
          v39 = *(_BYTE *)(v11 + 72);
          v30 = *(_BYTE **)(v11 + 32);
          v31 = *(_BYTE *)(v11 + 11);
          v29 = *(_BYTE *)(v11 + 4);
          if ( *(_BYTE *)(v11 + 2) )
          {
            goto LABEL_137;
          }
          goto LABEL_112;
        }
        v35 = 0LL;
        v54 = 0;
        if ( *(_DWORD *)(v11 + 20) )
        {
          goto LABEL_137;
        }
        v5 = 0LL;
        v56 = 0;
        v58 = *(_DWORD *)(v11 + 56);
        if ( !v58 )
        {
          goto LABEL_109;
        }
        v36 = (unsigned int *)(v11 + 120);
        while ( 1 )
        {
          v37 = *v36;
          if ( (unsigned int)v37 >= 0x80 )
          {
            v38 = *(unsigned int *)(v11 + 16);
            if ( (unsigned int)v37 < (unsigned int)v38 )
            {
              if ( *(_DWORD *)(v37 + v11) == 64 )
              {
                v5 = v37 + 40;
                if ( v37 + 40 <= v38 )
                {
                  if ( *(_BYTE *)(v37 + v11 + 10) )
                  {
                    v35 = (char *)(v37 + v11 + 24);
                  }
                  v30 = *(_BYTE **)(v37 + v11 + 16);
LABEL_108:
                  v31 = *(_BYTE *)(v37 + v11 + 9);
                  v29 = *(_BYTE *)(v37 + v11 + 8);
LABEL_109:
                  if ( !v35 )
                  {
                    goto LABEL_137;
                  }
                  v39 = *v35;
                  v33 = 0;
LABEL_112:
                  LOBYTE(v5) = v39 - 8;
                  if ( (v5 & 0x5D) != 0 )
                  {
                    goto LABEL_137;
                  }
                  v40 = *(_BYTE *)(v11 + 3);
                  if ( v40 == 1 || !v30 || !v31 )
                  {
                    goto LABEL_131;
                  }
                  LOBYTE(v11) = 0;
                  v5 = (unsigned __int64)&v30[v31];
                  v41 = v30 + 8;
                  if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v41 <= v5 )
                    {
                      LOBYTE(v11) = 1;
                      v33 = v30[2];
                      v32 = v30[1] & 0xF;
                      v34 = v30[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v41 <= v5 )
                    {
                      v32 = v30[2] & 0xF;
                      v42 = v31;
                      if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
                      {
                        v42 = (unsigned __int8)v30[7] + 8;
                      }
                      v5 = (unsigned __int64)(v30 + 13);
                      v11 = (unsigned __int64)&v30[v42];
                      if ( (unsigned __int64)(v30 + 13) > v11 )
                      {
                        v52 = 0;
                      }
                      else
                      {
                        v52 = v30[12];
                      }
                      if ( (unsigned __int64)(v30 + 14) <= v11 )
                      {
                        v34 = *(_BYTE *)v5;
                      }
                      LOBYTE(v11) = 1;
                    }
                    v33 = v52;
                  }
                  if ( (_BYTE)v11 )
                  {
                    LOBYTE(v3) = v33;
                    v43 = v34;
                  }
                  else
                  {
LABEL_131:
                    v32 = 0;
                    v43 = 0;
                  }
                  v50 = a2;
                  v49 = v43;
                  v48 = v3;
                  v47 = v32;
                  v46 = v29;
                  v45 = v40;
                  v27 = &v61;
LABEL_67:
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v5,
                    v11,
                    v27,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v45,
                    v46,
                    v47,
                    v48,
                    v49,
                    v50);
                  goto LABEL_137;
                }
              }
              else
              {
                v5 = (unsigned int)(*(_DWORD *)(v37 + v11) - 65);
                if ( *(_DWORD *)(v37 + v11) == 65 )
                {
                  v5 = v37 + 56;
                  if ( v37 + 56 <= v38 )
                  {
                    v54 = 1;
                    if ( *(_BYTE *)(v37 + v11 + 10) )
                    {
                      v35 = (char *)(v37 + v11 + 24);
                    }
                    v29 = *(_BYTE *)(v37 + v11 + 8);
                    v30 = *(_BYTE **)(v37 + v11 + 16);
                    v31 = *(_BYTE *)(v37 + v11 + 9);
                  }
                }
                else if ( *(_DWORD *)(v37 + v11) == 66 )
                {
                  v5 = v37 + 40;
                  if ( v37 + 40 <= v38 )
                  {
                    if ( *(_DWORD *)(v37 + v11 + 12) )
                    {
                      v35 = (char *)(v37 + v11 + 32);
                    }
                    v30 = *(_BYTE **)(v37 + v11 + 24);
                    goto LABEL_108;
                  }
                }
              }
              if ( v54 )
              {
                goto LABEL_109;
              }
              LODWORD(v5) = v56;
            }
          }
          v5 = (unsigned int)(v5 + 1);
          ++v36;
          v56 = v5;
          if ( (unsigned int)v5 >= v58 )
          {
            goto LABEL_109;
          }
        }
      }
      if ( *v6 != 27 )
      {
        goto LABEL_137;
      }
      if ( v6[1] == 7 && !*((_DWORD *)v6 + 2) )
      {
        if ( (byte_140176522 & 0x40) == 0 )
        {
          goto LABEL_137;
        }
        v28 = *(int **)(a2 + 56);
        if ( v28 )
        {
          v3 = *v28;
        }
        v8 = &v61;
        goto LABEL_12;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_137;
      }
      p_Guid = &v61;
      goto LABEL_15;
    }
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_137;
    }
    p_Guid = &v61;
LABEL_135:
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_136;
  }
  *(_BYTE *)(a2 + 141) = -84;
  v3 = 0;
  v59 = -1073741811;
  v4 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741811;
  if ( v4 )
  {
    goto LABEL_137;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v6 = *(unsigned __int8 **)(a2 + 184);
  if ( *v6 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_137;
    }
    p_Guid = &Guid;
    goto LABEL_135;
  }
  if ( *v6 != 15 )
  {
    if ( *v6 != 27 )
    {
      goto LABEL_137;
    }
    if ( v6[1] == 7 && !*((_DWORD *)v6 + 2) )
    {
      if ( (byte_140176522 & 0x40) == 0 )
      {
        goto LABEL_137;
      }
      v7 = *(int **)(a2 + 56);
      if ( v7 )
      {
        v3 = *v7;
      }
      v8 = &Guid;
LABEL_12:
      McTemplateK0pqd_EtwWriteTransfer(v5, (__int64)v6, v8, a2, v3, *(_DWORD *)(a2 + 48));
      goto LABEL_137;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_137;
    }
    p_Guid = &Guid;
LABEL_15:
    v10 = &EventPnpRequestComplete;
LABEL_136:
    McTemplateK0pd_EtwWriteTransfer(v5, v10, p_Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_137;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_137;
  }
  v11 = *((_QWORD *)v6 + 1);
  v12 = 0;
  v13 = 0LL;
  v51 = 0;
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
    if ( *(_BYTE *)(v11 + 2) )
    {
      goto LABEL_137;
    }
LABEL_46:
    LOBYTE(v5) = v22 - 8;
    if ( (v5 & 0x5D) != 0 )
    {
      goto LABEL_137;
    }
    v23 = *(_BYTE *)(v11 + 3);
    if ( v23 == 1 || !v13 || !v14 )
    {
      goto LABEL_65;
    }
    LOBYTE(v11) = 0;
    v5 = (unsigned __int64)&v13[v14];
    v24 = v13 + 8;
    if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v24 <= v5 )
      {
        LOBYTE(v11) = 1;
        v16 = v13[2];
        v15 = v13[1] & 0xF;
        v17 = v13[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v24 <= v5 )
      {
        v15 = v13[2] & 0xF;
        v25 = v14;
        if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
        {
          v25 = (unsigned __int8)v13[7] + 8;
        }
        v5 = (unsigned __int64)(v13 + 13);
        v11 = (unsigned __int64)&v13[v25];
        if ( (unsigned __int64)(v13 + 13) > v11 )
        {
          v51 = 0;
        }
        else
        {
          v51 = v13[12];
        }
        if ( (unsigned __int64)(v13 + 14) <= v11 )
        {
          v17 = *(_BYTE *)v5;
        }
        LOBYTE(v11) = 1;
      }
      v16 = v51;
    }
    if ( (_BYTE)v11 )
    {
      LOBYTE(v3) = v16;
      v26 = v17;
    }
    else
    {
LABEL_65:
      v15 = 0;
      v26 = 0;
    }
    v50 = a2;
    v49 = v26;
    v48 = v3;
    v47 = v15;
    v46 = v12;
    v45 = v23;
    v27 = &Guid;
    goto LABEL_67;
  }
  v18 = 0LL;
  v53 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_137;
  }
  v5 = 0LL;
  v55 = 0;
  v57 = *(_DWORD *)(v11 + 56);
  if ( !v57 )
  {
    goto LABEL_43;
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
LABEL_37:
    v5 = (unsigned int)(v5 + 1);
    ++v19;
    v55 = v5;
    if ( (unsigned int)v5 >= v57 )
    {
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v20 + v11) != 64 )
  {
    v5 = (unsigned int)(*(_DWORD *)(v20 + v11) - 65);
    if ( *(_DWORD *)(v20 + v11) == 65 )
    {
      v5 = v20 + 56;
      if ( v20 + 56 <= v21 )
      {
        v53 = 1;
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
      v5 = v20 + 40;
      if ( v20 + 40 <= v21 )
      {
        if ( *(_DWORD *)(v20 + v11 + 12) )
        {
          v18 = (char *)(v20 + v11 + 32);
        }
        v13 = *(_BYTE **)(v20 + v11 + 24);
        goto LABEL_42;
      }
    }
    goto LABEL_35;
  }
  v5 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
LABEL_35:
    if ( v53 )
    {
      goto LABEL_43;
    }
    LODWORD(v5) = v55;
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v20 + v11 + 10) )
  {
    v18 = (char *)(v20 + v11 + 24);
  }
  v13 = *(_BYTE **)(v20 + v11 + 16);
LABEL_42:
  v14 = *(_BYTE *)(v20 + v11 + 9);
  v12 = *(_BYTE *)(v20 + v11 + 8);
LABEL_43:
  if ( v18 )
  {
    v22 = *v18;
    v16 = 0;
    goto LABEL_46;
  }
LABEL_137:
  IofCompleteRequest((PIRP)a2, 0);
  return v59;
}

/*
 * XREFs of RaUnitStorageQueryDeviceIdPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaGetUnitStorageDeviceIdProperty
 */

__int64 __fastcall RaUnitStorageQueryDeviceIdPropertyIoctl(__int64 a1, __int64 a2)
{
  int *v4; // rdx
  int v5; // ebx
  int v6; // ecx
  int UnitStorageDeviceIdProperty; // r13d
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r12
  char v19; // cl
  char v20; // r8
  char v21; // al
  GUID *p_Guid; // r8
  int *v23; // rax
  GUID *v24; // r8
  char v25; // r15
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // si
  char v29; // r11
  char v30; // r12
  char v31; // cl
  char v32; // r8
  char v33; // al
  GUID *v34; // r8
  const EVENT_DESCRIPTOR *v35; // rdx
  char *v36; // r11
  unsigned int v37; // eax
  unsigned int v38; // r8d
  unsigned int *v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // r14
  _BYTE *v42; // rax
  unsigned int v43; // eax
  int *v44; // rax
  char *v45; // r11
  unsigned int v46; // eax
  unsigned int v47; // r8d
  unsigned int *v48; // rax
  __int64 v49; // rax
  unsigned __int64 v50; // r14
  _BYTE *v51; // rax
  unsigned int v52; // eax
  char v53; // [rsp+28h] [rbp-51h]
  char v54; // [rsp+30h] [rbp-49h]
  char v55; // [rsp+38h] [rbp-41h]
  char v56; // [rsp+40h] [rbp-39h]
  char v57; // [rsp+48h] [rbp-31h]
  __int64 v58; // [rsp+50h] [rbp-29h]
  char v59; // [rsp+60h] [rbp-19h]
  char v60; // [rsp+60h] [rbp-19h]
  char v61; // [rsp+61h] [rbp-18h]
  char v62; // [rsp+61h] [rbp-18h]
  unsigned int v63; // [rsp+64h] [rbp-15h] BYREF
  unsigned int v64; // [rsp+68h] [rbp-11h]
  unsigned __int64 v65; // [rsp+70h] [rbp-9h]
  GUID v66; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v4 = *(int **)(a2 + 24);
  v5 = 0;
  v63 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( *(_QWORD *)(a1 + 144) )
  {
    v6 = v4[1];
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        UnitStorageDeviceIdProperty = 0;
      }
      else
      {
        UnitStorageDeviceIdProperty = -1073741637;
      }
    }
    else
    {
      UnitStorageDeviceIdProperty = RaGetUnitStorageDeviceIdProperty(a1, v4, &v63);
      if ( UnitStorageDeviceIdProperty < 0 )
      {
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      else
      {
        *(_QWORD *)(a2 + 56) = v63;
      }
    }
    v8 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = UnitStorageDeviceIdProperty;
    if ( v8 )
    {
      goto LABEL_9;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v10 != 14 )
    {
      if ( *(_BYTE *)v10 == 15 )
      {
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_9;
        }
        v12 = *(_QWORD *)(v10 + 8);
        v25 = 0;
        v26 = 0LL;
        v60 = 0;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        v30 = 0;
        if ( *(_BYTE *)(v12 + 2) != 40 )
        {
          v31 = *(_BYTE *)(v12 + 72);
          v26 = *(_BYTE **)(v12 + 32);
          v27 = *(_BYTE *)(v12 + 11);
          v25 = *(_BYTE *)(v12 + 4);
          if ( !*(_BYTE *)(v12 + 2) )
          {
            goto LABEL_30;
          }
          goto LABEL_9;
        }
        v36 = 0LL;
        v61 = 0;
        if ( *(_DWORD *)(v12 + 20) )
        {
          goto LABEL_9;
        }
        v37 = *(_DWORD *)(v12 + 56);
        v9 = 0LL;
        v64 = 0;
        v63 = v37;
        if ( !v37 )
        {
          goto LABEL_50;
        }
        v38 = v63;
        v39 = (unsigned int *)(v12 + 120);
        v65 = v12 + 120;
        while ( 1 )
        {
          v40 = *v39;
          if ( (unsigned int)v40 >= 0x80 )
          {
            v41 = *(unsigned int *)(v12 + 16);
            if ( (unsigned int)v40 < (unsigned int)v41 )
            {
              if ( *(_DWORD *)(v40 + v12) == 64 )
              {
                v9 = v40 + 40;
                if ( v40 + 40 <= v41 )
                {
                  if ( *(_BYTE *)(v40 + v12 + 10) )
                  {
                    v36 = (char *)(v40 + v12 + 24);
                  }
                  v26 = *(_BYTE **)(v40 + v12 + 16);
                  goto LABEL_80;
                }
              }
              else
              {
                v9 = (unsigned int)(*(_DWORD *)(v40 + v12) - 65);
                if ( *(_DWORD *)(v40 + v12) == 65 )
                {
                  v9 = v40 + 56;
                  if ( v40 + 56 <= v41 )
                  {
                    v61 = 1;
                    if ( *(_BYTE *)(v40 + v12 + 10) )
                    {
                      v36 = (char *)(v40 + v12 + 24);
                    }
                    v25 = *(_BYTE *)(v40 + v12 + 8);
                    v26 = *(_BYTE **)(v40 + v12 + 16);
                    v27 = *(_BYTE *)(v40 + v12 + 9);
                  }
                }
                else if ( *(_DWORD *)(v40 + v12) == 66 )
                {
                  v9 = v40 + 40;
                  if ( v40 + 40 <= v41 )
                  {
                    if ( *(_DWORD *)(v40 + v12 + 12) )
                    {
                      v36 = (char *)(v40 + v12 + 32);
                    }
                    v26 = *(_BYTE **)(v40 + v12 + 24);
LABEL_80:
                    v27 = *(_BYTE *)(v40 + v12 + 9);
                    v25 = *(_BYTE *)(v40 + v12 + 8);
LABEL_50:
                    if ( v36 )
                    {
                      v31 = *v36;
                      v29 = 0;
LABEL_30:
                      LOBYTE(v9) = v31 - 8;
                      if ( (v9 & 0x5D) == 0 )
                      {
                        v32 = *(_BYTE *)(v12 + 3);
                        if ( v32 == 1 || !v26 || !v27 )
                        {
                          goto LABEL_32;
                        }
                        LOBYTE(v12) = 0;
                        v9 = (unsigned __int64)&v26[v27];
                        v42 = v26 + 8;
                        if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
                        {
                          if ( (unsigned __int64)v42 <= v9 )
                          {
                            LOBYTE(v12) = 1;
                            v29 = v26[2];
                            v28 = v26[1] & 0xF;
                            v30 = v26[3];
                          }
                        }
                        else
                        {
                          if ( (unsigned __int64)v42 <= v9 )
                          {
                            v28 = v26[2] & 0xF;
                            v43 = v27;
                            if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
                            {
                              v43 = (unsigned __int8)v26[7] + 8;
                            }
                            v9 = (unsigned __int64)(v26 + 13);
                            v12 = (unsigned __int64)&v26[v43];
                            if ( (unsigned __int64)(v26 + 13) > v12 )
                            {
                              v60 = 0;
                            }
                            else
                            {
                              v60 = v26[12];
                            }
                            if ( (unsigned __int64)(v26 + 14) <= v12 )
                            {
                              v30 = *(_BYTE *)v9;
                            }
                            LOBYTE(v12) = 1;
                          }
                          v29 = v60;
                        }
                        if ( (_BYTE)v12 )
                        {
                          LOBYTE(v5) = v29;
                          v33 = v30;
                        }
                        else
                        {
LABEL_32:
                          v28 = 0;
                          v33 = 0;
                        }
                        v58 = a2;
                        v57 = v33;
                        v56 = v5;
                        v55 = v28;
                        v54 = v25;
                        v53 = v32;
                        p_Guid = &Guid;
                        goto LABEL_34;
                      }
                    }
                    goto LABEL_9;
                  }
                }
              }
              if ( v61 )
              {
                goto LABEL_50;
              }
              LODWORD(v9) = v64;
              v38 = v63;
            }
          }
          v9 = (unsigned int)(v9 + 1);
          v39 = (unsigned int *)(v65 + 4);
          v64 = v9;
          v65 += 4LL;
          if ( (unsigned int)v9 >= v38 )
          {
            goto LABEL_50;
          }
        }
      }
      if ( *(_BYTE *)v10 != 27 )
      {
        goto LABEL_9;
      }
      if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176512 & 0x40) == 0 )
        {
          goto LABEL_9;
        }
        v23 = *(int **)(a2 + 56);
        if ( v23 )
        {
          v5 = *v23;
        }
        v24 = &Guid;
LABEL_27:
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, v24, a2, v5, *(_DWORD *)(a2 + 48));
        goto LABEL_9;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_9;
      }
      v34 = &Guid;
LABEL_41:
      v35 = &EventPnpRequestComplete;
      goto LABEL_38;
    }
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v34 = &Guid;
LABEL_37:
    v35 = &EventNonReadWriteRequestComplete;
LABEL_38:
    McTemplateK0pd_EtwWriteTransfer(v9, v35, v34, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_9;
  }
  v8 = StorEtwLoggingEnabled == 0;
  UnitStorageDeviceIdProperty = -1073741637;
  *(_DWORD *)(a2 + 48) = -1073741637;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v8 )
  {
    goto LABEL_9;
  }
  v66 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v66);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v34 = &v66;
    goto LABEL_37;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176512 & 0x40) == 0 )
      {
        goto LABEL_9;
      }
      v44 = *(int **)(a2 + 56);
      if ( v44 )
      {
        v5 = *v44;
      }
      v24 = &v66;
      goto LABEL_27;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_9;
    }
    v34 = &v66;
    goto LABEL_41;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(v10 + 8);
  v13 = 0;
  v14 = 0LL;
  v59 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v12 + 2) != 40 )
  {
    v19 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( *(_BYTE *)(v12 + 2) )
    {
      goto LABEL_9;
    }
    goto LABEL_16;
  }
  v45 = 0LL;
  v62 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_9;
  }
  v46 = *(_DWORD *)(v12 + 56);
  v9 = 0LL;
  v63 = 0;
  v64 = v46;
  if ( !v46 )
  {
    goto LABEL_94;
  }
  v47 = v64;
  v48 = (unsigned int *)(v12 + 120);
  v65 = v12 + 120;
  while ( 1 )
  {
    v49 = *v48;
    if ( (unsigned int)v49 >= 0x80 )
    {
      v50 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v49 < (unsigned int)v50 )
      {
        break;
      }
    }
LABEL_124:
    v9 = (unsigned int)(v9 + 1);
    v48 = (unsigned int *)(v65 + 4);
    v63 = v9;
    v65 += 4LL;
    if ( (unsigned int)v9 >= v47 )
    {
      goto LABEL_94;
    }
  }
  if ( *(_DWORD *)(v49 + v12) == 64 )
  {
    v9 = v49 + 40;
    if ( v49 + 40 <= v50 )
    {
      if ( *(_BYTE *)(v49 + v12 + 10) )
      {
        v45 = (char *)(v49 + v12 + 24);
      }
      v14 = *(_BYTE **)(v49 + v12 + 16);
      goto LABEL_116;
    }
    goto LABEL_93;
  }
  v9 = (unsigned int)(*(_DWORD *)(v49 + v12) - 65);
  if ( *(_DWORD *)(v49 + v12) == 65 )
  {
    v9 = v49 + 56;
    if ( v49 + 56 <= v50 )
    {
      v62 = 1;
      if ( *(_BYTE *)(v49 + v12 + 10) )
      {
        v45 = (char *)(v49 + v12 + 24);
      }
      v13 = *(_BYTE *)(v49 + v12 + 8);
      v14 = *(_BYTE **)(v49 + v12 + 16);
      v15 = *(_BYTE *)(v49 + v12 + 9);
    }
    goto LABEL_93;
  }
  if ( *(_DWORD *)(v49 + v12) != 66 || (v9 = v49 + 40, v49 + 40 > v50) )
  {
LABEL_93:
    if ( v62 )
    {
      goto LABEL_94;
    }
    LODWORD(v9) = v63;
    v47 = v64;
    goto LABEL_124;
  }
  if ( *(_DWORD *)(v49 + v12 + 12) )
  {
    v45 = (char *)(v49 + v12 + 32);
  }
  v14 = *(_BYTE **)(v49 + v12 + 24);
LABEL_116:
  v15 = *(_BYTE *)(v49 + v12 + 9);
  v13 = *(_BYTE *)(v49 + v12 + 8);
LABEL_94:
  if ( !v45 )
  {
    goto LABEL_9;
  }
  v19 = *v45;
  v17 = 0;
LABEL_16:
  LOBYTE(v9) = v19 - 8;
  if ( (v9 & 0x5D) == 0 )
  {
    v20 = *(_BYTE *)(v12 + 3);
    if ( v20 == 1 || !v14 || !v15 )
    {
      goto LABEL_18;
    }
    LOBYTE(v12) = 0;
    v9 = (unsigned __int64)&v14[v15];
    v51 = v14 + 8;
    if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v51 <= v9 )
      {
        LOBYTE(v12) = 1;
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v51 <= v9 )
      {
        v16 = v14[2] & 0xF;
        v52 = v15;
        if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
        {
          v52 = (unsigned __int8)v14[7] + 8;
        }
        v9 = (unsigned __int64)(v14 + 13);
        v12 = (unsigned __int64)&v14[v52];
        if ( (unsigned __int64)(v14 + 13) > v12 )
        {
          v59 = 0;
        }
        else
        {
          v59 = v14[12];
        }
        if ( (unsigned __int64)(v14 + 14) <= v12 )
        {
          v18 = *(_BYTE *)v9;
        }
        LOBYTE(v12) = 1;
      }
      v17 = v59;
    }
    if ( (_BYTE)v12 )
    {
      LOBYTE(v5) = v17;
      v21 = v18;
    }
    else
    {
LABEL_18:
      v16 = 0;
      v21 = 0;
    }
    v58 = a2;
    v57 = v21;
    v56 = v5;
    v55 = v16;
    v54 = v13;
    v53 = v20;
    p_Guid = &v66;
LABEL_34:
    McTemplateK0pduuuuup_EtwWriteTransfer(v9, v12, p_Guid, a2, *(_DWORD *)(a2 + 48), v53, v54, v55, v56, v57, v58);
  }
LABEL_9:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)UnitStorageDeviceIdProperty;
}

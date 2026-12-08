/*
 * XREFs of RaWmiDispatchIrp
 * Callers:
 *     RaDriverSystemControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAcquireRemoveLock
 *     NvmeAdapterReleaseRemoveLock
 *     RaidAcquireAdapterRemoveLock
 *     RaidCompleteWmiIrp
 *     RaidReleaseAdapterRemoveLock
 *     RaUnitAcquireRemoveLock
 *     RaWmiIrpNormalRequest
 *     RaWmiIrpRegisterRequest
 *     WPP_SF_d
 */

NTSTATUS __fastcall RaWmiDispatchIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // ebx
  __int64 v6; // rsi
  __int64 v7; // r12
  int v9; // r14d
  int v10; // eax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r15
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // si
  char v21; // r11
  char v22; // r12
  char *v23; // r11
  unsigned int *v24; // r13
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  unsigned int v32; // edx
  unsigned int v33; // ecx
  int v34; // eax
  NTSTATUS v35; // r13d
  bool v36; // sf
  __int64 v37; // rax
  unsigned __int64 v38; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  NTSTATUS v41; // ebx
  unsigned __int64 v42; // r8
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  unsigned __int64 v45; // rcx
  __int64 v46; // rdx
  int *v47; // rax
  const EVENT_DESCRIPTOR *v48; // rdx
  unsigned __int64 v49; // rdx
  char v50; // r15
  _BYTE *v51; // r9
  unsigned __int8 v52; // r10
  char v53; // si
  char v54; // r11
  char v55; // r12
  char *v56; // r11
  unsigned int *v57; // r13
  __int64 v58; // rax
  unsigned __int64 v59; // r14
  char v60; // cl
  char v61; // r8
  _BYTE *v62; // rax
  unsigned int v63; // eax
  char v64; // al
  char v65; // [rsp+60h] [rbp-29h]
  char v66; // [rsp+60h] [rbp-29h]
  char v67; // [rsp+61h] [rbp-28h]
  char v68; // [rsp+61h] [rbp-28h]
  NTSTATUS v69; // [rsp+64h] [rbp-25h]
  NTSTATUS v70; // [rsp+64h] [rbp-25h]
  int v71; // [rsp+68h] [rbp-21h]
  int v72; // [rsp+68h] [rbp-21h]
  __int64 v73; // [rsp+70h] [rbp-19h]
  unsigned int v74; // [rsp+70h] [rbp-19h]
  unsigned int v75; // [rsp+70h] [rbp-19h]
  _QWORD v76[2]; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-1h]
  int v78; // [rsp+8Ch] [rbp+3h]
  __int64 v79; // [rsp+90h] [rbp+7h]
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v78 = 0;
  v73 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( *(_QWORD *)(v2 + 8) != a1 )
  {
    return RaidCompleteWmiIrp(a1, a2);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_a308b383eb68399a6972abfba8c43d0a_Traceguids,
      *(unsigned __int8 *)(v2 + 1));
  }
  v9 = **(_DWORD **)(a1 + 64);
  switch ( v9 )
  {
    case 1094997074:
      v7 = *(_QWORD *)(a1 + 64);
      v10 = RaidAcquireAdapterRemoveLock(v7);
LABEL_14:
      v69 = v10;
      if ( v10 < 0 )
      {
        goto LABEL_15;
      }
      v76[0] = *(_QWORD *)(v2 + 8);
      v76[1] = *(_QWORD *)(v2 + 16);
      v79 = *(_QWORD *)(v2 + 32);
      v77 = *(_DWORD *)(v2 + 24);
      v32 = *(unsigned __int8 *)(v2 + 1);
      if ( v32 > 5 )
      {
        if ( v32 == 6 || v32 == 7 )
        {
          goto LABEL_88;
        }
        v33 = v32 - 8;
        if ( v32 == 8 )
        {
          v34 = RaWmiIrpRegisterRequest(a1, (__int64)v76);
LABEL_89:
          v35 = v34;
          v70 = v34;
          *(_DWORD *)(a2 + 48) = v34;
          v36 = v34 < 0;
          v37 = v77;
          if ( v36 )
          {
            v37 = 0LL;
          }
          *(_QWORD *)(a2 + 56) = v37;
          if ( v9 == 1094997074 )
          {
            RaidReleaseAdapterRemoveLock(v7);
          }
          else if ( v9 == 1314275652 )
          {
            NvmeAdapterReleaseRemoveLock(v73);
          }
          else
          {
            v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v39 = *(_DWORD *)(v38 + *(_QWORD *)(v6 + 40));
            while ( (v39 & 1) == 0 )
            {
              v40 = v39;
              v39 = _InterlockedCompareExchange((volatile signed __int32 *)(v38 + *(_QWORD *)(v6 + 40)), v39 - 2, v39);
              if ( v40 == v39 )
              {
                goto LABEL_117;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
            }
          }
LABEL_117:
          v11 = StorEtwLoggingEnabled == 0;
          *(_BYTE *)(a2 + 141) = -84;
          *(_DWORD *)(a2 + 48) = v35;
          if ( v11 )
          {
            goto LABEL_184;
          }
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &Guid);
          v46 = *(_QWORD *)(a2 + 184);
          switch ( *(_BYTE *)v46 )
          {
            case 0xE:
              if ( (byte_140176512 & 8) == 0 )
              {
                goto LABEL_184;
              }
              v48 = &EventNonReadWriteRequestComplete;
              break;
            case 0xF:
              if ( byte_140176511 >= 0 )
              {
                goto LABEL_184;
              }
              v49 = *(_QWORD *)(v46 + 8);
              v50 = 0;
              v51 = 0LL;
              v66 = 0;
              v52 = 0;
              v53 = 0;
              v54 = 0;
              v55 = 0;
              if ( *(_BYTE *)(v49 + 2) != 40 )
              {
                v60 = *(_BYTE *)(v49 + 72);
                v51 = *(_BYTE **)(v49 + 32);
                v52 = *(_BYTE *)(v49 + 11);
                v50 = *(_BYTE *)(v49 + 4);
                if ( !*(_BYTE *)(v49 + 2) )
                {
                  goto LABEL_160;
                }
                goto LABEL_184;
              }
              v56 = 0LL;
              v68 = 0;
              if ( *(_DWORD *)(v49 + 20) )
              {
                goto LABEL_184;
              }
              v45 = 0LL;
              v72 = 0;
              v75 = *(_DWORD *)(v49 + 56);
              if ( !v75 )
              {
                goto LABEL_157;
              }
              v57 = (unsigned int *)(v49 + 120);
              while ( 1 )
              {
                v58 = *v57;
                if ( (unsigned int)v58 >= 0x80 )
                {
                  v59 = *(unsigned int *)(v49 + 16);
                  if ( (unsigned int)v58 < (unsigned int)v59 )
                  {
                    if ( *(_DWORD *)(v58 + v49) == 64 )
                    {
                      v45 = v58 + 40;
                      if ( v58 + 40 <= v59 )
                      {
                        if ( *(_BYTE *)(v58 + v49 + 10) )
                        {
                          v56 = (char *)(v58 + v49 + 24);
                        }
                        v51 = *(_BYTE **)(v58 + v49 + 16);
                        goto LABEL_155;
                      }
                    }
                    else
                    {
                      v45 = (unsigned int)(*(_DWORD *)(v58 + v49) - 65);
                      if ( *(_DWORD *)(v58 + v49) == 65 )
                      {
                        v45 = v58 + 56;
                        if ( v58 + 56 <= v59 )
                        {
                          v68 = 1;
                          if ( *(_BYTE *)(v58 + v49 + 10) )
                          {
                            v56 = (char *)(v58 + v49 + 24);
                          }
                          v50 = *(_BYTE *)(v58 + v49 + 8);
                          v51 = *(_BYTE **)(v58 + v49 + 16);
                          v52 = *(_BYTE *)(v58 + v49 + 9);
                        }
                      }
                      else if ( *(_DWORD *)(v58 + v49) == 66 )
                      {
                        v45 = v58 + 40;
                        if ( v58 + 40 <= v59 )
                        {
                          if ( *(_DWORD *)(v58 + v49 + 12) )
                          {
                            v56 = (char *)(v58 + v49 + 32);
                          }
                          v51 = *(_BYTE **)(v58 + v49 + 24);
LABEL_155:
                          v52 = *(_BYTE *)(v58 + v49 + 9);
                          v50 = *(_BYTE *)(v58 + v49 + 8);
LABEL_156:
                          v35 = v70;
LABEL_157:
                          if ( v56 )
                          {
                            v60 = *v56;
                            v54 = 0;
LABEL_160:
                            LOBYTE(v45) = v60 - 8;
                            if ( (v45 & 0x5D) == 0 )
                            {
                              v61 = *(_BYTE *)(v49 + 3);
                              if ( v61 == 1 || !v51 || !v52 )
                              {
                                goto LABEL_179;
                              }
                              LOBYTE(v49) = 0;
                              v45 = (unsigned __int64)&v51[v52];
                              v62 = v51 + 8;
                              if ( (unsigned __int8)((*v51 & 0x7F) - 114) <= 1u )
                              {
                                if ( (unsigned __int64)v62 <= v45 )
                                {
                                  LOBYTE(v49) = 1;
                                  v54 = v51[2];
                                  v53 = v51[1] & 0xF;
                                  v55 = v51[3];
                                }
                              }
                              else
                              {
                                if ( (unsigned __int64)v62 <= v45 )
                                {
                                  v53 = v51[2] & 0xF;
                                  v63 = v52;
                                  if ( (unsigned int)(unsigned __int8)v51[7] + 8 <= v52 )
                                  {
                                    v63 = (unsigned __int8)v51[7] + 8;
                                  }
                                  v45 = (unsigned __int64)(v51 + 13);
                                  v49 = (unsigned __int64)&v51[v63];
                                  if ( (unsigned __int64)(v51 + 13) > v49 )
                                  {
                                    v66 = 0;
                                  }
                                  else
                                  {
                                    v66 = v51[12];
                                  }
                                  if ( (unsigned __int64)(v51 + 14) <= v49 )
                                  {
                                    v55 = *(_BYTE *)v45;
                                  }
                                  LOBYTE(v49) = 1;
                                }
                                v54 = v66;
                              }
                              if ( (_BYTE)v49 )
                              {
                                LOBYTE(v3) = v54;
                                v64 = v55;
                              }
                              else
                              {
LABEL_179:
                                v53 = 0;
                                v64 = 0;
                              }
                              McTemplateK0pduuuuup_EtwWriteTransfer(
                                v45,
                                v49,
                                &Guid,
                                a2,
                                *(_DWORD *)(a2 + 48),
                                v61,
                                v50,
                                v53,
                                v3,
                                v64,
                                a2);
                            }
                          }
                          goto LABEL_184;
                        }
                      }
                    }
                    if ( v68 )
                    {
                      goto LABEL_156;
                    }
                    LODWORD(v45) = v72;
                  }
                }
                v45 = (unsigned int)(v45 + 1);
                ++v57;
                v72 = v45;
                if ( (unsigned int)v45 >= v75 )
                {
                  goto LABEL_156;
                }
              }
            case 0x1B:
              if ( *(_BYTE *)(v46 + 1) == 7 && !*(_DWORD *)(v46 + 8) )
              {
                if ( (byte_140176512 & 0x40) != 0 )
                {
                  v47 = *(int **)(a2 + 56);
                  if ( v47 )
                  {
                    v3 = *v47;
                  }
                  McTemplateK0pqd_EtwWriteTransfer(v45, v46, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
                }
                goto LABEL_184;
              }
              if ( (byte_140176512 & 0x20) == 0 )
              {
LABEL_184:
                IofCompleteRequest((PIRP)a2, 0);
                return v35;
              }
              v48 = &EventPnpRequestComplete;
              break;
            default:
              goto LABEL_184;
          }
          McTemplateK0pd_EtwWriteTransfer(v45, v48, &Guid, a2, *(_DWORD *)(a2 + 48));
          goto LABEL_184;
        }
      }
      else if ( v32 == 5 || !*(_BYTE *)(v2 + 1) || v32 == 1 || v32 == 2 || (v33 = v32 - 3, v32 == 3) )
      {
LABEL_88:
        v34 = RaWmiIrpNormalRequest(a1, v32, (__int64)v76);
        goto LABEL_89;
      }
      if ( v33 != 1 )
      {
        v41 = RaidCompleteWmiIrp(a1, a2);
        if ( v9 == 1094997074 )
        {
          RaidReleaseAdapterRemoveLock(v7);
        }
        else if ( v9 == 1314275652 )
        {
          NvmeAdapterReleaseRemoveLock(v73);
        }
        else
        {
          v42 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v43 = *(_DWORD *)(v42 + *(_QWORD *)(v6 + 40));
          while ( (v43 & 1) == 0 )
          {
            v44 = v43;
            v43 = _InterlockedCompareExchange((volatile signed __int32 *)(v42 + *(_QWORD *)(v6 + 40)), v43 - 2, v43);
            if ( v44 == v43 )
            {
              return v41;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(v6 + 520), 0, 0);
          }
        }
        return v41;
      }
      goto LABEL_88;
    case 1314275652:
      v73 = *(_QWORD *)(a1 + 64);
      v10 = NvmeAdapterAcquireRemoveLock(v73);
      goto LABEL_14;
    case 1431193940:
      v6 = *(_QWORD *)(a1 + 64);
      v10 = RaUnitAcquireRemoveLock(v6, (_IRP *)a2, 1);
      goto LABEL_14;
  }
  v10 = -1073741637;
  v69 = STATUS_NOT_SUPPORTED;
LABEL_15:
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v10;
  if ( v11 )
  {
    goto LABEL_81;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_80;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_81;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v3 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_81;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventPnpRequestComplete;
LABEL_80:
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_81;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_81;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0;
  v18 = 0LL;
  v65 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
      goto LABEL_57;
    }
    goto LABEL_81;
  }
  v23 = 0LL;
  v67 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_81;
  }
  v12 = 0LL;
  v71 = 0;
  v74 = *(_DWORD *)(v16 + 56);
  if ( !v74 )
  {
    goto LABEL_54;
  }
  v24 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_48:
    v12 = (unsigned int)(v12 + 1);
    ++v24;
    v71 = v12;
    if ( (unsigned int)v12 >= v74 )
    {
      goto LABEL_54;
    }
  }
  if ( *(_DWORD *)(v25 + v16) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v25 + v16) - 65);
    if ( *(_DWORD *)(v25 + v16) == 65 )
    {
      v12 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v67 = 1;
        if ( *(_BYTE *)(v25 + v16 + 10) )
        {
          v23 = (char *)(v25 + v16 + 24);
        }
        v17 = *(_BYTE *)(v25 + v16 + 8);
        v18 = *(_BYTE **)(v25 + v16 + 16);
        v19 = *(_BYTE *)(v25 + v16 + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + v16) == 66 )
    {
      v12 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + v16 + 12) )
        {
          v23 = (char *)(v25 + v16 + 32);
        }
        v18 = *(_BYTE **)(v25 + v16 + 24);
        goto LABEL_53;
      }
    }
    goto LABEL_46;
  }
  v12 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_46:
    if ( v67 )
    {
      goto LABEL_54;
    }
    LODWORD(v12) = v71;
    goto LABEL_48;
  }
  if ( *(_BYTE *)(v25 + v16 + 10) )
  {
    v23 = (char *)(v25 + v16 + 24);
  }
  v18 = *(_BYTE **)(v25 + v16 + 16);
LABEL_53:
  v19 = *(_BYTE *)(v25 + v16 + 9);
  v17 = *(_BYTE *)(v25 + v16 + 8);
LABEL_54:
  if ( v23 )
  {
    v27 = *v23;
    v21 = 0;
LABEL_57:
    LOBYTE(v12) = v27 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(v16 + 3);
      if ( v28 == 1 || !v18 || !v19 )
      {
        goto LABEL_76;
      }
      LOBYTE(v16) = 0;
      v12 = (unsigned __int64)&v18[v19];
      v29 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          LOBYTE(v16) = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v30 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v30 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          v16 = (unsigned __int64)&v18[v30];
          if ( (unsigned __int64)(v18 + 13) > v16 )
          {
            v65 = 0;
          }
          else
          {
            v65 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) <= v16 )
          {
            v22 = *(_BYTE *)v12;
          }
          LOBYTE(v16) = 1;
        }
        v21 = v65;
      }
      if ( (_BYTE)v16 )
      {
        LOBYTE(v3) = v21;
        v31 = v22;
      }
      else
      {
LABEL_76:
        v20 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v28, v17, v20, v3, v31, a2);
    }
  }
LABEL_81:
  IofCompleteRequest((PIRP)a2, 0);
  return v69;
}

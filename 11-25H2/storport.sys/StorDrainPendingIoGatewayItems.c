/*
 * XREFs of StorDrainPendingIoGatewayItems
 * Callers:
 *     RaidUnitCancelPendingRequests
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidGetQosEntryForDeviceEntry
 *     RaidSrbStatusToNtStatus
 */

__int64 __fastcall StorDrainPendingIoGatewayItems(__int64 a1, KSPIN_LOCK *a2)
{
  KSPIN_LOCK *v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int *v18; // rax
  __int64 v19; // rcx
  const EVENT_DESCRIPTOR *v20; // rdx
  unsigned __int64 v21; // rdx
  char v22; // si
  char v23; // di
  unsigned __int8 v24; // r10
  _BYTE *v25; // r9
  unsigned __int8 v26; // r11
  char v27; // r13
  char *v28; // rdi
  char v29; // r15
  unsigned int v30; // r12d
  unsigned int v31; // r14d
  unsigned int *v32; // rsi
  __int64 v33; // rax
  unsigned __int64 v34; // r10
  char v35; // cl
  char v36; // r8
  _BYTE *v37; // rcx
  _BYTE *v38; // rax
  unsigned int v39; // eax
  unsigned __int64 v40; // rcx
  char v41; // al
  unsigned __int8 v42; // al
  char v43; // al
  __int64 v44; // rcx
  KSPIN_LOCK *v45; // rdx
  _BYTE *v46; // rcx
  KSPIN_LOCK v47; // rax
  _BYTE *v48; // rbx
  _QWORD *v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // r8
  signed __int32 v54; // eax
  signed __int32 v55; // ett
  __int64 v56; // rcx
  __int64 v57; // rdx
  unsigned int *v58; // rax
  __int64 v59; // rcx
  const EVENT_DESCRIPTOR *v60; // rdx
  unsigned __int64 v61; // rdx
  char v62; // si
  char v63; // di
  unsigned __int8 v64; // r10
  _BYTE *v65; // r9
  unsigned __int8 v66; // r11
  char v67; // r13
  char *v68; // rdi
  char v69; // r15
  unsigned int v70; // r12d
  unsigned int v71; // r14d
  unsigned int *v72; // rsi
  __int64 v73; // rax
  unsigned __int64 v74; // r10
  char v75; // cl
  char v76; // r8
  _BYTE *v77; // rcx
  _BYTE *v78; // rax
  unsigned int v79; // eax
  unsigned __int64 v80; // rcx
  char v81; // al
  unsigned __int8 v82; // al
  char v83; // al
  __int64 v84; // rcx
  __int64 v86; // [rsp+20h] [rbp-79h]
  __int64 v87; // [rsp+28h] [rbp-71h]
  __int64 v88; // [rsp+30h] [rbp-69h]
  __int64 v89; // [rsp+38h] [rbp-61h]
  __int64 v90; // [rsp+40h] [rbp-59h]
  __int64 v91; // [rsp+48h] [rbp-51h]
  unsigned __int8 v92; // [rsp+60h] [rbp-39h]
  unsigned __int8 v93; // [rsp+60h] [rbp-39h]
  char v94; // [rsp+61h] [rbp-38h]
  char v95; // [rsp+61h] [rbp-38h]
  char v96; // [rsp+62h] [rbp-37h]
  char v97; // [rsp+62h] [rbp-37h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  GUID Guid; // [rsp+98h] [rbp-1h] BYREF
  GUID v102; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = a2;
  v3 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(a2, &LockHandle);
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    while ( 1 )
    {
      if ( !*((_DWORD *)v2 + 6) )
      {
        goto LABEL_171;
      }
      v4 = v2 + 1;
      v5 = v2[1];
      if ( *(KSPIN_LOCK **)(v5 + 8) != v2 + 1 )
      {
        goto LABEL_170;
      }
      v6 = *(_QWORD *)v5;
      if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
      {
        goto LABEL_170;
      }
      *v4 = v6;
      v7 = v5 - 120;
      *(_QWORD *)(v6 + 8) = v4;
      _InterlockedDecrement((volatile signed __int32 *)v2 + 6);
      if ( (*(_BYTE *)(v5 + 22) & 0x20) != 0 )
      {
        QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v5);
        v9 = *QosEntryForDeviceEntry;
        if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) != QosEntryForDeviceEntry )
        {
          goto LABEL_170;
        }
        v10 = (_QWORD *)QosEntryForDeviceEntry[1];
        if ( (_QWORD *)*v10 != QosEntryForDeviceEntry )
        {
          goto LABEL_170;
        }
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
      }
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL) + 3LL) = 8;
      v11 = RaidSrbStatusToNtStatus(8);
      *(_QWORD *)(v7 + 56) = 0LL;
      *(_DWORD *)(v7 + 48) = v11;
      v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v13 = *(_DWORD *)(v12 + *(_QWORD *)(v3 + 40));
      while ( (v13 & 1) == 0 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + *(_QWORD *)(v3 + 40)), v13 - 2, v13);
        if ( v14 == v13 )
        {
          goto LABEL_15;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
      }
LABEL_15:
      v15 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(v7 + 141) = -84;
      if ( !v15 )
      {
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)v7, &Guid);
        v17 = *(_QWORD *)(v7 + 184);
        switch ( *(_BYTE *)v17 )
        {
          case 0xE:
            if ( (byte_140176512 & 8) != 0 )
            {
              v20 = &EventNonReadWriteRequestComplete;
LABEL_28:
              LODWORD(v86) = *(_DWORD *)(v7 + 48);
              McTemplateK0pd_EtwWriteTransfer(v16, v20, &Guid, v7, v86);
            }
            break;
          case 0xF:
            if ( byte_140176511 >= 0 )
            {
              break;
            }
            v21 = *(_QWORD *)(v17 + 8);
            v22 = 0;
            v23 = 0;
            v96 = 0;
            v24 = 0;
            v94 = 0;
            v25 = 0LL;
            v92 = 0;
            v26 = 0;
            v27 = 0;
            if ( *(_BYTE *)(v21 + 2) == 40 )
            {
              v28 = 0LL;
              v29 = 0;
              if ( !*(_DWORD *)(v21 + 20) )
              {
                v30 = *(_DWORD *)(v21 + 56);
                v31 = 0;
                if ( v30 )
                {
                  v32 = (unsigned int *)(v21 + 120);
                  do
                  {
                    v33 = *v32;
                    if ( (unsigned int)v33 >= 0x80 )
                    {
                      v34 = *(unsigned int *)(v21 + 16);
                      if ( (unsigned int)v33 < (unsigned int)v34 )
                      {
                        if ( *(_DWORD *)(v33 + v21) == 64 )
                        {
                          if ( v33 + 40 <= v34 )
                          {
                            if ( *(_BYTE *)(v33 + v21 + 10) )
                            {
                              v28 = (char *)((unsigned int)v33 + v21 + 24);
                            }
                            v25 = *(_BYTE **)(v33 + v21 + 16);
                            goto LABEL_43;
                          }
                        }
                        else if ( *(_DWORD *)(v33 + v21) == 65 )
                        {
                          if ( v33 + 56 <= v34 )
                          {
                            v29 = 1;
                            if ( *(_BYTE *)(v33 + v21 + 10) )
                            {
                              v28 = (char *)((unsigned int)v33 + v21 + 24);
                            }
                            v25 = *(_BYTE **)((unsigned int)v33 + v21 + 16);
                            v26 = *(_BYTE *)((unsigned int)v33 + v21 + 9);
                            v96 = *(_BYTE *)(v33 + v21 + 8);
                          }
                        }
                        else if ( *(_DWORD *)(v33 + v21) == 66 && v33 + 40 <= v34 )
                        {
                          if ( *(_DWORD *)(v33 + v21 + 12) )
                          {
                            v28 = (char *)(v33 + v21 + 32);
                          }
                          v25 = *(_BYTE **)(v33 + v21 + 24);
LABEL_43:
                          v22 = *(_BYTE *)(v33 + v21 + 8);
                          v26 = *(_BYTE *)(v33 + v21 + 9);
                          goto LABEL_52;
                        }
                        if ( v29 )
                        {
                          break;
                        }
                      }
                    }
                    ++v31;
                    ++v32;
                  }
                  while ( v31 < v30 );
                  v22 = v96;
LABEL_52:
                  v24 = 0;
                }
                if ( v28 )
                {
                  v35 = *v28;
                  v23 = 0;
LABEL_59:
                  if ( ((v35 - 8) & 0x5D) == 0 )
                  {
                    v36 = *(_BYTE *)(v21 + 3);
                    if ( v36 == 1 || !v25 || !v26 )
                    {
                      goto LABEL_79;
                    }
                    LOBYTE(v21) = 0;
                    v37 = &v25[v26];
                    v38 = v25 + 8;
                    if ( (unsigned __int8)((*v25 & 0x7F) - 114) <= 1u )
                    {
                      if ( v38 <= v37 )
                      {
                        LOBYTE(v21) = 1;
                        v23 = v25[2];
                        v27 = v25[1] & 0xF;
                        v24 = v25[3];
                      }
                    }
                    else
                    {
                      if ( v38 <= v37 )
                      {
                        v21 = (unsigned __int64)(v25 + 13);
                        v27 = v25[2] & 0xF;
                        v39 = v26;
                        if ( (unsigned int)(unsigned __int8)v25[7] + 8 <= v26 )
                        {
                          v39 = (unsigned __int8)v25[7] + 8;
                        }
                        v40 = (unsigned __int64)&v25[v39];
                        if ( v21 > v40 )
                        {
                          v41 = 0;
                        }
                        else
                        {
                          v41 = v25[12];
                        }
                        v94 = v41;
                        if ( (unsigned __int64)(v25 + 14) > v40 )
                        {
                          v42 = 0;
                        }
                        else
                        {
                          v42 = *(_BYTE *)v21;
                        }
                        v92 = v42;
                        LOBYTE(v21) = 1;
                      }
                      v24 = v92;
                      v23 = v94;
                    }
                    if ( (_BYTE)v21 )
                    {
                      v43 = v23;
                      v44 = v24;
                    }
                    else
                    {
LABEL_79:
                      v27 = 0;
                      v43 = 0;
                      v44 = 0LL;
                    }
                    LOBYTE(v91) = v44;
                    LOBYTE(v90) = v43;
                    LOBYTE(v89) = v27;
                    LOBYTE(v88) = v22;
                    LOBYTE(v87) = v36;
                    LODWORD(v86) = *(_DWORD *)(v7 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v44, v21, &Guid, v7, v86, v87, v88, v89, v90, v91, v7);
                  }
                }
              }
            }
            else
            {
              v35 = *(_BYTE *)(v21 + 72);
              v25 = *(_BYTE **)(v21 + 32);
              v26 = *(_BYTE *)(v21 + 11);
              v22 = *(_BYTE *)(v21 + 4);
              if ( !*(_BYTE *)(v21 + 2) )
              {
                goto LABEL_59;
              }
            }
            v3 = a1;
            break;
          case 0x1B:
            if ( *(_BYTE *)(v17 + 1) != 7 || *(_DWORD *)(v17 + 8) )
            {
              if ( (byte_140176512 & 0x20) == 0 )
              {
                break;
              }
              v20 = &EventPnpRequestComplete;
              goto LABEL_28;
            }
            if ( (byte_140176512 & 0x40) != 0 )
            {
              v18 = *(unsigned int **)(v7 + 56);
              if ( v18 )
              {
                v19 = *v18;
              }
              else
              {
                v19 = 0LL;
              }
              LODWORD(v87) = *(_DWORD *)(v7 + 48);
              LODWORD(v86) = v19;
              McTemplateK0pqd_EtwWriteTransfer(v19, v17, &Guid, v7, v86, v87);
            }
            break;
          default:
            break;
        }
      }
      IofCompleteRequest((PIRP)v7, 0);
      v2 = a2;
    }
  }
  if ( *((_DWORD *)v2 + 6) )
  {
    v45 = v2 + 1;
    for ( *(_QWORD *)&Guid.Data1 = v2 + 1; ; v45 = *(KSPIN_LOCK **)&Guid.Data1 )
    {
      v46 = (_BYTE *)*v45;
      if ( *(KSPIN_LOCK **)(*v45 + 8) != v45 || (v47 = *(_QWORD *)v46, *(_BYTE **)(*(_QWORD *)v46 + 8LL) != v46) )
      {
LABEL_170:
        __fastfail(3u);
      }
      *v45 = v47;
      v48 = v46 - 120;
      *(_QWORD *)(v47 + 8) = v45;
      --*((_DWORD *)v2 + 6);
      if ( (v46[22] & 0x20) != 0 )
      {
        v49 = (_QWORD *)RaidGetQosEntryForDeviceEntry((__int64)v46);
        v50 = *v49;
        if ( *(_QWORD **)(*v49 + 8LL) != v49 )
        {
          goto LABEL_170;
        }
        v51 = (_QWORD *)v49[1];
        if ( (_QWORD *)*v51 != v49 )
        {
          goto LABEL_170;
        }
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
      }
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v48 + 23) + 8LL) + 3LL) = 8;
      v52 = RaidSrbStatusToNtStatus(8);
      *((_QWORD *)v48 + 7) = 0LL;
      *((_DWORD *)v48 + 12) = v52;
      v53 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v54 = *(_DWORD *)(v53 + *(_QWORD *)(v3 + 40));
      while ( (v54 & 1) == 0 )
      {
        v55 = v54;
        v54 = _InterlockedCompareExchange((volatile signed __int32 *)(v53 + *(_QWORD *)(v3 + 40)), v54 - 2, v54);
        if ( v55 == v54 )
        {
          goto LABEL_99;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
      }
LABEL_99:
      v15 = StorEtwLoggingEnabled == 0;
      v48[141] = -84;
      if ( !v15 )
      {
        v102 = 0LL;
        IoGetActivityIdIrp((PIRP)v48, &v102);
        v57 = *((_QWORD *)v48 + 23);
        switch ( *(_BYTE *)v57 )
        {
          case 0xE:
            if ( (byte_140176512 & 8) != 0 )
            {
              v60 = &EventNonReadWriteRequestComplete;
LABEL_112:
              LODWORD(v86) = *((_DWORD *)v48 + 12);
              McTemplateK0pd_EtwWriteTransfer(v56, v60, &v102, v48, v86);
            }
            break;
          case 0xF:
            if ( byte_140176511 >= 0 )
            {
              break;
            }
            v61 = *(_QWORD *)(v57 + 8);
            v62 = 0;
            v63 = 0;
            v97 = 0;
            v64 = 0;
            v95 = 0;
            v65 = 0LL;
            v93 = 0;
            v66 = 0;
            v67 = 0;
            if ( *(_BYTE *)(v61 + 2) == 40 )
            {
              v68 = 0LL;
              v69 = 0;
              if ( !*(_DWORD *)(v61 + 20) )
              {
                v70 = *(_DWORD *)(v61 + 56);
                v71 = 0;
                if ( v70 )
                {
                  v72 = (unsigned int *)(v61 + 120);
                  do
                  {
                    v73 = *v72;
                    if ( (unsigned int)v73 >= 0x80 )
                    {
                      v74 = *(unsigned int *)(v61 + 16);
                      if ( (unsigned int)v73 < (unsigned int)v74 )
                      {
                        if ( *(_DWORD *)(v73 + v61) == 64 )
                        {
                          if ( v73 + 40 <= v74 )
                          {
                            if ( *(_BYTE *)(v73 + v61 + 10) )
                            {
                              v68 = (char *)((unsigned int)v73 + v61 + 24);
                            }
                            v65 = *(_BYTE **)(v73 + v61 + 16);
                            goto LABEL_127;
                          }
                        }
                        else if ( *(_DWORD *)(v73 + v61) == 65 )
                        {
                          if ( v73 + 56 <= v74 )
                          {
                            v69 = 1;
                            if ( *(_BYTE *)(v73 + v61 + 10) )
                            {
                              v68 = (char *)((unsigned int)v73 + v61 + 24);
                            }
                            v65 = *(_BYTE **)((unsigned int)v73 + v61 + 16);
                            v66 = *(_BYTE *)((unsigned int)v73 + v61 + 9);
                            v97 = *(_BYTE *)(v73 + v61 + 8);
                          }
                        }
                        else if ( *(_DWORD *)(v73 + v61) == 66 && v73 + 40 <= v74 )
                        {
                          if ( *(_DWORD *)(v73 + v61 + 12) )
                          {
                            v68 = (char *)(v73 + v61 + 32);
                          }
                          v65 = *(_BYTE **)(v73 + v61 + 24);
LABEL_127:
                          v62 = *(_BYTE *)(v73 + v61 + 8);
                          v66 = *(_BYTE *)(v73 + v61 + 9);
                          goto LABEL_136;
                        }
                        if ( v69 )
                        {
                          break;
                        }
                      }
                    }
                    ++v71;
                    ++v72;
                  }
                  while ( v71 < v70 );
                  v62 = v97;
LABEL_136:
                  v64 = 0;
                }
                v2 = a2;
                if ( v68 )
                {
                  v75 = *v68;
                  v63 = 0;
LABEL_143:
                  if ( ((v75 - 8) & 0x5D) == 0 )
                  {
                    v76 = *(_BYTE *)(v61 + 3);
                    if ( v76 == 1 || !v65 || !v66 )
                    {
                      goto LABEL_163;
                    }
                    LOBYTE(v61) = 0;
                    v77 = &v65[v66];
                    v78 = v65 + 8;
                    if ( (unsigned __int8)((*v65 & 0x7F) - 114) <= 1u )
                    {
                      if ( v78 <= v77 )
                      {
                        LOBYTE(v61) = 1;
                        v63 = v65[2];
                        v67 = v65[1] & 0xF;
                        v64 = v65[3];
                      }
                    }
                    else
                    {
                      if ( v78 <= v77 )
                      {
                        v61 = (unsigned __int64)(v65 + 13);
                        v67 = v65[2] & 0xF;
                        v79 = v66;
                        if ( (unsigned int)(unsigned __int8)v65[7] + 8 <= v66 )
                        {
                          v79 = (unsigned __int8)v65[7] + 8;
                        }
                        v80 = (unsigned __int64)&v65[v79];
                        if ( v61 > v80 )
                        {
                          v81 = 0;
                        }
                        else
                        {
                          v81 = v65[12];
                        }
                        v95 = v81;
                        if ( (unsigned __int64)(v65 + 14) > v80 )
                        {
                          v82 = 0;
                        }
                        else
                        {
                          v82 = *(_BYTE *)v61;
                        }
                        v93 = v82;
                        LOBYTE(v61) = 1;
                      }
                      v64 = v93;
                      v63 = v95;
                    }
                    if ( (_BYTE)v61 )
                    {
                      v83 = v63;
                      v84 = v64;
                    }
                    else
                    {
LABEL_163:
                      v67 = 0;
                      v83 = 0;
                      v84 = 0LL;
                    }
                    LOBYTE(v91) = v84;
                    LOBYTE(v90) = v83;
                    LOBYTE(v89) = v67;
                    LOBYTE(v88) = v62;
                    LOBYTE(v87) = v76;
                    LODWORD(v86) = *((_DWORD *)v48 + 12);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v84, v61, &v102, v48, v86, v87, v88, v89, v90, v91, v48);
                  }
                }
              }
            }
            else
            {
              v75 = *(_BYTE *)(v61 + 72);
              v65 = *(_BYTE **)(v61 + 32);
              v66 = *(_BYTE *)(v61 + 11);
              v62 = *(_BYTE *)(v61 + 4);
              if ( !*(_BYTE *)(v61 + 2) )
              {
                goto LABEL_143;
              }
            }
            v3 = a1;
            break;
          case 0x1B:
            if ( *(_BYTE *)(v57 + 1) != 7 || *(_DWORD *)(v57 + 8) )
            {
              if ( (byte_140176512 & 0x20) == 0 )
              {
                break;
              }
              v60 = &EventPnpRequestComplete;
              goto LABEL_112;
            }
            if ( (byte_140176512 & 0x40) != 0 )
            {
              v58 = (unsigned int *)*((_QWORD *)v48 + 7);
              if ( v58 )
              {
                v59 = *v58;
              }
              else
              {
                v59 = 0LL;
              }
              LODWORD(v87) = *((_DWORD *)v48 + 12);
              LODWORD(v86) = v59;
              McTemplateK0pqd_EtwWriteTransfer(v59, v57, &v102, v48, v86, v87);
            }
            break;
          default:
            break;
        }
      }
      IofCompleteRequest((PIRP)v48, 0);
      if ( !*((_DWORD *)v2 + 6) )
      {
        break;
      }
    }
  }
LABEL_171:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}

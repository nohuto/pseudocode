/*
 * XREFs of NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl
 * Callers:
 *     NvmeNamespaceStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterQueryLedState
 */

__int64 __fastcall NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl(__int64 a1, __int64 a2)
{
  int v2; // ebx
  _DWORD *v3; // rsi
  size_t v5; // r15
  __int64 v6; // r14
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  GUID *v11; // r8
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // r15
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  GUID *p_Guid; // r8
  GUID *v30; // r8
  int *v31; // rax
  char v32; // r15
  _BYTE *v33; // r9
  unsigned __int8 v34; // r10
  char v35; // si
  char v36; // r11
  char v37; // r12
  char *v38; // r11
  unsigned int *v39; // r13
  __int64 v40; // rax
  unsigned __int64 v41; // r14
  char v42; // cl
  char v43; // r8
  _BYTE *v44; // rax
  unsigned int v45; // eax
  char v46; // al
  unsigned int v47; // r14d
  int v48; // ecx
  unsigned __int64 v49; // rcx
  __int64 v50; // rdx
  int *v51; // rax
  GUID *v52; // r8
  const EVENT_DESCRIPTOR *v53; // rdx
  unsigned __int64 v54; // rdx
  char v55; // r15
  _BYTE *v56; // r9
  unsigned __int8 v57; // r10
  char v58; // si
  char v59; // r11
  char v60; // r12
  char *v61; // r11
  unsigned int *v62; // r13
  __int64 v63; // rax
  unsigned __int64 v64; // r14
  char v65; // cl
  char v66; // r8
  _BYTE *v67; // rax
  unsigned int v68; // eax
  char v69; // al
  GUID *v70; // r8
  GUID *v71; // r8
  __int64 v72; // rcx
  __int64 v73; // rdx
  unsigned int *v74; // rax
  __int64 v75; // rcx
  const EVENT_DESCRIPTOR *v76; // rdx
  unsigned __int64 v77; // rdx
  char v78; // r15
  _BYTE *v79; // r9
  unsigned __int8 v80; // r10
  char v81; // si
  char v82; // r13
  unsigned __int8 v83; // r12
  char *v84; // r11
  unsigned int v85; // ecx
  unsigned int v86; // r8d
  unsigned int *v87; // rax
  __int64 v88; // rax
  unsigned __int64 v89; // r14
  char v90; // cl
  char v91; // r8
  _BYTE *v92; // rcx
  _BYTE *v93; // rax
  unsigned int v94; // eax
  char v95; // al
  __int64 v96; // rcx
  int LedState; // eax
  int *v98; // rax
  char v99; // r15
  _BYTE *v100; // r9
  unsigned __int8 v101; // r10
  char v102; // r11
  char v103; // r13
  char v104; // r12
  char *v105; // rsi
  unsigned int v106; // r8d
  unsigned int *v107; // rax
  __int64 v108; // rax
  unsigned __int64 v109; // r14
  char v110; // cl
  char v111; // r8
  _BYTE *v112; // rax
  unsigned int v113; // eax
  unsigned __int64 v114; // r8
  char v115; // al
  char v117; // [rsp+28h] [rbp-81h]
  char v118; // [rsp+28h] [rbp-81h]
  char v119; // [rsp+30h] [rbp-79h]
  char v120; // [rsp+30h] [rbp-79h]
  char v121; // [rsp+38h] [rbp-71h]
  char v122; // [rsp+38h] [rbp-71h]
  char v123; // [rsp+40h] [rbp-69h]
  char v124; // [rsp+40h] [rbp-69h]
  char v125; // [rsp+48h] [rbp-61h]
  char v126; // [rsp+48h] [rbp-61h]
  __int64 v127; // [rsp+50h] [rbp-59h]
  __int64 v128; // [rsp+50h] [rbp-59h]
  char v129; // [rsp+60h] [rbp-49h]
  char v130; // [rsp+60h] [rbp-49h]
  char v131; // [rsp+60h] [rbp-49h]
  char v132; // [rsp+61h] [rbp-48h]
  char v133; // [rsp+61h] [rbp-48h]
  char v134; // [rsp+61h] [rbp-48h]
  char v135; // [rsp+61h] [rbp-48h]
  char v136; // [rsp+61h] [rbp-48h]
  int v137; // [rsp+64h] [rbp-45h]
  int v138; // [rsp+64h] [rbp-45h]
  unsigned int v139; // [rsp+64h] [rbp-45h]
  int v140; // [rsp+68h] [rbp-41h]
  int v141; // [rsp+68h] [rbp-41h]
  int v142; // [rsp+68h] [rbp-41h]
  unsigned int v143; // [rsp+68h] [rbp-41h]
  unsigned int v144; // [rsp+70h] [rbp-39h]
  unsigned int v145; // [rsp+70h] [rbp-39h]
  unsigned int v146; // [rsp+70h] [rbp-39h]
  unsigned __int64 v147; // [rsp+70h] [rbp-39h]
  int v148; // [rsp+70h] [rbp-39h]
  GUID Guid; // [rsp+78h] [rbp-31h] BYREF
  GUID v150; // [rsp+88h] [rbp-21h] BYREF
  GUID v151; // [rsp+98h] [rbp-11h] BYREF
  GUID v152; // [rsp+A8h] [rbp-1h] BYREF
  GUID v153; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = 0;
  v3 = *(_DWORD **)(a2 + 24);
  v137 = 0;
  v5 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 400) + 184LL) & 0x40000000) == 0 )
  {
    v7 = StorEtwLoggingEnabled == 0;
    v138 = -1073741637;
    *(_DWORD *)(a2 + 48) = -1073741637;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v7 )
    {
      goto LABEL_138;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v9 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v9 )
    {
      case 0xE:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_138;
        }
        v12 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_138;
        }
        v13 = *(_QWORD *)(v9 + 8);
        v14 = 0;
        v15 = 0LL;
        v129 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        if ( *(_BYTE *)(v13 + 2) == 40 )
        {
          v20 = 0LL;
          v132 = 0;
          if ( *(_DWORD *)(v13 + 20) )
          {
            goto LABEL_138;
          }
          v8 = 0LL;
          v140 = 0;
          v144 = *(_DWORD *)(v13 + 56);
          if ( !v144 )
          {
            goto LABEL_41;
          }
          v21 = (unsigned int *)(v13 + 120);
          while ( 1 )
          {
            v22 = *v21;
            if ( (unsigned int)v22 >= 0x80 )
            {
              v23 = *(unsigned int *)(v13 + 16);
              if ( (unsigned int)v22 < (unsigned int)v23 )
              {
                if ( *(_DWORD *)(v22 + v13) == 64 )
                {
                  v8 = v22 + 40;
                  if ( v22 + 40 <= v23 )
                  {
                    if ( *(_BYTE *)(v22 + v13 + 10) )
                    {
                      v20 = (char *)(v22 + v13 + 24);
                    }
                    v15 = *(_BYTE **)(v22 + v13 + 16);
LABEL_40:
                    v16 = *(_BYTE *)(v22 + v13 + 9);
                    v14 = *(_BYTE *)(v22 + v13 + 8);
LABEL_41:
                    if ( v20 )
                    {
                      v24 = *v20;
                      v18 = 0;
                      goto LABEL_44;
                    }
                    goto LABEL_138;
                  }
                }
                else
                {
                  v8 = (unsigned int)(*(_DWORD *)(v22 + v13) - 65);
                  if ( *(_DWORD *)(v22 + v13) == 65 )
                  {
                    v8 = v22 + 56;
                    if ( v22 + 56 <= v23 )
                    {
                      v132 = 1;
                      if ( *(_BYTE *)(v22 + v13 + 10) )
                      {
                        v20 = (char *)(v22 + v13 + 24);
                      }
                      v14 = *(_BYTE *)(v22 + v13 + 8);
                      v15 = *(_BYTE **)(v22 + v13 + 16);
                      v16 = *(_BYTE *)(v22 + v13 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v22 + v13) == 66 )
                  {
                    v8 = v22 + 40;
                    if ( v22 + 40 <= v23 )
                    {
                      if ( *(_DWORD *)(v22 + v13 + 12) )
                      {
                        v20 = (char *)(v22 + v13 + 32);
                      }
                      v15 = *(_BYTE **)(v22 + v13 + 24);
                      goto LABEL_40;
                    }
                  }
                }
                if ( v132 )
                {
                  goto LABEL_41;
                }
                LODWORD(v8) = v140;
              }
            }
            v8 = (unsigned int)(v8 + 1);
            ++v21;
            v140 = v8;
            if ( (unsigned int)v8 >= v144 )
            {
              goto LABEL_41;
            }
          }
        }
        v24 = *(_BYTE *)(v13 + 72);
        v15 = *(_BYTE **)(v13 + 32);
        v16 = *(_BYTE *)(v13 + 11);
        v14 = *(_BYTE *)(v13 + 4);
        if ( *(_BYTE *)(v13 + 2) )
        {
          goto LABEL_138;
        }
LABEL_44:
        LOBYTE(v8) = v24 - 8;
        if ( (v8 & 0x5D) == 0 )
        {
          v25 = *(_BYTE *)(v13 + 3);
          if ( v25 == 1 || !v15 || !v16 )
          {
            goto LABEL_63;
          }
          LOBYTE(v13) = 0;
          v8 = (unsigned __int64)&v15[v16];
          v26 = v15 + 8;
          if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
          {
            if ( (unsigned __int64)v26 <= v8 )
            {
              LOBYTE(v13) = 1;
              v18 = v15[2];
              v17 = v15[1] & 0xF;
              v19 = v15[3];
            }
          }
          else
          {
            if ( (unsigned __int64)v26 <= v8 )
            {
              v17 = v15[2] & 0xF;
              v27 = v16;
              if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
              {
                v27 = (unsigned __int8)v15[7] + 8;
              }
              v8 = (unsigned __int64)(v15 + 13);
              v13 = (unsigned __int64)&v15[v27];
              if ( (unsigned __int64)(v15 + 13) > v13 )
              {
                v129 = 0;
              }
              else
              {
                v129 = v15[12];
              }
              if ( (unsigned __int64)(v15 + 14) <= v13 )
              {
                v19 = *(_BYTE *)v8;
              }
              LOBYTE(v13) = 1;
            }
            v18 = v129;
          }
          if ( (_BYTE)v13 )
          {
            LOBYTE(v2) = v18;
            v28 = v19;
          }
          else
          {
LABEL_63:
            v17 = 0;
            v28 = 0;
          }
          v127 = a2;
          v125 = v28;
          v123 = v2;
          v121 = v17;
          v119 = v14;
          v117 = v25;
          p_Guid = &Guid;
          goto LABEL_133;
        }
LABEL_138:
        v47 = v138;
        goto LABEL_351;
      case 0x1B:
        if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
        {
          if ( (byte_140176522 & 0x40) == 0 )
          {
            goto LABEL_138;
          }
          v10 = *(int **)(a2 + 56);
          if ( v10 )
          {
            v2 = *v10;
          }
          v11 = &Guid;
LABEL_79:
          McTemplateK0pqd_EtwWriteTransfer(v8, v9, v11, a2, v2, *(_DWORD *)(a2 + 48));
          goto LABEL_138;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
          goto LABEL_138;
        }
        v12 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_138;
    }
    v30 = &Guid;
    goto LABEL_137;
  }
  if ( !v3 )
  {
    v7 = StorEtwLoggingEnabled == 0;
    v138 = -1073741811;
    *(_DWORD *)(a2 + 48) = -1073741811;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v7 )
    {
      goto LABEL_138;
    }
    v150 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v150);
    v9 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v9 )
    {
      case 0xE:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_138;
        }
        v12 = &EventNonReadWriteRequestComplete;
        break;
      case 0xF:
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_138;
        }
        v13 = *(_QWORD *)(v9 + 8);
        v32 = 0;
        v33 = 0LL;
        v130 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        if ( *(_BYTE *)(v13 + 2) != 40 )
        {
          v42 = *(_BYTE *)(v13 + 72);
          v33 = *(_BYTE **)(v13 + 32);
          v34 = *(_BYTE *)(v13 + 11);
          v32 = *(_BYTE *)(v13 + 4);
          if ( *(_BYTE *)(v13 + 2) )
          {
            goto LABEL_138;
          }
          goto LABEL_112;
        }
        v38 = 0LL;
        v133 = 0;
        if ( *(_DWORD *)(v13 + 20) )
        {
          goto LABEL_138;
        }
        v8 = 0LL;
        v141 = 0;
        v145 = *(_DWORD *)(v13 + 56);
        if ( !v145 )
        {
          goto LABEL_109;
        }
        v39 = (unsigned int *)(v13 + 120);
        while ( 1 )
        {
          v40 = *v39;
          if ( (unsigned int)v40 >= 0x80 )
          {
            v41 = *(unsigned int *)(v13 + 16);
            if ( (unsigned int)v40 < (unsigned int)v41 )
            {
              if ( *(_DWORD *)(v40 + v13) == 64 )
              {
                v8 = v40 + 40;
                if ( v40 + 40 <= v41 )
                {
                  if ( *(_BYTE *)(v40 + v13 + 10) )
                  {
                    v38 = (char *)(v40 + v13 + 24);
                  }
                  v33 = *(_BYTE **)(v40 + v13 + 16);
LABEL_108:
                  v34 = *(_BYTE *)(v40 + v13 + 9);
                  v32 = *(_BYTE *)(v40 + v13 + 8);
LABEL_109:
                  if ( !v38 )
                  {
                    goto LABEL_138;
                  }
                  v42 = *v38;
                  v36 = 0;
LABEL_112:
                  LOBYTE(v8) = v42 - 8;
                  if ( (v8 & 0x5D) != 0 )
                  {
                    goto LABEL_138;
                  }
                  v43 = *(_BYTE *)(v13 + 3);
                  if ( v43 == 1 || !v33 || !v34 )
                  {
                    goto LABEL_131;
                  }
                  LOBYTE(v13) = 0;
                  v8 = (unsigned __int64)&v33[v34];
                  v44 = v33 + 8;
                  if ( (unsigned __int8)((*v33 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v44 <= v8 )
                    {
                      LOBYTE(v13) = 1;
                      v36 = v33[2];
                      v35 = v33[1] & 0xF;
                      v37 = v33[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v44 <= v8 )
                    {
                      v35 = v33[2] & 0xF;
                      v45 = v34;
                      if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
                      {
                        v45 = (unsigned __int8)v33[7] + 8;
                      }
                      v8 = (unsigned __int64)(v33 + 13);
                      v13 = (unsigned __int64)&v33[v45];
                      if ( (unsigned __int64)(v33 + 13) > v13 )
                      {
                        v130 = 0;
                      }
                      else
                      {
                        v130 = v33[12];
                      }
                      if ( (unsigned __int64)(v33 + 14) <= v13 )
                      {
                        v37 = *(_BYTE *)v8;
                      }
                      LOBYTE(v13) = 1;
                    }
                    v36 = v130;
                  }
                  if ( (_BYTE)v13 )
                  {
                    LOBYTE(v2) = v36;
                    v46 = v37;
                  }
                  else
                  {
LABEL_131:
                    v35 = 0;
                    v46 = 0;
                  }
                  v127 = a2;
                  v125 = v46;
                  v123 = v2;
                  v121 = v35;
                  v119 = v32;
                  v117 = v43;
                  p_Guid = &v150;
LABEL_133:
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v8,
                    v13,
                    p_Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v117,
                    v119,
                    v121,
                    v123,
                    v125,
                    v127);
                  goto LABEL_138;
                }
              }
              else
              {
                v8 = (unsigned int)(*(_DWORD *)(v40 + v13) - 65);
                if ( *(_DWORD *)(v40 + v13) == 65 )
                {
                  v8 = v40 + 56;
                  if ( v40 + 56 <= v41 )
                  {
                    v133 = 1;
                    if ( *(_BYTE *)(v40 + v13 + 10) )
                    {
                      v38 = (char *)(v40 + v13 + 24);
                    }
                    v32 = *(_BYTE *)(v40 + v13 + 8);
                    v33 = *(_BYTE **)(v40 + v13 + 16);
                    v34 = *(_BYTE *)(v40 + v13 + 9);
                  }
                }
                else if ( *(_DWORD *)(v40 + v13) == 66 )
                {
                  v8 = v40 + 40;
                  if ( v40 + 40 <= v41 )
                  {
                    if ( *(_DWORD *)(v40 + v13 + 12) )
                    {
                      v38 = (char *)(v40 + v13 + 32);
                    }
                    v33 = *(_BYTE **)(v40 + v13 + 24);
                    goto LABEL_108;
                  }
                }
              }
              if ( v133 )
              {
                goto LABEL_109;
              }
              LODWORD(v8) = v141;
            }
          }
          v8 = (unsigned int)(v8 + 1);
          ++v39;
          v141 = v8;
          if ( (unsigned int)v8 >= v145 )
          {
            goto LABEL_109;
          }
        }
      case 0x1B:
        if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
        {
          if ( (byte_140176522 & 0x40) == 0 )
          {
            goto LABEL_138;
          }
          v31 = *(int **)(a2 + 56);
          if ( v31 )
          {
            v2 = *v31;
          }
          v11 = &v150;
          goto LABEL_79;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
          goto LABEL_138;
        }
        v12 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_138;
    }
    v30 = &v150;
LABEL_137:
    McTemplateK0pd_EtwWriteTransfer(v8, v12, v30, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_138;
  }
  v48 = v3[1];
  if ( !v48 )
  {
    if ( (unsigned int)v5 >= 0x10 )
    {
      if ( (*(_DWORD *)(v6 + 144) & 0x40000) != 0
        || (LedState = NvmeAdapterQueryLedState(
                         *(_DEVICE_OBJECT **)(v6 + 8),
                         (unsigned int *)(*(_QWORD *)(v6 + 576) + 160LL)),
            v137 = LedState,
            LedState >= 0) )
      {
        memset_0(v3, 0, v5);
        *v3 = 16;
        v3[1] = 16;
        *((_QWORD *)v3 + 1) = *(unsigned int *)(*(_QWORD *)(v6 + 576) + 160LL);
        *(_QWORD *)(a2 + 56) = 16LL;
        v47 = v137;
        goto LABEL_283;
      }
      v137 = LedState;
      v47 = LedState;
      if ( LedState == -2147483643 )
      {
LABEL_283:
        v7 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(a2 + 141) = -84;
        *(_DWORD *)(a2 + 48) = v47;
        if ( v7 )
        {
          goto LABEL_351;
        }
        v153 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v153);
        v50 = *(_QWORD *)(a2 + 184);
        switch ( *(_BYTE *)v50 )
        {
          case 0xE:
            if ( (byte_140176522 & 8) == 0 )
            {
              goto LABEL_351;
            }
            v53 = &EventNonReadWriteRequestComplete;
            break;
          case 0xF:
            if ( byte_140176521 >= 0 )
            {
              goto LABEL_351;
            }
            v54 = *(_QWORD *)(v50 + 8);
            v99 = 0;
            v100 = 0LL;
            v101 = 0;
            v102 = 0;
            v103 = 0;
            v104 = 0;
            if ( *(_BYTE *)(v54 + 2) != 40 )
            {
              v110 = *(_BYTE *)(v54 + 72);
              v100 = *(_BYTE **)(v54 + 32);
              v101 = *(_BYTE *)(v54 + 11);
              v99 = *(_BYTE *)(v54 + 4);
              if ( *(_BYTE *)(v54 + 2) )
              {
                goto LABEL_351;
              }
              goto LABEL_327;
            }
            v105 = 0LL;
            v136 = 0;
            if ( *(_DWORD *)(v54 + 20) )
            {
              goto LABEL_351;
            }
            v49 = 0LL;
            v148 = 0;
            v143 = *(_DWORD *)(v54 + 56);
            if ( !v143 )
            {
              goto LABEL_324;
            }
            v106 = *(_DWORD *)(v54 + 56);
            v107 = (unsigned int *)(v54 + 120);
            *(_QWORD *)&Guid.Data1 = v54 + 120;
            while ( 1 )
            {
              v108 = *v107;
              if ( (unsigned int)v108 >= 0x80 )
              {
                v109 = *(unsigned int *)(v54 + 16);
                if ( (unsigned int)v108 < (unsigned int)v109 )
                {
                  if ( *(_DWORD *)(v108 + v54) == 64 )
                  {
                    v49 = v108 + 40;
                    if ( v108 + 40 <= v109 )
                    {
                      if ( *(_BYTE *)(v108 + v54 + 10) )
                      {
                        v105 = (char *)(v108 + v54 + 24);
                      }
                      v100 = *(_BYTE **)(v108 + v54 + 16);
                      goto LABEL_322;
                    }
                  }
                  else
                  {
                    v49 = (unsigned int)(*(_DWORD *)(v108 + v54) - 65);
                    if ( *(_DWORD *)(v108 + v54) == 65 )
                    {
                      v49 = v108 + 56;
                      if ( v108 + 56 <= v109 )
                      {
                        v136 = 1;
                        if ( *(_BYTE *)(v108 + v54 + 10) )
                        {
                          v105 = (char *)(v108 + v54 + 24);
                        }
                        v99 = *(_BYTE *)(v108 + v54 + 8);
                        v100 = *(_BYTE **)(v108 + v54 + 16);
                        v101 = *(_BYTE *)(v108 + v54 + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v108 + v54) == 66 )
                    {
                      v49 = v108 + 40;
                      if ( v108 + 40 <= v109 )
                      {
                        if ( *(_DWORD *)(v108 + v54 + 12) )
                        {
                          v105 = (char *)(v108 + v54 + 32);
                        }
                        v100 = *(_BYTE **)(v108 + v54 + 24);
LABEL_322:
                        v101 = *(_BYTE *)(v108 + v54 + 9);
                        v99 = *(_BYTE *)(v108 + v54 + 8);
LABEL_323:
                        v47 = v137;
LABEL_324:
                        if ( !v105 )
                        {
                          goto LABEL_351;
                        }
                        v110 = *v105;
LABEL_327:
                        LOBYTE(v49) = v110 - 8;
                        if ( (v49 & 0x5D) != 0 )
                        {
                          goto LABEL_351;
                        }
                        if ( *(_BYTE *)(v54 + 3) == 1 || !v100 || !v101 )
                        {
                          goto LABEL_344;
                        }
                        v111 = 0;
                        v49 = (unsigned __int64)&v100[v101];
                        v112 = v100 + 8;
                        if ( (unsigned __int8)((*v100 & 0x7F) - 114) <= 1u )
                        {
                          if ( (unsigned __int64)v112 <= v49 )
                          {
                            v103 = v100[2];
                            v102 = v100[1] & 0xF;
                            v104 = v100[3];
                            goto LABEL_341;
                          }
                        }
                        else if ( (unsigned __int64)v112 <= v49 )
                        {
                          v102 = v100[2] & 0xF;
                          v113 = v101;
                          if ( (unsigned int)(unsigned __int8)v100[7] + 8 <= v101 )
                          {
                            v113 = (unsigned __int8)v100[7] + 8;
                          }
                          v49 = (unsigned __int64)(v100 + 13);
                          v114 = (unsigned __int64)&v100[v113];
                          if ( (unsigned __int64)(v100 + 13) <= v114 )
                          {
                            v103 = v100[12];
                          }
                          if ( (unsigned __int64)(v100 + 14) <= v114 )
                          {
                            v104 = *(_BYTE *)v49;
                          }
LABEL_341:
                          v111 = 1;
                        }
                        if ( v111 )
                        {
                          LOBYTE(v2) = v103;
                          v115 = v104;
                        }
                        else
                        {
LABEL_344:
                          v102 = 0;
                          v115 = 0;
                        }
                        v128 = a2;
                        v70 = &v153;
                        v126 = v115;
                        v124 = v2;
                        v122 = v102;
                        v120 = v99;
                        v118 = *(_BYTE *)(v54 + 3);
LABEL_346:
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v49,
                          v54,
                          v70,
                          a2,
                          *(_DWORD *)(a2 + 48),
                          v118,
                          v120,
                          v122,
                          v124,
                          v126,
                          v128);
                        goto LABEL_351;
                      }
                    }
                  }
                  if ( v136 )
                  {
                    goto LABEL_323;
                  }
                  LODWORD(v49) = v148;
                  v106 = v143;
                }
              }
              v49 = (unsigned int)(v49 + 1);
              v107 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
              v148 = v49;
              *(_QWORD *)&Guid.Data1 += 4LL;
              if ( (unsigned int)v49 >= v106 )
              {
                goto LABEL_323;
              }
            }
          case 0x1B:
            if ( *(_BYTE *)(v50 + 1) == 7 && !*(_DWORD *)(v50 + 8) )
            {
              if ( (byte_140176522 & 0x40) == 0 )
              {
                goto LABEL_351;
              }
              v98 = *(int **)(a2 + 56);
              if ( v98 )
              {
                v2 = *v98;
              }
              v52 = &v153;
              goto LABEL_293;
            }
            if ( (byte_140176522 & 0x20) == 0 )
            {
              goto LABEL_351;
            }
            v53 = &EventPnpRequestComplete;
            break;
          default:
            goto LABEL_351;
        }
        v71 = &v153;
LABEL_350:
        McTemplateK0pd_EtwWriteTransfer(v49, v53, v71, a2, *(_DWORD *)(a2 + 48));
        goto LABEL_351;
      }
    }
    else
    {
      if ( (unsigned int)v5 >= 8 )
      {
        *v3 = 16;
        v47 = 0;
        v3[1] = 16;
        *(_QWORD *)(a2 + 56) = 8LL;
        v137 = 0;
        goto LABEL_283;
      }
      v47 = -1073741789;
      v137 = -1073741789;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_283;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v48 == 1 )
  {
    v7 = StorEtwLoggingEnabled == 0;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v7 )
    {
      goto LABEL_273;
    }
    v152 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v152);
    v73 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v73 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_273;
      }
      v76 = &EventNonReadWriteRequestComplete;
      goto LABEL_272;
    }
    if ( *(_BYTE *)v73 != 15 )
    {
      if ( *(_BYTE *)v73 != 27 )
      {
        goto LABEL_273;
      }
      if ( *(_BYTE *)(v73 + 1) == 7 && !*(_DWORD *)(v73 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v74 = *(unsigned int **)(a2 + 56);
          if ( v74 )
          {
            v75 = *v74;
          }
          else
          {
            v75 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v75, v73, &v152, a2, v75, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_273;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
LABEL_273:
        v47 = 0;
        goto LABEL_351;
      }
      v76 = &EventPnpRequestComplete;
LABEL_272:
      McTemplateK0pd_EtwWriteTransfer(v72, v76, &v152, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_273;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_273;
    }
    v77 = *(_QWORD *)(v73 + 8);
    v78 = 0;
    v79 = 0LL;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    v83 = 0;
    if ( *(_BYTE *)(v77 + 2) == 40 )
    {
      v84 = 0LL;
      v135 = 0;
      if ( *(_DWORD *)(v77 + 20) )
      {
        goto LABEL_273;
      }
      v85 = 0;
      v139 = 0;
      if ( !*(_DWORD *)(v77 + 56) )
      {
        goto LABEL_248;
      }
      v86 = *(_DWORD *)(v77 + 56);
      v87 = (unsigned int *)(v77 + 120);
      v147 = v77 + 120;
      while ( 1 )
      {
        v88 = *v87;
        if ( (unsigned int)v88 >= 0x80 )
        {
          v89 = *(unsigned int *)(v77 + 16);
          if ( (unsigned int)v88 < (unsigned int)v89 )
          {
            if ( *(_DWORD *)(v88 + v77) == 64 )
            {
              if ( v88 + 40 <= v89 )
              {
                if ( *(_BYTE *)(v88 + v77 + 10) )
                {
                  v84 = (char *)(v88 + v77 + 24);
                }
                v79 = *(_BYTE **)(v88 + v77 + 16);
LABEL_247:
                v80 = *(_BYTE *)(v88 + v77 + 9);
                v78 = *(_BYTE *)(v88 + v77 + 8);
LABEL_248:
                if ( v84 )
                {
                  v90 = *v84;
                  goto LABEL_251;
                }
                goto LABEL_273;
              }
            }
            else if ( *(_DWORD *)(v88 + v77) == 65 )
            {
              if ( v88 + 56 <= v89 )
              {
                v135 = 1;
                if ( *(_BYTE *)(v88 + v77 + 10) )
                {
                  v84 = (char *)(v88 + v77 + 24);
                }
                v78 = *(_BYTE *)(v88 + v77 + 8);
                v79 = *(_BYTE **)(v88 + v77 + 16);
                v80 = *(_BYTE *)(v88 + v77 + 9);
              }
            }
            else if ( *(_DWORD *)(v88 + v77) == 66 && v88 + 40 <= v89 )
            {
              if ( *(_DWORD *)(v88 + v77 + 12) )
              {
                v84 = (char *)(v88 + v77 + 32);
              }
              v79 = *(_BYTE **)(v88 + v77 + 24);
              goto LABEL_247;
            }
            if ( v135 )
            {
              goto LABEL_248;
            }
            v85 = v139;
            v86 = *(_DWORD *)(v77 + 56);
          }
        }
        ++v85;
        v87 = (unsigned int *)(v147 + 4);
        v139 = v85;
        v147 += 4LL;
        if ( v85 >= v86 )
        {
          goto LABEL_248;
        }
      }
    }
    v90 = *(_BYTE *)(v77 + 72);
    v79 = *(_BYTE **)(v77 + 32);
    v80 = *(_BYTE *)(v77 + 11);
    v78 = *(_BYTE *)(v77 + 4);
    if ( *(_BYTE *)(v77 + 2) )
    {
      goto LABEL_273;
    }
LABEL_251:
    if ( ((v90 - 8) & 0x5D) != 0 )
    {
      goto LABEL_273;
    }
    v91 = *(_BYTE *)(v77 + 3);
    if ( v91 == 1 || !v79 || !v80 )
    {
      goto LABEL_268;
    }
    LOBYTE(v77) = 0;
    v92 = &v79[v80];
    v93 = v79 + 8;
    if ( (unsigned __int8)((*v79 & 0x7F) - 114) <= 1u )
    {
      if ( v93 > v92 )
      {
        goto LABEL_266;
      }
      v82 = v79[2];
      v81 = v79[1] & 0xF;
      v83 = v79[3];
    }
    else
    {
      if ( v93 > v92 )
      {
        goto LABEL_266;
      }
      v81 = v79[2] & 0xF;
      v94 = v80;
      if ( (unsigned int)(unsigned __int8)v79[7] + 8 <= v80 )
      {
        v94 = (unsigned __int8)v79[7] + 8;
      }
      v77 = (unsigned __int64)&v79[v94];
      if ( (unsigned __int64)(v79 + 13) <= v77 )
      {
        v82 = v79[12];
      }
      if ( (unsigned __int64)(v79 + 14) <= v77 )
      {
        v83 = v79[13];
      }
    }
    LOBYTE(v77) = 1;
LABEL_266:
    if ( (_BYTE)v77 )
    {
      v95 = v82;
      v96 = v83;
LABEL_269:
      McTemplateK0pduuuuup_EtwWriteTransfer(v96, v77, &v152, a2, *(_DWORD *)(a2 + 48), v91, v78, v81, v95, v96, a2);
      goto LABEL_273;
    }
LABEL_268:
    v81 = 0;
    v95 = 0;
    v96 = 0LL;
    goto LABEL_269;
  }
  v7 = StorEtwLoggingEnabled == 0;
  v47 = -1073741637;
  *(_DWORD *)(a2 + 48) = -1073741637;
  if ( v7 )
  {
    goto LABEL_351;
  }
  v151 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v151);
  v50 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v50 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_351;
    }
    v53 = &EventNonReadWriteRequestComplete;
LABEL_207:
    v71 = &v151;
    goto LABEL_350;
  }
  if ( *(_BYTE *)v50 != 15 )
  {
    if ( *(_BYTE *)v50 != 27 )
    {
      goto LABEL_351;
    }
    if ( *(_BYTE *)(v50 + 1) == 7 && !*(_DWORD *)(v50 + 8) )
    {
      if ( (byte_140176522 & 0x40) == 0 )
      {
        goto LABEL_351;
      }
      v51 = *(int **)(a2 + 56);
      if ( v51 )
      {
        v2 = *v51;
      }
      v52 = &v151;
LABEL_293:
      McTemplateK0pqd_EtwWriteTransfer(v49, v50, v52, a2, v2, *(_DWORD *)(a2 + 48));
      goto LABEL_351;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_351;
    }
    v53 = &EventPnpRequestComplete;
    goto LABEL_207;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_351;
  }
  v54 = *(_QWORD *)(v50 + 8);
  v55 = 0;
  v56 = 0LL;
  v131 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  if ( *(_BYTE *)(v54 + 2) != 40 )
  {
    v65 = *(_BYTE *)(v54 + 72);
    v56 = *(_BYTE **)(v54 + 32);
    v57 = *(_BYTE *)(v54 + 11);
    v55 = *(_BYTE *)(v54 + 4);
    if ( *(_BYTE *)(v54 + 2) )
    {
      goto LABEL_351;
    }
LABEL_184:
    LOBYTE(v49) = v65 - 8;
    if ( (v49 & 0x5D) != 0 )
    {
      goto LABEL_351;
    }
    v66 = *(_BYTE *)(v54 + 3);
    if ( v66 == 1 || !v56 || !v57 )
    {
      goto LABEL_203;
    }
    LOBYTE(v54) = 0;
    v49 = (unsigned __int64)&v56[v57];
    v67 = v56 + 8;
    if ( (unsigned __int8)((*v56 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v67 <= v49 )
      {
        LOBYTE(v54) = 1;
        v59 = v56[2];
        v58 = v56[1] & 0xF;
        v60 = v56[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v67 <= v49 )
      {
        v58 = v56[2] & 0xF;
        v68 = v57;
        if ( (unsigned int)(unsigned __int8)v56[7] + 8 <= v57 )
        {
          v68 = (unsigned __int8)v56[7] + 8;
        }
        v49 = (unsigned __int64)(v56 + 13);
        v54 = (unsigned __int64)&v56[v68];
        if ( (unsigned __int64)(v56 + 13) > v54 )
        {
          v131 = 0;
        }
        else
        {
          v131 = v56[12];
        }
        if ( (unsigned __int64)(v56 + 14) <= v54 )
        {
          v60 = *(_BYTE *)v49;
        }
        LOBYTE(v54) = 1;
      }
      v59 = v131;
    }
    if ( (_BYTE)v54 )
    {
      LOBYTE(v2) = v59;
      v69 = v60;
    }
    else
    {
LABEL_203:
      v58 = 0;
      v69 = 0;
    }
    v128 = a2;
    v126 = v69;
    v124 = v2;
    v122 = v58;
    v120 = v55;
    v118 = v66;
    v70 = &v151;
    goto LABEL_346;
  }
  v61 = 0LL;
  v134 = 0;
  if ( *(_DWORD *)(v54 + 20) )
  {
    goto LABEL_351;
  }
  v49 = 0LL;
  v142 = 0;
  v146 = *(_DWORD *)(v54 + 56);
  if ( !v146 )
  {
    goto LABEL_181;
  }
  v62 = (unsigned int *)(v54 + 120);
  while ( 1 )
  {
    v63 = *v62;
    if ( (unsigned int)v63 >= 0x80 )
    {
      v64 = *(unsigned int *)(v54 + 16);
      if ( (unsigned int)v63 < (unsigned int)v64 )
      {
        break;
      }
    }
LABEL_174:
    v49 = (unsigned int)(v49 + 1);
    ++v62;
    v142 = v49;
    if ( (unsigned int)v49 >= v146 )
    {
      goto LABEL_180;
    }
  }
  if ( *(_DWORD *)(v63 + v54) != 64 )
  {
    v49 = (unsigned int)(*(_DWORD *)(v63 + v54) - 65);
    if ( *(_DWORD *)(v63 + v54) == 65 )
    {
      v49 = v63 + 56;
      if ( v63 + 56 <= v64 )
      {
        v134 = 1;
        if ( *(_BYTE *)(v63 + v54 + 10) )
        {
          v61 = (char *)(v63 + v54 + 24);
        }
        v55 = *(_BYTE *)(v63 + v54 + 8);
        v56 = *(_BYTE **)(v63 + v54 + 16);
        v57 = *(_BYTE *)(v63 + v54 + 9);
      }
    }
    else if ( *(_DWORD *)(v63 + v54) == 66 )
    {
      v49 = v63 + 40;
      if ( v63 + 40 <= v64 )
      {
        if ( *(_DWORD *)(v63 + v54 + 12) )
        {
          v61 = (char *)(v63 + v54 + 32);
        }
        v56 = *(_BYTE **)(v63 + v54 + 24);
        goto LABEL_179;
      }
    }
    goto LABEL_172;
  }
  v49 = v63 + 40;
  if ( v63 + 40 > v64 )
  {
LABEL_172:
    if ( v134 )
    {
      goto LABEL_180;
    }
    LODWORD(v49) = v142;
    goto LABEL_174;
  }
  if ( *(_BYTE *)(v63 + v54 + 10) )
  {
    v61 = (char *)(v63 + v54 + 24);
  }
  v56 = *(_BYTE **)(v63 + v54 + 16);
LABEL_179:
  v57 = *(_BYTE *)(v63 + v54 + 9);
  v55 = *(_BYTE *)(v63 + v54 + 8);
LABEL_180:
  v47 = -1073741637;
LABEL_181:
  if ( v61 )
  {
    v65 = *v61;
    v59 = 0;
    goto LABEL_184;
  }
LABEL_351:
  IofCompleteRequest((PIRP)a2, 0);
  return v47;
}

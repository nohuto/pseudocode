/*
 * XREFs of NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 * Callers:
 *     NvmeNamespaceStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     BuildGetLogPageCommand
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rdx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int *v9; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 v11; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // r11
  char v16; // r13
  char v17; // r12
  char *v18; // rsi
  unsigned int v19; // r8d
  unsigned int *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // r15
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  char *v26; // r12
  unsigned int v27; // eax
  char v28; // al
  int v29; // ecx
  unsigned __int64 v30; // rcx
  __int64 v31; // rdx
  unsigned int *v32; // rax
  const EVENT_DESCRIPTOR *v33; // rdx
  __int64 v34; // rdx
  char v35; // r14
  _BYTE *v36; // r9
  unsigned __int8 v37; // r10
  char v38; // r11
  char v39; // r13
  char v40; // r12
  char *v41; // rsi
  unsigned int v42; // r8d
  unsigned int *v43; // rax
  __int64 v44; // rax
  unsigned __int64 v45; // r15
  char v46; // cl
  char v47; // r8
  _BYTE *v48; // rax
  char *v49; // r12
  unsigned int v50; // eax
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // rdx
  unsigned int *v54; // rax
  __int64 v55; // rcx
  const EVENT_DESCRIPTOR *v56; // rdx
  __int64 v57; // rdx
  char v58; // r14
  _BYTE *v59; // r9
  unsigned __int8 v60; // r10
  char v61; // r11
  char v62; // r13
  unsigned __int8 v63; // r12
  char *v64; // rsi
  unsigned int v65; // ecx
  unsigned int v66; // r8d
  unsigned int *v67; // rax
  __int64 v68; // rax
  unsigned __int64 v69; // r15
  char v70; // cl
  char v71; // r8
  _BYTE *v72; // rcx
  _BYTE *v73; // rax
  unsigned __int8 *v74; // r12
  unsigned int v75; // eax
  unsigned __int64 v76; // rcx
  char v77; // al
  __int64 v78; // rcx
  unsigned int v79; // ecx
  __int64 v80; // rax
  int v81; // ecx
  unsigned __int64 v82; // rcx
  __int64 v83; // rdx
  unsigned int *v84; // rax
  const EVENT_DESCRIPTOR *v85; // rdx
  __int64 v86; // rdx
  char v87; // r14
  _BYTE *v88; // r9
  unsigned __int8 v89; // r10
  char v90; // r11
  char v91; // r13
  char v92; // r12
  char *v93; // rsi
  unsigned int v94; // r8d
  unsigned int *v95; // rax
  __int64 v96; // rax
  unsigned __int64 v97; // r15
  char v98; // cl
  char v99; // r8
  _BYTE *v100; // rax
  char *v101; // r12
  unsigned int v102; // eax
  char v103; // al
  __int64 v105; // r8
  PHYSICAL_ADDRESS *ExtendedCommand; // r14
  int v107; // esi
  __int64 QuadPart; // r8
  unsigned __int64 v109; // rcx
  __int64 v110; // rdx
  unsigned int *v111; // rax
  const EVENT_DESCRIPTOR *v112; // rdx
  __int64 v113; // rdx
  char v114; // r14
  _BYTE *v115; // r9
  unsigned __int8 v116; // r10
  char v117; // r11
  char v118; // r13
  char v119; // r12
  char *v120; // rsi
  unsigned int v121; // r8d
  unsigned int *v122; // rax
  __int64 v123; // rax
  unsigned __int64 v124; // r15
  char v125; // cl
  char v126; // r8
  _BYTE *v127; // rax
  char *v128; // r12
  unsigned int v129; // eax
  char v130; // al
  __int64 v131; // [rsp+20h] [rbp-89h]
  int v132; // [rsp+20h] [rbp-89h]
  __int64 v133; // [rsp+28h] [rbp-81h]
  __int64 v134; // [rsp+30h] [rbp-79h]
  __int64 v135; // [rsp+38h] [rbp-71h]
  __int64 v136; // [rsp+40h] [rbp-69h]
  __int64 v137; // [rsp+48h] [rbp-61h]
  char v138; // [rsp+60h] [rbp-49h]
  char v139; // [rsp+60h] [rbp-49h]
  char v140; // [rsp+60h] [rbp-49h]
  char v141; // [rsp+60h] [rbp-49h]
  char v142; // [rsp+60h] [rbp-49h]
  int v143; // [rsp+64h] [rbp-45h]
  unsigned int v144; // [rsp+64h] [rbp-45h]
  int v145; // [rsp+64h] [rbp-45h]
  int DmaBuffer; // [rsp+64h] [rbp-45h]
  int v147; // [rsp+68h] [rbp-41h]
  unsigned int v148; // [rsp+68h] [rbp-41h]
  int v149; // [rsp+68h] [rbp-41h]
  __int64 v150; // [rsp+70h] [rbp-39h]
  __int64 v151; // [rsp+70h] [rbp-39h]
  __int64 v152; // [rsp+70h] [rbp-39h]
  unsigned int v153; // [rsp+70h] [rbp-39h]
  unsigned int v154; // [rsp+70h] [rbp-39h]
  __int128 v155; // [rsp+78h] [rbp-31h] BYREF
  GUID Guid; // [rsp+88h] [rbp-21h] BYREF
  GUID v157; // [rsp+98h] [rbp-11h] BYREF
  GUID v158; // [rsp+A8h] [rbp-1h] BYREF
  GUID v159; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = 0;
  v4 = *(_DWORD **)(a2 + 24);
  v155 = 0LL;
  if ( !v4 )
  {
    v6 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( v6 )
    {
      goto LABEL_67;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v8 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v8 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_67;
      }
      v10 = &EventNonReadWriteRequestComplete;
      goto LABEL_66;
    }
    if ( *(_BYTE *)v8 != 15 )
    {
      if ( *(_BYTE *)v8 != 27 )
      {
        goto LABEL_67;
      }
      if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v9 = *(unsigned int **)(a2 + 56);
          if ( v9 )
          {
            v3 = *v9;
          }
          McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_67;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_67;
      }
      v10 = &EventPnpRequestComplete;
LABEL_66:
      McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_67;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_67;
    }
    v11 = *(_QWORD *)(v8 + 8);
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    if ( *(_BYTE *)(v11 + 2) == 40 )
    {
      v18 = 0LL;
      v138 = 0;
      if ( *(_DWORD *)(v11 + 20) )
      {
        goto LABEL_67;
      }
      v7 = 0LL;
      v147 = 0;
      if ( !*(_DWORD *)(v11 + 56) )
      {
        goto LABEL_41;
      }
      v19 = *(_DWORD *)(v11 + 56);
      v20 = (unsigned int *)(v11 + 120);
      v150 = v11 + 120;
      while ( 1 )
      {
        v21 = *v20;
        if ( (unsigned int)v21 >= 0x80 )
        {
          v22 = *(unsigned int *)(v11 + 16);
          if ( (unsigned int)v21 < (unsigned int)v22 )
          {
            if ( *(_DWORD *)(v21 + v11) == 64 )
            {
              v7 = v21 + 40;
              if ( v21 + 40 <= v22 )
              {
                if ( *(_BYTE *)(v21 + v11 + 10) )
                {
                  v18 = (char *)(v21 + v11 + 24);
                }
                v13 = *(_BYTE **)(v21 + v11 + 16);
LABEL_40:
                v14 = *(_BYTE *)(v21 + v11 + 9);
                v12 = *(_BYTE *)(v21 + v11 + 8);
LABEL_41:
                if ( v18 )
                {
                  v23 = *v18;
                  goto LABEL_44;
                }
                goto LABEL_67;
              }
            }
            else
            {
              v7 = (unsigned int)(*(_DWORD *)(v21 + v11) - 65);
              if ( *(_DWORD *)(v21 + v11) == 65 )
              {
                v7 = v21 + 56;
                if ( v21 + 56 <= v22 )
                {
                  v138 = 1;
                  if ( *(_BYTE *)(v21 + v11 + 10) )
                  {
                    v18 = (char *)(v21 + v11 + 24);
                  }
                  v12 = *(_BYTE *)(v21 + v11 + 8);
                  v13 = *(_BYTE **)(v21 + v11 + 16);
                  v14 = *(_BYTE *)(v21 + v11 + 9);
                }
              }
              else if ( *(_DWORD *)(v21 + v11) == 66 )
              {
                v7 = v21 + 40;
                if ( v21 + 40 <= v22 )
                {
                  if ( *(_DWORD *)(v21 + v11 + 12) )
                  {
                    v18 = (char *)(v21 + v11 + 32);
                  }
                  v13 = *(_BYTE **)(v21 + v11 + 24);
                  goto LABEL_40;
                }
              }
            }
            if ( v138 )
            {
              goto LABEL_41;
            }
            LODWORD(v7) = v147;
            v19 = *(_DWORD *)(v11 + 56);
          }
        }
        v7 = (unsigned int)(v7 + 1);
        v20 = (unsigned int *)(v150 + 4);
        v147 = v7;
        v150 += 4LL;
        if ( (unsigned int)v7 >= v19 )
        {
          goto LABEL_41;
        }
      }
    }
    v23 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( *(_BYTE *)(v11 + 2) )
    {
      goto LABEL_67;
    }
LABEL_44:
    LOBYTE(v7) = v23 - 8;
    if ( (v7 & 0x5D) != 0 )
    {
LABEL_67:
      v3 = -1073741811;
      goto LABEL_272;
    }
    v24 = *(_BYTE *)(v11 + 3);
    if ( v24 == 1 || !v13 || !v14 )
    {
      goto LABEL_62;
    }
    LOBYTE(v11) = 0;
    v7 = (unsigned __int64)&v13[v14];
    v25 = v13 + 8;
    if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v25 > v7 )
      {
        goto LABEL_60;
      }
      v16 = v13[2];
      v15 = v13[1] & 0xF;
      v17 = v13[3];
    }
    else
    {
      if ( (unsigned __int64)v25 > v7 )
      {
        goto LABEL_60;
      }
      v26 = v13 + 13;
      v15 = v13[2] & 0xF;
      v27 = v14;
      if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
      {
        v27 = (unsigned __int8)v13[7] + 8;
      }
      v7 = (unsigned __int64)&v13[v27];
      if ( (unsigned __int64)v26 <= v7 )
      {
        v16 = v13[12];
      }
      if ( (unsigned __int64)(v13 + 14) > v7 )
      {
        v17 = 0;
      }
      else
      {
        v17 = *v26;
      }
    }
    LOBYTE(v11) = 1;
LABEL_60:
    if ( (_BYTE)v11 )
    {
      LOBYTE(v3) = v16;
      v28 = v17;
LABEL_63:
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v24, v12, v15, v3, v28, a2);
      goto LABEL_67;
    }
LABEL_62:
    v15 = 0;
    v28 = 0;
    goto LABEL_63;
  }
  v29 = v4[1];
  if ( !v29 )
  {
    v79 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    if ( v79 < 0x38 )
    {
      if ( v79 < 8 )
      {
        v81 = -1073741789;
        v80 = 0LL;
      }
      else
      {
        *v4 = 56;
        v80 = 8LL;
        v4[1] = 56;
        v81 = 0;
      }
      *(_QWORD *)(a2 + 56) = v80;
      v6 = StorEtwLoggingEnabled == 0;
      v153 = v81;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = v81;
      if ( v6 )
      {
        goto LABEL_271;
      }
      v157 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v157);
      v83 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v83 == 14 )
      {
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_271;
        }
        v132 = *(_DWORD *)(a2 + 48);
        v85 = &EventNonReadWriteRequestComplete;
        goto LABEL_270;
      }
      if ( *(_BYTE *)v83 != 15 )
      {
        if ( *(_BYTE *)v83 != 27 )
        {
          goto LABEL_271;
        }
        if ( *(_BYTE *)(v83 + 1) == 7 && !*(_DWORD *)(v83 + 8) )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v84 = *(unsigned int **)(a2 + 56);
            if ( v84 )
            {
              v3 = *v84;
            }
            McTemplateK0pqd_EtwWriteTransfer(v82, v83, &v157, a2, v3, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_271;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
LABEL_271:
          v3 = v153;
          goto LABEL_272;
        }
        v85 = &EventPnpRequestComplete;
        v132 = *(_DWORD *)(a2 + 48);
LABEL_270:
        McTemplateK0pd_EtwWriteTransfer(v82, v85, &v157, a2, v132);
        goto LABEL_271;
      }
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_271;
      }
      v86 = *(_QWORD *)(v83 + 8);
      v87 = 0;
      v88 = 0LL;
      v89 = 0;
      v90 = 0;
      v91 = 0;
      v92 = 0;
      if ( *(_BYTE *)(v86 + 2) == 40 )
      {
        v93 = 0LL;
        v141 = 0;
        if ( *(_DWORD *)(v86 + 20) )
        {
          goto LABEL_271;
        }
        v82 = 0LL;
        v145 = 0;
        v148 = *(_DWORD *)(v86 + 56);
        if ( !v148 )
        {
          goto LABEL_245;
        }
        v94 = *(_DWORD *)(v86 + 56);
        v95 = (unsigned int *)(v86 + 120);
        *(_QWORD *)&Guid.Data1 = v86 + 120;
        while ( 1 )
        {
          v96 = *v95;
          if ( (unsigned int)v96 >= 0x80 )
          {
            v97 = *(unsigned int *)(v86 + 16);
            if ( (unsigned int)v96 < (unsigned int)v97 )
            {
              if ( *(_DWORD *)(v96 + v86) == 64 )
              {
                v82 = v96 + 40;
                if ( v96 + 40 <= v97 )
                {
                  if ( *(_BYTE *)(v96 + v86 + 10) )
                  {
                    v93 = (char *)(v96 + v86 + 24);
                  }
                  v88 = *(_BYTE **)(v96 + v86 + 16);
LABEL_244:
                  v89 = *(_BYTE *)(v96 + v86 + 9);
                  v87 = *(_BYTE *)(v96 + v86 + 8);
LABEL_245:
                  if ( v93 )
                  {
                    v98 = *v93;
                    goto LABEL_248;
                  }
                  goto LABEL_271;
                }
              }
              else
              {
                v82 = (unsigned int)(*(_DWORD *)(v96 + v86) - 65);
                if ( *(_DWORD *)(v96 + v86) == 65 )
                {
                  v82 = v96 + 56;
                  if ( v96 + 56 <= v97 )
                  {
                    v141 = 1;
                    if ( *(_BYTE *)(v96 + v86 + 10) )
                    {
                      v93 = (char *)(v96 + v86 + 24);
                    }
                    v87 = *(_BYTE *)(v96 + v86 + 8);
                    v88 = *(_BYTE **)(v96 + v86 + 16);
                    v89 = *(_BYTE *)(v96 + v86 + 9);
                  }
                }
                else if ( *(_DWORD *)(v96 + v86) == 66 )
                {
                  v82 = v96 + 40;
                  if ( v96 + 40 <= v97 )
                  {
                    if ( *(_DWORD *)(v96 + v86 + 12) )
                    {
                      v93 = (char *)(v96 + v86 + 32);
                    }
                    v88 = *(_BYTE **)(v96 + v86 + 24);
                    goto LABEL_244;
                  }
                }
              }
              if ( v141 )
              {
                goto LABEL_245;
              }
              LODWORD(v82) = v145;
              v94 = v148;
            }
          }
          v82 = (unsigned int)(v82 + 1);
          v95 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
          v145 = v82;
          *(_QWORD *)&Guid.Data1 += 4LL;
          if ( (unsigned int)v82 >= v94 )
          {
            goto LABEL_245;
          }
        }
      }
      v98 = *(_BYTE *)(v86 + 72);
      v88 = *(_BYTE **)(v86 + 32);
      v89 = *(_BYTE *)(v86 + 11);
      v87 = *(_BYTE *)(v86 + 4);
      if ( *(_BYTE *)(v86 + 2) )
      {
        goto LABEL_271;
      }
LABEL_248:
      LOBYTE(v82) = v98 - 8;
      if ( (v82 & 0x5D) != 0 )
      {
        goto LABEL_271;
      }
      v99 = *(_BYTE *)(v86 + 3);
      if ( v99 == 1 || !v88 || !v89 )
      {
        goto LABEL_266;
      }
      LOBYTE(v86) = 0;
      v82 = (unsigned __int64)&v88[v89];
      v100 = v88 + 8;
      if ( (unsigned __int8)((*v88 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v100 > v82 )
        {
          goto LABEL_264;
        }
        v91 = v88[2];
        v90 = v88[1] & 0xF;
        v92 = v88[3];
      }
      else
      {
        if ( (unsigned __int64)v100 > v82 )
        {
          goto LABEL_264;
        }
        v101 = v88 + 13;
        v90 = v88[2] & 0xF;
        v102 = v89;
        if ( (unsigned int)(unsigned __int8)v88[7] + 8 <= v89 )
        {
          v102 = (unsigned __int8)v88[7] + 8;
        }
        v82 = (unsigned __int64)&v88[v102];
        if ( (unsigned __int64)v101 <= v82 )
        {
          v91 = v88[12];
        }
        if ( (unsigned __int64)(v88 + 14) > v82 )
        {
          v92 = 0;
        }
        else
        {
          v92 = *v101;
        }
      }
      LOBYTE(v86) = 1;
LABEL_264:
      if ( (_BYTE)v86 )
      {
        LOBYTE(v3) = v91;
        v103 = v92;
LABEL_267:
        McTemplateK0pduuuuup_EtwWriteTransfer(v82, v86, &v157, a2, *(_DWORD *)(a2 + 48), v99, v87, v90, v3, v103, a2);
        goto LABEL_271;
      }
LABEL_266:
      v90 = 0;
      v103 = 0;
      goto LABEL_267;
    }
    ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
    if ( ExtendedCommand )
    {
      DmaBuffer = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), 0x200u, v105, (void **)&v155, (_QWORD *)&v155 + 1, 0);
      if ( DmaBuffer >= 0 )
      {
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
        *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = a1;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeNamespaceQueryDeviceEndurancePropertyCompletion;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
        *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v155;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
        QuadPart = ExtendedCommand->QuadPart;
        LOBYTE(QuadPart) = 9;
        BuildGetLogPageCommand(
          *(_QWORD *)(a1 + 16),
          ExtendedCommand->QuadPart + 4096,
          QuadPart,
          0x200u,
          *((__int64 *)&v155 + 1),
          *(_DWORD *)(a1 + 56),
          0LL,
          *(_WORD *)(*(_QWORD *)(a1 + 176) + 102LL),
          ExtendedCommand->QuadPart,
          ExtendedCommand[1].QuadPart);
        DmaBuffer = NvmeControllerProcessCommand(*(_QWORD *)(a1 + 16), (_IRP *)ExtendedCommand);
        if ( DmaBuffer >= 0 )
        {
          return 259LL;
        }
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
      NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (__int64)ExtendedCommand);
      v107 = DmaBuffer;
    }
    else
    {
      v107 = -1073741670;
      *(_QWORD *)(a2 + 56) = 0LL;
      DmaBuffer = -1073741670;
    }
    if ( (_QWORD)v155 )
    {
      NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), 0x200u, v105, v155, *((__int64 *)&v155 + 1));
    }
    v6 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v107;
    if ( v6 )
    {
      goto LABEL_345;
    }
    v157 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v157);
    v110 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v110 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_345;
      }
      v112 = &EventNonReadWriteRequestComplete;
      goto LABEL_344;
    }
    if ( *(_BYTE *)v110 != 15 )
    {
      if ( *(_BYTE *)v110 != 27 )
      {
        goto LABEL_345;
      }
      if ( *(_BYTE *)(v110 + 1) == 7 && !*(_DWORD *)(v110 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v111 = *(unsigned int **)(a2 + 56);
          if ( v111 )
          {
            v3 = *v111;
          }
          LODWORD(v133) = *(_DWORD *)(a2 + 48);
          LODWORD(v131) = v3;
          McTemplateK0pqd_EtwWriteTransfer(v109, v110, &v157, a2, v131, v133);
        }
        goto LABEL_345;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_345;
      }
      v112 = &EventPnpRequestComplete;
LABEL_344:
      LODWORD(v131) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v109, v112, &v157, a2, v131);
      goto LABEL_345;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_345;
    }
    v113 = *(_QWORD *)(v110 + 8);
    v114 = 0;
    v115 = 0LL;
    v116 = 0;
    v117 = 0;
    v118 = 0;
    v119 = 0;
    if ( *(_BYTE *)(v113 + 2) == 40 )
    {
      v120 = 0LL;
      v142 = 0;
      if ( *(_DWORD *)(v113 + 20) )
      {
        goto LABEL_345;
      }
      v109 = 0LL;
      v149 = 0;
      v154 = *(_DWORD *)(v113 + 56);
      if ( !v154 )
      {
        goto LABEL_319;
      }
      v121 = *(_DWORD *)(v113 + 56);
      v122 = (unsigned int *)(v113 + 120);
      *(_QWORD *)&Guid.Data1 = v113 + 120;
      while ( 1 )
      {
        v123 = *v122;
        if ( (unsigned int)v123 >= 0x80 )
        {
          v124 = *(unsigned int *)(v113 + 16);
          if ( (unsigned int)v123 < (unsigned int)v124 )
          {
            if ( *(_DWORD *)(v113 + v123) == 64 )
            {
              v109 = v123 + 40;
              if ( v123 + 40 <= v124 )
              {
                if ( *(_BYTE *)(v113 + v123 + 10) )
                {
                  v120 = (char *)(v123 + v113 + 24);
                }
                v115 = *(_BYTE **)(v113 + v123 + 16);
LABEL_318:
                v116 = *(_BYTE *)(v113 + v123 + 9);
                v114 = *(_BYTE *)(v113 + v123 + 8);
LABEL_319:
                if ( v120 )
                {
                  v125 = *v120;
                  goto LABEL_322;
                }
                goto LABEL_345;
              }
            }
            else
            {
              v109 = (unsigned int)(*(_DWORD *)(v113 + v123) - 65);
              if ( *(_DWORD *)(v113 + v123) == 65 )
              {
                v109 = v123 + 56;
                if ( v123 + 56 <= v124 )
                {
                  v142 = 1;
                  if ( *(_BYTE *)(v113 + v123 + 10) )
                  {
                    v120 = (char *)(v123 + v113 + 24);
                  }
                  v114 = *(_BYTE *)(v113 + v123 + 8);
                  v115 = *(_BYTE **)(v113 + v123 + 16);
                  v116 = *(_BYTE *)(v113 + v123 + 9);
                }
              }
              else if ( *(_DWORD *)(v113 + v123) == 66 )
              {
                v109 = v123 + 40;
                if ( v123 + 40 <= v124 )
                {
                  if ( *(_DWORD *)(v113 + v123 + 12) )
                  {
                    v120 = (char *)(v123 + v113 + 32);
                  }
                  v115 = *(_BYTE **)(v113 + v123 + 24);
                  goto LABEL_318;
                }
              }
            }
            if ( v142 )
            {
              goto LABEL_319;
            }
            LODWORD(v109) = v149;
            v121 = v154;
          }
        }
        v109 = (unsigned int)(v109 + 1);
        v122 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
        v149 = v109;
        *(_QWORD *)&Guid.Data1 += 4LL;
        if ( (unsigned int)v109 >= v121 )
        {
          goto LABEL_319;
        }
      }
    }
    v125 = *(_BYTE *)(v113 + 72);
    v115 = *(_BYTE **)(v113 + 32);
    v116 = *(_BYTE *)(v113 + 11);
    v114 = *(_BYTE *)(v113 + 4);
    if ( *(_BYTE *)(v113 + 2) )
    {
      goto LABEL_345;
    }
LABEL_322:
    LOBYTE(v109) = v125 - 8;
    if ( (v109 & 0x5D) != 0 )
    {
LABEL_345:
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)DmaBuffer;
    }
    v126 = *(_BYTE *)(v113 + 3);
    if ( v126 == 1 || !v115 || !v116 )
    {
      goto LABEL_340;
    }
    LOBYTE(v113) = 0;
    v109 = (unsigned __int64)&v115[v116];
    v127 = v115 + 8;
    if ( (unsigned __int8)((*v115 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v127 > v109 )
      {
        goto LABEL_338;
      }
      v118 = v115[2];
      v117 = v115[1] & 0xF;
      v119 = v115[3];
    }
    else
    {
      if ( (unsigned __int64)v127 > v109 )
      {
        goto LABEL_338;
      }
      v128 = v115 + 13;
      v117 = v115[2] & 0xF;
      v129 = v116;
      if ( (unsigned int)(unsigned __int8)v115[7] + 8 <= v116 )
      {
        v129 = (unsigned __int8)v115[7] + 8;
      }
      v109 = (unsigned __int64)&v115[v129];
      if ( (unsigned __int64)v128 <= v109 )
      {
        v118 = v115[12];
      }
      if ( (unsigned __int64)(v115 + 14) > v109 )
      {
        v119 = 0;
      }
      else
      {
        v119 = *v128;
      }
    }
    LOBYTE(v113) = 1;
LABEL_338:
    if ( (_BYTE)v113 )
    {
      LOBYTE(v3) = v118;
      v130 = v119;
LABEL_341:
      LOBYTE(v137) = v130;
      LOBYTE(v136) = v3;
      LOBYTE(v135) = v117;
      LOBYTE(v134) = v114;
      LOBYTE(v133) = v126;
      LODWORD(v131) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v109, v113, &v157, a2, v131, v133, v134, v135, v136, v137, a2);
      goto LABEL_345;
    }
LABEL_340:
    v117 = 0;
    v130 = 0;
    goto LABEL_341;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v29 != 1 )
  {
    v6 = StorEtwLoggingEnabled == 0;
    *(_DWORD *)(a2 + 48) = -1073741637;
    if ( v6 )
    {
      goto LABEL_135;
    }
    v158 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v158);
    v31 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v31 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_135;
      }
      v33 = &EventNonReadWriteRequestComplete;
      goto LABEL_134;
    }
    if ( *(_BYTE *)v31 != 15 )
    {
      if ( *(_BYTE *)v31 != 27 )
      {
        goto LABEL_135;
      }
      if ( *(_BYTE *)(v31 + 1) == 7 && !*(_DWORD *)(v31 + 8) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v32 = *(unsigned int **)(a2 + 56);
          if ( v32 )
          {
            v3 = *v32;
          }
          McTemplateK0pqd_EtwWriteTransfer(v30, v31, &v158, a2, v3, *(_DWORD *)(a2 + 48));
        }
        goto LABEL_135;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_135;
      }
      v33 = &EventPnpRequestComplete;
LABEL_134:
      McTemplateK0pd_EtwWriteTransfer(v30, v33, &v158, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_135;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_135;
    }
    v34 = *(_QWORD *)(v31 + 8);
    v35 = 0;
    v36 = 0LL;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    if ( *(_BYTE *)(v34 + 2) == 40 )
    {
      v41 = 0LL;
      v139 = 0;
      if ( *(_DWORD *)(v34 + 20) )
      {
        goto LABEL_135;
      }
      v30 = 0LL;
      v143 = 0;
      if ( !*(_DWORD *)(v34 + 56) )
      {
        goto LABEL_109;
      }
      v42 = *(_DWORD *)(v34 + 56);
      v43 = (unsigned int *)(v34 + 120);
      v151 = v34 + 120;
      while ( 1 )
      {
        v44 = *v43;
        if ( (unsigned int)v44 >= 0x80 )
        {
          v45 = *(unsigned int *)(v34 + 16);
          if ( (unsigned int)v44 < (unsigned int)v45 )
          {
            if ( *(_DWORD *)(v44 + v34) == 64 )
            {
              v30 = v44 + 40;
              if ( v44 + 40 <= v45 )
              {
                if ( *(_BYTE *)(v44 + v34 + 10) )
                {
                  v41 = (char *)(v44 + v34 + 24);
                }
                v36 = *(_BYTE **)(v44 + v34 + 16);
LABEL_108:
                v37 = *(_BYTE *)(v44 + v34 + 9);
                v35 = *(_BYTE *)(v44 + v34 + 8);
LABEL_109:
                if ( v41 )
                {
                  v46 = *v41;
                  goto LABEL_112;
                }
                goto LABEL_135;
              }
            }
            else
            {
              v30 = (unsigned int)(*(_DWORD *)(v44 + v34) - 65);
              if ( *(_DWORD *)(v44 + v34) == 65 )
              {
                v30 = v44 + 56;
                if ( v44 + 56 <= v45 )
                {
                  v139 = 1;
                  if ( *(_BYTE *)(v44 + v34 + 10) )
                  {
                    v41 = (char *)(v44 + v34 + 24);
                  }
                  v35 = *(_BYTE *)(v44 + v34 + 8);
                  v36 = *(_BYTE **)(v44 + v34 + 16);
                  v37 = *(_BYTE *)(v44 + v34 + 9);
                }
              }
              else if ( *(_DWORD *)(v44 + v34) == 66 )
              {
                v30 = v44 + 40;
                if ( v44 + 40 <= v45 )
                {
                  if ( *(_DWORD *)(v44 + v34 + 12) )
                  {
                    v41 = (char *)(v44 + v34 + 32);
                  }
                  v36 = *(_BYTE **)(v44 + v34 + 24);
                  goto LABEL_108;
                }
              }
            }
            if ( v139 )
            {
              goto LABEL_109;
            }
            LODWORD(v30) = v143;
            v42 = *(_DWORD *)(v34 + 56);
          }
        }
        v30 = (unsigned int)(v30 + 1);
        v43 = (unsigned int *)(v151 + 4);
        v143 = v30;
        v151 += 4LL;
        if ( (unsigned int)v30 >= v42 )
        {
          goto LABEL_109;
        }
      }
    }
    v46 = *(_BYTE *)(v34 + 72);
    v36 = *(_BYTE **)(v34 + 32);
    v37 = *(_BYTE *)(v34 + 11);
    v35 = *(_BYTE *)(v34 + 4);
    if ( *(_BYTE *)(v34 + 2) )
    {
      goto LABEL_135;
    }
LABEL_112:
    LOBYTE(v30) = v46 - 8;
    if ( (v30 & 0x5D) != 0 )
    {
LABEL_135:
      v3 = -1073741637;
      goto LABEL_272;
    }
    v47 = *(_BYTE *)(v34 + 3);
    if ( v47 == 1 || !v36 || !v37 )
    {
      goto LABEL_130;
    }
    LOBYTE(v34) = 0;
    v30 = (unsigned __int64)&v36[v37];
    v48 = v36 + 8;
    if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v48 > v30 )
      {
        goto LABEL_128;
      }
      v39 = v36[2];
      v38 = v36[1] & 0xF;
      v40 = v36[3];
    }
    else
    {
      if ( (unsigned __int64)v48 > v30 )
      {
        goto LABEL_128;
      }
      v49 = v36 + 13;
      v38 = v36[2] & 0xF;
      v50 = v37;
      if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
      {
        v50 = (unsigned __int8)v36[7] + 8;
      }
      v30 = (unsigned __int64)&v36[v50];
      if ( (unsigned __int64)v49 <= v30 )
      {
        v39 = v36[12];
      }
      if ( (unsigned __int64)(v36 + 14) > v30 )
      {
        v40 = 0;
      }
      else
      {
        v40 = *v49;
      }
    }
    LOBYTE(v34) = 1;
LABEL_128:
    if ( (_BYTE)v34 )
    {
      LOBYTE(v3) = v39;
      v51 = v40;
LABEL_131:
      McTemplateK0pduuuuup_EtwWriteTransfer(v30, v34, &v158, a2, *(_DWORD *)(a2 + 48), v47, v35, v38, v3, v51, a2);
      goto LABEL_135;
    }
LABEL_130:
    v38 = 0;
    v51 = 0;
    goto LABEL_131;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v6 )
  {
    goto LABEL_272;
  }
  v159 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v159);
  v53 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v53 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_272;
    }
    v56 = &EventNonReadWriteRequestComplete;
    goto LABEL_201;
  }
  if ( *(_BYTE *)v53 != 15 )
  {
    if ( *(_BYTE *)v53 != 27 )
    {
      goto LABEL_272;
    }
    if ( *(_BYTE *)(v53 + 1) == 7 && !*(_DWORD *)(v53 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v54 = *(unsigned int **)(a2 + 56);
        if ( v54 )
        {
          v55 = *v54;
        }
        else
        {
          v55 = 0LL;
        }
        McTemplateK0pqd_EtwWriteTransfer(v55, v53, &v159, a2, v55, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_272;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_272;
    }
    v56 = &EventPnpRequestComplete;
LABEL_201:
    McTemplateK0pd_EtwWriteTransfer(v52, v56, &v159, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_272;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_272;
  }
  v57 = *(_QWORD *)(v53 + 8);
  v58 = 0;
  v59 = 0LL;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  if ( *(_BYTE *)(v57 + 2) == 40 )
  {
    v64 = 0LL;
    v140 = 0;
    if ( *(_DWORD *)(v57 + 20) )
    {
      goto LABEL_272;
    }
    v65 = 0;
    v144 = 0;
    if ( !*(_DWORD *)(v57 + 56) )
    {
      goto LABEL_176;
    }
    v66 = *(_DWORD *)(v57 + 56);
    v67 = (unsigned int *)(v57 + 120);
    v152 = v57 + 120;
    while ( 1 )
    {
      v68 = *v67;
      if ( (unsigned int)v68 >= 0x80 )
      {
        v69 = *(unsigned int *)(v57 + 16);
        if ( (unsigned int)v68 < (unsigned int)v69 )
        {
          if ( *(_DWORD *)(v68 + v57) == 64 )
          {
            if ( v68 + 40 <= v69 )
            {
              if ( *(_BYTE *)(v68 + v57 + 10) )
              {
                v64 = (char *)(v68 + v57 + 24);
              }
              v59 = *(_BYTE **)(v68 + v57 + 16);
LABEL_175:
              v60 = *(_BYTE *)(v68 + v57 + 9);
              v58 = *(_BYTE *)(v68 + v57 + 8);
LABEL_176:
              if ( v64 )
              {
                v70 = *v64;
                goto LABEL_179;
              }
              goto LABEL_272;
            }
          }
          else if ( *(_DWORD *)(v68 + v57) == 65 )
          {
            if ( v68 + 56 <= v69 )
            {
              v140 = 1;
              if ( *(_BYTE *)(v68 + v57 + 10) )
              {
                v64 = (char *)(v68 + v57 + 24);
              }
              v58 = *(_BYTE *)(v68 + v57 + 8);
              v59 = *(_BYTE **)(v68 + v57 + 16);
              v60 = *(_BYTE *)(v68 + v57 + 9);
            }
          }
          else if ( *(_DWORD *)(v68 + v57) == 66 && v68 + 40 <= v69 )
          {
            if ( *(_DWORD *)(v68 + v57 + 12) )
            {
              v64 = (char *)(v68 + v57 + 32);
            }
            v59 = *(_BYTE **)(v68 + v57 + 24);
            goto LABEL_175;
          }
          if ( v140 )
          {
            goto LABEL_176;
          }
          v65 = v144;
          v66 = *(_DWORD *)(v57 + 56);
        }
      }
      ++v65;
      v67 = (unsigned int *)(v152 + 4);
      v144 = v65;
      v152 += 4LL;
      if ( v65 >= v66 )
      {
        goto LABEL_176;
      }
    }
  }
  v70 = *(_BYTE *)(v57 + 72);
  v59 = *(_BYTE **)(v57 + 32);
  v60 = *(_BYTE *)(v57 + 11);
  v58 = *(_BYTE *)(v57 + 4);
  if ( *(_BYTE *)(v57 + 2) )
  {
    goto LABEL_272;
  }
LABEL_179:
  if ( ((v70 - 8) & 0x5D) == 0 )
  {
    v71 = *(_BYTE *)(v57 + 3);
    if ( v71 == 1 || !v59 || !v60 )
    {
      goto LABEL_197;
    }
    LOBYTE(v57) = 0;
    v72 = &v59[v60];
    v73 = v59 + 8;
    if ( (unsigned __int8)((*v59 & 0x7F) - 114) <= 1u )
    {
      if ( v73 > v72 )
      {
        goto LABEL_195;
      }
      v62 = v59[2];
      v61 = v59[1] & 0xF;
      v63 = v59[3];
    }
    else
    {
      if ( v73 > v72 )
      {
        goto LABEL_195;
      }
      v74 = v59 + 13;
      v61 = v59[2] & 0xF;
      v75 = v60;
      if ( (unsigned int)(unsigned __int8)v59[7] + 8 <= v60 )
      {
        v75 = (unsigned __int8)v59[7] + 8;
      }
      v76 = (unsigned __int64)&v59[v75];
      if ( (unsigned __int64)v74 <= v76 )
      {
        v62 = v59[12];
      }
      if ( (unsigned __int64)(v59 + 14) > v76 )
      {
        v63 = 0;
      }
      else
      {
        v63 = *v74;
      }
    }
    LOBYTE(v57) = 1;
LABEL_195:
    if ( (_BYTE)v57 )
    {
      v77 = v62;
      v78 = v63;
LABEL_198:
      McTemplateK0pduuuuup_EtwWriteTransfer(v78, v57, &v159, a2, *(_DWORD *)(a2 + 48), v71, v58, v61, v77, v78, a2);
      goto LABEL_272;
    }
LABEL_197:
    v61 = 0;
    v77 = 0;
    v78 = 0LL;
    goto LABEL_198;
  }
LABEL_272:
  IofCompleteRequest((PIRP)a2, 0);
  return v3;
}

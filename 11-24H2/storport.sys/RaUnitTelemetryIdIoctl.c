/*
 * XREFs of RaUnitTelemetryIdIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaUnitTelemetryIdIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  GUID *v12; // r8
  GUID *v13; // r8
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r12
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // r14
  char v20; // r11
  char v21; // r13
  char *v22; // r11
  unsigned int v23; // eax
  unsigned int v24; // r8d
  unsigned int *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // r15
  char v28; // cl
  char v29; // r8
  _BYTE *v30; // rax
  unsigned int v31; // eax
  char v32; // al
  GUID *p_Guid; // r8
  int *v34; // rax
  char v35; // r12
  _BYTE *v36; // r9
  unsigned __int8 v37; // r10
  char v38; // r14
  char v39; // r11
  char v40; // r13
  char *v41; // r11
  unsigned int v42; // eax
  unsigned int v43; // r8d
  unsigned int *v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // r15
  char v47; // cl
  char v48; // r8
  _BYTE *v49; // rax
  unsigned int v50; // eax
  char v51; // al
  int v53; // ebx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r10
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  int *v60; // rax
  const EVENT_DESCRIPTOR *v61; // rdx
  unsigned __int64 v62; // rdx
  char v63; // r12
  _BYTE *v64; // r9
  unsigned __int8 v65; // r10
  char v66; // r11
  char v67; // r14
  char v68; // r13
  char *v69; // r14
  unsigned int v70; // eax
  unsigned int v71; // r8d
  unsigned int *v72; // rax
  __int64 v73; // rax
  unsigned __int64 v74; // r15
  char v75; // cl
  char v76; // r8
  _BYTE *v77; // rax
  unsigned int v78; // eax
  char v79; // al
  int v80; // ebx
  unsigned __int64 v81; // rcx
  __int64 v82; // rdx
  int *v83; // rax
  const EVENT_DESCRIPTOR *v84; // rdx
  unsigned __int64 v85; // rdx
  char v86; // r12
  _BYTE *v87; // r9
  unsigned __int8 v88; // r10
  char v89; // r14
  char v90; // r11
  char v91; // r13
  char *v92; // r11
  unsigned int v93; // eax
  unsigned int v94; // r8d
  unsigned int *v95; // rax
  __int64 v96; // rax
  unsigned __int64 v97; // r15
  char v98; // cl
  char v99; // r8
  _BYTE *v100; // rax
  unsigned int v101; // eax
  char v102; // al
  __int64 v103; // [rsp+20h] [rbp-E0h]
  ULONG v104; // [rsp+20h] [rbp-E0h]
  ULONG v105; // [rsp+20h] [rbp-E0h]
  __int64 v106; // [rsp+28h] [rbp-D8h]
  char v107; // [rsp+28h] [rbp-D8h]
  char v108; // [rsp+30h] [rbp-D0h]
  char v109; // [rsp+38h] [rbp-C8h]
  char v110; // [rsp+40h] [rbp-C0h]
  char v111; // [rsp+48h] [rbp-B8h]
  __int64 v112; // [rsp+50h] [rbp-B0h]
  char v113; // [rsp+60h] [rbp-A0h] BYREF
  char v114; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int v115; // [rsp+64h] [rbp-9Ch]
  unsigned int v116; // [rsp+68h] [rbp-98h] BYREF
  char v117; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v118; // [rsp+70h] [rbp-90h]
  unsigned __int64 v119; // [rsp+78h] [rbp-88h]
  GUID v120; // [rsp+80h] [rbp-80h] BYREF
  GUID Guid; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v122; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v123; // [rsp+C0h] [rbp-40h]
  __int64 v124; // [rsp+C8h] [rbp-38h]
  __int64 v125; // [rsp+D0h] [rbp-30h]
  __int64 v126; // [rsp+D8h] [rbp-28h]
  unsigned int *v127; // [rsp+E0h] [rbp-20h]
  __int64 v128; // [rsp+E8h] [rbp-18h]
  char *v129; // [rsp+F0h] [rbp-10h]
  __int64 v130; // [rsp+F8h] [rbp-8h]
  char *v131; // [rsp+100h] [rbp+0h]
  __int64 v132; // [rsp+108h] [rbp+8h]
  char *v133; // [rsp+110h] [rbp+10h]
  __int64 v134; // [rsp+118h] [rbp+18h]

  v2 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(a2 + 24);
  v6 = *(unsigned int *)(v2 + 8);
  if ( *(_DWORD *)(v2 + 16) < 0x28u )
  {
    v7 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v8 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v116 = -1073741820;
    *(_DWORD *)(a2 + 48) = -1073741820;
    if ( v8 )
    {
      goto LABEL_138;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v10 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v10 != 14 )
    {
      if ( *(_BYTE *)v10 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_138;
        }
        v15 = *(_QWORD *)(v10 + 8);
        v16 = 0;
        v17 = 0LL;
        v113 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        if ( *(_BYTE *)(v15 + 2) == 40 )
        {
          v22 = 0LL;
          v114 = 0;
          if ( *(_DWORD *)(v15 + 20) )
          {
            goto LABEL_138;
          }
          v23 = *(_DWORD *)(v15 + 56);
          v9 = 0LL;
          v115 = 0;
          v118 = v23;
          if ( !v23 )
          {
            goto LABEL_43;
          }
          v24 = v118;
          v25 = (unsigned int *)(v15 + 120);
          v119 = v15 + 120;
          while ( 1 )
          {
            v26 = *v25;
            if ( (unsigned int)v26 >= 0x80 )
            {
              v27 = *(unsigned int *)(v15 + 16);
              if ( (unsigned int)v26 < (unsigned int)v27 )
              {
                if ( *(_DWORD *)(v26 + v15) == 64 )
                {
                  v9 = v26 + 40;
                  if ( v26 + 40 <= v27 )
                  {
                    if ( *(_BYTE *)(v26 + v15 + 10) )
                    {
                      v22 = (char *)(v26 + v15 + 24);
                    }
                    v17 = *(_BYTE **)(v26 + v15 + 16);
LABEL_42:
                    v18 = *(_BYTE *)(v26 + v15 + 9);
                    v16 = *(_BYTE *)(v26 + v15 + 8);
LABEL_43:
                    if ( v22 )
                    {
                      v28 = *v22;
                      v20 = 0;
                      goto LABEL_46;
                    }
                    goto LABEL_138;
                  }
                }
                else
                {
                  v9 = (unsigned int)(*(_DWORD *)(v26 + v15) - 65);
                  if ( *(_DWORD *)(v26 + v15) == 65 )
                  {
                    v9 = v26 + 56;
                    if ( v26 + 56 <= v27 )
                    {
                      v114 = 1;
                      if ( *(_BYTE *)(v26 + v15 + 10) )
                      {
                        v22 = (char *)(v26 + v15 + 24);
                      }
                      v16 = *(_BYTE *)(v26 + v15 + 8);
                      v17 = *(_BYTE **)(v26 + v15 + 16);
                      v18 = *(_BYTE *)(v26 + v15 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v26 + v15) == 66 )
                  {
                    v9 = v26 + 40;
                    if ( v26 + 40 <= v27 )
                    {
                      if ( *(_DWORD *)(v26 + v15 + 12) )
                      {
                        v22 = (char *)(v26 + v15 + 32);
                      }
                      v17 = *(_BYTE **)(v26 + v15 + 24);
                      goto LABEL_42;
                    }
                  }
                }
                if ( v114 )
                {
                  goto LABEL_43;
                }
                LODWORD(v9) = v115;
                v24 = v118;
              }
            }
            v9 = (unsigned int)(v9 + 1);
            v25 = (unsigned int *)(v119 + 4);
            v115 = v9;
            v119 += 4LL;
            if ( (unsigned int)v9 >= v24 )
            {
              goto LABEL_43;
            }
          }
        }
        v28 = *(_BYTE *)(v15 + 72);
        v17 = *(_BYTE **)(v15 + 32);
        v18 = *(_BYTE *)(v15 + 11);
        v16 = *(_BYTE *)(v15 + 4);
        if ( *(_BYTE *)(v15 + 2) )
        {
          goto LABEL_138;
        }
LABEL_46:
        LOBYTE(v9) = v28 - 8;
        if ( (v9 & 0x5D) == 0 )
        {
          v29 = *(_BYTE *)(v15 + 3);
          if ( v29 == 1 || !v17 || !v18 )
          {
            goto LABEL_65;
          }
          LOBYTE(v15) = 0;
          v9 = (unsigned __int64)&v17[v18];
          v30 = v17 + 8;
          if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
          {
            if ( (unsigned __int64)v30 <= v9 )
            {
              LOBYTE(v15) = 1;
              v20 = v17[2];
              v19 = v17[1] & 0xF;
              v21 = v17[3];
            }
          }
          else
          {
            if ( (unsigned __int64)v30 <= v9 )
            {
              v19 = v17[2] & 0xF;
              v31 = v18;
              if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
              {
                v31 = (unsigned __int8)v17[7] + 8;
              }
              v9 = (unsigned __int64)(v17 + 13);
              v15 = (unsigned __int64)&v17[v31];
              if ( (unsigned __int64)(v17 + 13) > v15 )
              {
                v113 = 0;
              }
              else
              {
                v113 = v17[12];
              }
              if ( (unsigned __int64)(v17 + 14) <= v15 )
              {
                v21 = *(_BYTE *)v9;
              }
              LOBYTE(v15) = 1;
            }
            v20 = v113;
          }
          if ( (_BYTE)v15 )
          {
            LOBYTE(v7) = v20;
            v32 = v21;
          }
          else
          {
LABEL_65:
            v19 = 0;
            v32 = 0;
          }
          v112 = a2;
          v111 = v32;
          v110 = v7;
          v109 = v19;
          v108 = v16;
          v107 = v29;
          p_Guid = &Guid;
          goto LABEL_67;
        }
LABEL_138:
        IofCompleteRequest((PIRP)a2, 0);
        return v116;
      }
      if ( *(_BYTE *)v10 != 27 )
      {
        goto LABEL_138;
      }
      if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176522 & 0x40) == 0 )
        {
          goto LABEL_138;
        }
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v7 = *v11;
        }
        v12 = &Guid;
        goto LABEL_12;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_138;
      }
      v13 = &Guid;
LABEL_15:
      v14 = &EventPnpRequestComplete;
      v104 = *(_DWORD *)(a2 + 48);
LABEL_137:
      McTemplateK0pd_EtwWriteTransfer(v9, v14, v13, a2, v104);
      goto LABEL_138;
    }
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_138;
    }
    v13 = &Guid;
    v104 = *(_DWORD *)(a2 + 48);
    goto LABEL_136;
  }
  if ( (unsigned int)v6 < 0x28 )
  {
    v7 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v8 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v116 = -1073741789;
    *(_DWORD *)(a2 + 48) = -1073741789;
    if ( v8 )
    {
      goto LABEL_138;
    }
    v120 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v120);
    v10 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v10 != 14 )
    {
      if ( *(_BYTE *)v10 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_138;
        }
        v15 = *(_QWORD *)(v10 + 8);
        v35 = 0;
        v36 = 0LL;
        v113 = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        if ( *(_BYTE *)(v15 + 2) != 40 )
        {
          v47 = *(_BYTE *)(v15 + 72);
          v36 = *(_BYTE **)(v15 + 32);
          v37 = *(_BYTE *)(v15 + 11);
          v35 = *(_BYTE *)(v15 + 4);
          if ( *(_BYTE *)(v15 + 2) )
          {
            goto LABEL_138;
          }
          goto LABEL_113;
        }
        v41 = 0LL;
        v114 = 0;
        if ( *(_DWORD *)(v15 + 20) )
        {
          goto LABEL_138;
        }
        v42 = *(_DWORD *)(v15 + 56);
        v9 = 0LL;
        v118 = 0;
        v115 = v42;
        if ( !v42 )
        {
          goto LABEL_110;
        }
        v43 = v115;
        v44 = (unsigned int *)(v15 + 120);
        v119 = v15 + 120;
        while ( 1 )
        {
          v45 = *v44;
          if ( (unsigned int)v45 >= 0x80 )
          {
            v46 = *(unsigned int *)(v15 + 16);
            if ( (unsigned int)v45 < (unsigned int)v46 )
            {
              if ( *(_DWORD *)(v45 + v15) == 64 )
              {
                v9 = v45 + 40;
                if ( v45 + 40 <= v46 )
                {
                  if ( *(_BYTE *)(v45 + v15 + 10) )
                  {
                    v41 = (char *)(v45 + v15 + 24);
                  }
                  v36 = *(_BYTE **)(v45 + v15 + 16);
LABEL_109:
                  v37 = *(_BYTE *)(v45 + v15 + 9);
                  v35 = *(_BYTE *)(v45 + v15 + 8);
LABEL_110:
                  if ( !v41 )
                  {
                    goto LABEL_138;
                  }
                  v47 = *v41;
                  v39 = 0;
LABEL_113:
                  LOBYTE(v9) = v47 - 8;
                  if ( (v9 & 0x5D) != 0 )
                  {
                    goto LABEL_138;
                  }
                  v48 = *(_BYTE *)(v15 + 3);
                  if ( v48 == 1 || !v36 || !v37 )
                  {
                    goto LABEL_132;
                  }
                  LOBYTE(v15) = 0;
                  v9 = (unsigned __int64)&v36[v37];
                  v49 = v36 + 8;
                  if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v49 <= v9 )
                    {
                      LOBYTE(v15) = 1;
                      v39 = v36[2];
                      v38 = v36[1] & 0xF;
                      v40 = v36[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v49 <= v9 )
                    {
                      v38 = v36[2] & 0xF;
                      v50 = v37;
                      if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
                      {
                        v50 = (unsigned __int8)v36[7] + 8;
                      }
                      v9 = (unsigned __int64)(v36 + 13);
                      v15 = (unsigned __int64)&v36[v50];
                      if ( (unsigned __int64)(v36 + 13) > v15 )
                      {
                        v113 = 0;
                      }
                      else
                      {
                        v113 = v36[12];
                      }
                      if ( (unsigned __int64)(v36 + 14) <= v15 )
                      {
                        v40 = *(_BYTE *)v9;
                      }
                      LOBYTE(v15) = 1;
                    }
                    v39 = v113;
                  }
                  if ( (_BYTE)v15 )
                  {
                    LOBYTE(v7) = v39;
                    v51 = v40;
                  }
                  else
                  {
LABEL_132:
                    v38 = 0;
                    v51 = 0;
                  }
                  v112 = a2;
                  v111 = v51;
                  v110 = v7;
                  v109 = v38;
                  v108 = v35;
                  v107 = v48;
                  p_Guid = &v120;
LABEL_67:
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v9,
                    v15,
                    p_Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v107,
                    v108,
                    v109,
                    v110,
                    v111,
                    v112);
                  goto LABEL_138;
                }
              }
              else
              {
                v9 = (unsigned int)(*(_DWORD *)(v45 + v15) - 65);
                if ( *(_DWORD *)(v45 + v15) == 65 )
                {
                  v9 = v45 + 56;
                  if ( v45 + 56 <= v46 )
                  {
                    v114 = 1;
                    if ( *(_BYTE *)(v45 + v15 + 10) )
                    {
                      v41 = (char *)(v45 + v15 + 24);
                    }
                    v35 = *(_BYTE *)(v45 + v15 + 8);
                    v36 = *(_BYTE **)(v45 + v15 + 16);
                    v37 = *(_BYTE *)(v45 + v15 + 9);
                  }
                }
                else if ( *(_DWORD *)(v45 + v15) == 66 )
                {
                  v9 = v45 + 40;
                  if ( v45 + 40 <= v46 )
                  {
                    if ( *(_DWORD *)(v45 + v15 + 12) )
                    {
                      v41 = (char *)(v45 + v15 + 32);
                    }
                    v36 = *(_BYTE **)(v45 + v15 + 24);
                    goto LABEL_109;
                  }
                }
              }
              if ( v114 )
              {
                goto LABEL_110;
              }
              LODWORD(v9) = v118;
              v43 = v115;
            }
          }
          v9 = (unsigned int)(v9 + 1);
          v44 = (unsigned int *)(v119 + 4);
          v118 = v9;
          v119 += 4LL;
          if ( (unsigned int)v9 >= v43 )
          {
            goto LABEL_110;
          }
        }
      }
      if ( *(_BYTE *)v10 != 27 )
      {
        goto LABEL_138;
      }
      if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
      {
        if ( (byte_140176522 & 0x40) == 0 )
        {
          goto LABEL_138;
        }
        v34 = *(int **)(a2 + 56);
        if ( v34 )
        {
          v7 = *v34;
        }
        v12 = &v120;
LABEL_12:
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, v12, a2, v7, *(_DWORD *)(a2 + 48));
        goto LABEL_138;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_138;
      }
      v13 = &v120;
      goto LABEL_15;
    }
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_138;
    }
    v13 = &v120;
    v104 = *(_DWORD *)(a2 + 48);
LABEL_136:
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_137;
  }
  if ( *(_DWORD *)v5 != 40 || *(_DWORD *)(v5 + 4) != 40 )
  {
    v80 = 0;
    *(_BYTE *)(a2 + 141) = -84;
    v8 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( v8 )
    {
      goto LABEL_277;
    }
    v120 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v120);
    v82 = *(_QWORD *)(a2 + 184);
    switch ( *(_BYTE *)v82 )
    {
      case 0xE:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_277;
        }
        v81 = *(unsigned int *)(a2 + 48);
        v84 = &EventNonReadWriteRequestComplete;
        v105 = *(_DWORD *)(a2 + 48);
        break;
      case 0xF:
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_277;
        }
        v85 = *(_QWORD *)(v82 + 8);
        v86 = 0;
        v87 = 0LL;
        v113 = 0;
        v88 = 0;
        v89 = 0;
        v90 = 0;
        v91 = 0;
        if ( *(_BYTE *)(v85 + 2) != 40 )
        {
          v98 = *(_BYTE *)(v85 + 72);
          v87 = *(_BYTE **)(v85 + 32);
          v88 = *(_BYTE *)(v85 + 11);
          v86 = *(_BYTE *)(v85 + 4);
          if ( !*(_BYTE *)(v85 + 2) )
          {
            goto LABEL_253;
          }
          goto LABEL_277;
        }
        v92 = 0LL;
        v114 = 0;
        if ( *(_DWORD *)(v85 + 20) )
        {
          goto LABEL_277;
        }
        v93 = *(_DWORD *)(v85 + 56);
        v81 = 0LL;
        v115 = 0;
        v116 = v93;
        if ( !v93 )
        {
          goto LABEL_250;
        }
        v94 = v116;
        v95 = (unsigned int *)(v85 + 120);
        v119 = v85 + 120;
        while ( 1 )
        {
          v96 = *v95;
          if ( (unsigned int)v96 >= 0x80 )
          {
            v97 = *(unsigned int *)(v85 + 16);
            if ( (unsigned int)v96 < (unsigned int)v97 )
            {
              if ( *(_DWORD *)(v96 + v85) == 64 )
              {
                v81 = v96 + 40;
                if ( v96 + 40 <= v97 )
                {
                  if ( *(_BYTE *)(v96 + v85 + 10) )
                  {
                    v92 = (char *)(v96 + v85 + 24);
                  }
                  v87 = *(_BYTE **)(v96 + v85 + 16);
LABEL_249:
                  v88 = *(_BYTE *)(v96 + v85 + 9);
                  v86 = *(_BYTE *)(v96 + v85 + 8);
LABEL_250:
                  if ( v92 )
                  {
                    v98 = *v92;
                    v90 = 0;
LABEL_253:
                    LOBYTE(v81) = v98 - 8;
                    if ( (v81 & 0x5D) == 0 )
                    {
                      v99 = *(_BYTE *)(v85 + 3);
                      if ( v99 == 1 || !v87 || !v88 )
                      {
                        goto LABEL_272;
                      }
                      LOBYTE(v85) = 0;
                      v81 = (unsigned __int64)&v87[v88];
                      v100 = v87 + 8;
                      if ( (unsigned __int8)((*v87 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v100 <= v81 )
                        {
                          LOBYTE(v85) = 1;
                          v90 = v87[2];
                          v89 = v87[1] & 0xF;
                          v91 = v87[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v100 <= v81 )
                        {
                          v89 = v87[2] & 0xF;
                          v101 = v88;
                          if ( (unsigned int)(unsigned __int8)v87[7] + 8 <= v88 )
                          {
                            v101 = (unsigned __int8)v87[7] + 8;
                          }
                          v81 = (unsigned __int64)(v87 + 13);
                          v85 = (unsigned __int64)&v87[v101];
                          if ( (unsigned __int64)(v87 + 13) > v85 )
                          {
                            v113 = 0;
                          }
                          else
                          {
                            v113 = v87[12];
                          }
                          if ( (unsigned __int64)(v87 + 14) <= v85 )
                          {
                            v91 = *(_BYTE *)v81;
                          }
                          LOBYTE(v85) = 1;
                        }
                        v90 = v113;
                      }
                      if ( (_BYTE)v85 )
                      {
                        LOBYTE(v80) = v90;
                        v102 = v91;
                      }
                      else
                      {
LABEL_272:
                        v89 = 0;
                        v102 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v81,
                        v85,
                        &v120,
                        a2,
                        *(_DWORD *)(a2 + 48),
                        v99,
                        v86,
                        v89,
                        v80,
                        v102,
                        a2);
                    }
                  }
                  goto LABEL_277;
                }
              }
              else
              {
                v81 = (unsigned int)(*(_DWORD *)(v96 + v85) - 65);
                if ( *(_DWORD *)(v96 + v85) == 65 )
                {
                  v81 = v96 + 56;
                  if ( v96 + 56 <= v97 )
                  {
                    v114 = 1;
                    if ( *(_BYTE *)(v96 + v85 + 10) )
                    {
                      v92 = (char *)(v96 + v85 + 24);
                    }
                    v86 = *(_BYTE *)(v96 + v85 + 8);
                    v87 = *(_BYTE **)(v96 + v85 + 16);
                    v88 = *(_BYTE *)(v96 + v85 + 9);
                  }
                }
                else if ( *(_DWORD *)(v96 + v85) == 66 )
                {
                  v81 = v96 + 40;
                  if ( v96 + 40 <= v97 )
                  {
                    if ( *(_DWORD *)(v96 + v85 + 12) )
                    {
                      v92 = (char *)(v96 + v85 + 32);
                    }
                    v87 = *(_BYTE **)(v96 + v85 + 24);
                    goto LABEL_249;
                  }
                }
              }
              if ( v114 )
              {
                goto LABEL_250;
              }
              LODWORD(v81) = v115;
              v94 = v116;
            }
          }
          v81 = (unsigned int)(v81 + 1);
          v95 = (unsigned int *)(v119 + 4);
          v115 = v81;
          v119 += 4LL;
          if ( (unsigned int)v81 >= v94 )
          {
            goto LABEL_250;
          }
        }
      case 0x1B:
        if ( *(_BYTE *)(v82 + 1) == 7 && !*(_DWORD *)(v82 + 8) )
        {
          if ( (byte_140176522 & 0x40) != 0 )
          {
            v83 = *(int **)(a2 + 56);
            if ( v83 )
            {
              v80 = *v83;
            }
            McTemplateK0pqd_EtwWriteTransfer(v81, v82, &v120, a2, v80, *(_DWORD *)(a2 + 48));
          }
          goto LABEL_277;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
LABEL_277:
          IofCompleteRequest((PIRP)a2, 0);
          return 3221225485LL;
        }
        v84 = &EventPnpRequestComplete;
        v105 = *(_DWORD *)(a2 + 48);
        break;
      default:
        goto LABEL_277;
    }
    McTemplateK0pd_EtwWriteTransfer(v81, v84, &v120, a2, v105);
    goto LABEL_277;
  }
  v53 = 0;
  *(_OWORD *)(a1 + 2104) = *(_OWORD *)(v5 + 8);
  *(_DWORD *)v5 = 40;
  *(_DWORD *)(v5 + 4) = 40;
  *(_OWORD *)(v5 + 24) = *(_OWORD *)(*(_QWORD *)(a1 + 24) + 5064LL);
  *(_QWORD *)(a2 + 56) = 40LL;
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v6, 0x400000000000LL) )
  {
    v57 = *(_QWORD *)(v55 + 24);
    v124 = 16LL;
    v125 = v56;
    v126 = 16LL;
    v123 = v57 + 5064;
    v116 = *(_DWORD *)(v57 + 56);
    v127 = &v116;
    v114 = *(_BYTE *)(v55 + 104);
    v129 = &v114;
    v113 = *(_BYTE *)(v55 + 105);
    v131 = &v113;
    v117 = *(_BYTE *)(v55 + 106);
    v133 = &v117;
    v128 = 4LL;
    v130 = 1LL;
    v132 = 1LL;
    v134 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(v57, (unsigned __int8 *)dword_140162ACB, v54, v55, 8u, &v122);
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v8 )
  {
    goto LABEL_210;
  }
  v120 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v120);
  v59 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v59 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_210;
    }
    v61 = &EventNonReadWriteRequestComplete;
    goto LABEL_209;
  }
  if ( *(_BYTE *)v59 != 15 )
  {
    if ( *(_BYTE *)v59 != 27 )
    {
      goto LABEL_210;
    }
    if ( *(_BYTE *)(v59 + 1) == 7 && !*(_DWORD *)(v59 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v60 = *(int **)(a2 + 56);
        if ( v60 )
        {
          v53 = *v60;
        }
        LODWORD(v106) = *(_DWORD *)(a2 + 48);
        LODWORD(v103) = v53;
        McTemplateK0pqd_EtwWriteTransfer(v58, v59, &v120, a2, v103, v106);
      }
      goto LABEL_210;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_210;
    }
    v61 = &EventPnpRequestComplete;
LABEL_209:
    LODWORD(v103) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v58, v61, &v120, a2, v103);
    goto LABEL_210;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_210;
  }
  v62 = *(_QWORD *)(v59 + 8);
  v63 = 0;
  v64 = 0LL;
  v113 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  if ( *(_BYTE *)(v62 + 2) != 40 )
  {
    v75 = *(_BYTE *)(v62 + 72);
    v64 = *(_BYTE **)(v62 + 32);
    v65 = *(_BYTE *)(v62 + 11);
    v63 = *(_BYTE *)(v62 + 4);
    if ( !*(_BYTE *)(v62 + 2) )
    {
      goto LABEL_186;
    }
    goto LABEL_210;
  }
  v69 = 0LL;
  v114 = 0;
  if ( *(_DWORD *)(v62 + 20) )
  {
    goto LABEL_210;
  }
  v70 = *(_DWORD *)(v62 + 56);
  v58 = 0LL;
  v115 = 0;
  v116 = v70;
  if ( !v70 )
  {
    goto LABEL_183;
  }
  v71 = v116;
  v72 = (unsigned int *)(v62 + 120);
  v119 = v62 + 120;
  while ( 1 )
  {
    v73 = *v72;
    if ( (unsigned int)v73 >= 0x80 )
    {
      v74 = *(unsigned int *)(v62 + 16);
      if ( (unsigned int)v73 < (unsigned int)v74 )
      {
        break;
      }
    }
LABEL_177:
    v58 = (unsigned int)(v58 + 1);
    v72 = (unsigned int *)(v119 + 4);
    v115 = v58;
    v119 += 4LL;
    if ( (unsigned int)v58 >= v71 )
    {
      goto LABEL_183;
    }
  }
  if ( *(_DWORD *)(v73 + v62) != 64 )
  {
    v58 = (unsigned int)(*(_DWORD *)(v73 + v62) - 65);
    if ( *(_DWORD *)(v73 + v62) == 65 )
    {
      v58 = v73 + 56;
      if ( v73 + 56 <= v74 )
      {
        v114 = 1;
        if ( *(_BYTE *)(v73 + v62 + 10) )
        {
          v69 = (char *)(v73 + v62 + 24);
        }
        v63 = *(_BYTE *)(v73 + v62 + 8);
        v64 = *(_BYTE **)(v73 + v62 + 16);
        v65 = *(_BYTE *)(v73 + v62 + 9);
      }
    }
    else if ( *(_DWORD *)(v73 + v62) == 66 )
    {
      v58 = v73 + 40;
      if ( v73 + 40 <= v74 )
      {
        if ( *(_DWORD *)(v73 + v62 + 12) )
        {
          v69 = (char *)(v73 + v62 + 32);
        }
        v64 = *(_BYTE **)(v73 + v62 + 24);
        goto LABEL_182;
      }
    }
    goto LABEL_175;
  }
  v58 = v73 + 40;
  if ( v73 + 40 > v74 )
  {
LABEL_175:
    if ( v114 )
    {
      goto LABEL_183;
    }
    LODWORD(v58) = v115;
    v71 = v116;
    goto LABEL_177;
  }
  if ( *(_BYTE *)(v73 + v62 + 10) )
  {
    v69 = (char *)(v73 + v62 + 24);
  }
  v64 = *(_BYTE **)(v73 + v62 + 16);
LABEL_182:
  v65 = *(_BYTE *)(v73 + v62 + 9);
  v63 = *(_BYTE *)(v73 + v62 + 8);
LABEL_183:
  if ( v69 )
  {
    v75 = *v69;
    v67 = 0;
LABEL_186:
    LOBYTE(v58) = v75 - 8;
    if ( (v58 & 0x5D) == 0 )
    {
      v76 = *(_BYTE *)(v62 + 3);
      if ( v76 == 1 || !v64 || !v65 )
      {
        goto LABEL_205;
      }
      LOBYTE(v62) = 0;
      v58 = (unsigned __int64)&v64[v65];
      v77 = v64 + 8;
      if ( (unsigned __int8)((*v64 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v77 <= v58 )
        {
          LOBYTE(v62) = 1;
          v67 = v64[2];
          v66 = v64[1] & 0xF;
          v68 = v64[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v77 <= v58 )
        {
          v66 = v64[2] & 0xF;
          v78 = v65;
          if ( (unsigned int)(unsigned __int8)v64[7] + 8 <= v65 )
          {
            v78 = (unsigned __int8)v64[7] + 8;
          }
          v58 = (unsigned __int64)(v64 + 13);
          v62 = (unsigned __int64)&v64[v78];
          if ( (unsigned __int64)(v64 + 13) > v62 )
          {
            v113 = 0;
          }
          else
          {
            v113 = v64[12];
          }
          if ( (unsigned __int64)(v64 + 14) <= v62 )
          {
            v68 = *(_BYTE *)v58;
          }
          LOBYTE(v62) = 1;
        }
        v67 = v113;
      }
      if ( (_BYTE)v62 )
      {
        LOBYTE(v53) = v67;
        v79 = v68;
      }
      else
      {
LABEL_205:
        v66 = 0;
        v79 = 0;
      }
      LOBYTE(v106) = v76;
      LODWORD(v103) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v58, v62, &v120, a2, v103, v106, v63, v66, v53, v79, a2);
    }
  }
LABEL_210:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}

/*
 * XREFs of RaDriverScsiIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceScsiIrp
 *     RaidAdapterIsRegisteredForIdleDetection
 *     RaidAdapterScsiIrp
 *     RaidNtStatusToSrbStatus
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitAcquireRemoveLock
 *     RaUnitClaimDeviceSrb
 *     RaUnitFlushQueueSrb
 *     RaUnitFlushSrb
 *     RaUnitLockQueueSrb
 *     RaUnitQuiesceDeviceSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitResetBusSrb
 *     RaUnitSwallowStopUnitCommand
 *     RaUnitUnknownSrb
 *     RaUnitUnlockQueueSrb
 *     StorEtwIORequestDispatch
 *     StorUnitExecuteNvmeSrb
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverScsiIrp(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  _BYTE *v7; // r12
  __int64 v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // r14d
  _DWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // r14d
  int v15; // r13d
  _BYTE *v16; // r14
  unsigned int v17; // r11d
  unsigned int *v18; // r9
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  int v21; // r10d
  __int64 v22; // r8
  __int64 v23; // rcx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // al
  unsigned int v29; // eax
  bool v30; // bl
  unsigned __int64 v31; // r8
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // al
  unsigned __int64 v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  int v40; // r10d
  _DWORD *v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int8 v43; // r9
  char v44; // r10
  char v45; // r13
  char v46; // di
  unsigned __int64 v47; // rcx
  char v48; // r8
  unsigned __int8 *v49; // r8
  unsigned int *v50; // r15
  __int64 v51; // rax
  unsigned __int64 v52; // r11
  int v53; // ecx
  unsigned int *v54; // rax
  __int64 v55; // rcx
  _BYTE *v56; // rax
  char *v57; // rdi
  unsigned int v58; // eax
  char v59; // al
  __int64 v60; // rdx
  __int64 v61; // rcx
  char v62; // al
  __int64 v63; // rdx
  char v64; // r11
  char v65; // r15
  unsigned __int8 v66; // r10
  char v67; // r14
  char v68; // r13
  _BYTE *v69; // r8
  unsigned __int64 v70; // rcx
  unsigned __int8 *v71; // r9
  unsigned int *v72; // r15
  __int64 v73; // rax
  unsigned __int64 v74; // r11
  int v75; // ecx
  char v76; // r9
  _BYTE *v77; // rax
  char *v78; // r13
  unsigned int v79; // eax
  char v80; // al
  unsigned __int64 v81; // r8
  signed __int32 v82; // eax
  signed __int32 v83; // ett
  char v84; // r11
  unsigned __int8 v85; // r8
  char v86; // r10
  char v87; // di
  char v88; // r9
  _DWORD *v89; // rax
  int v90; // ecx
  __int64 v91; // rdx
  unsigned __int8 v92; // r9
  char v93; // bl
  char v94; // r13
  char v95; // di
  unsigned __int64 v96; // rcx
  char v97; // r8
  unsigned __int8 *v98; // r8
  unsigned int *v99; // r15
  __int64 v100; // rax
  unsigned __int64 v101; // r10
  int v102; // ecx
  _BYTE *v103; // rax
  char *v104; // rdi
  unsigned int v105; // eax
  int v106; // ecx
  __int64 v107; // rcx
  unsigned __int64 v108; // r8
  signed __int32 v109; // eax
  unsigned __int8 *v110; // r9
  unsigned int v111; // r13d
  unsigned int *v112; // r15
  __int64 v113; // rax
  unsigned __int64 v114; // r11
  int v115; // ecx
  _BYTE *v116; // rax
  unsigned int v117; // eax
  char v118; // al
  int v119; // ecx
  int v120; // ecx
  unsigned __int64 v121; // r8
  signed __int32 v122; // eax
  char v123; // cl
  __int64 v124; // rcx
  __int64 v125; // rdx
  char v126; // al
  _DWORD *v127; // r12
  unsigned __int64 v128; // rdx
  char v129; // r13
  _BYTE *v130; // r12
  unsigned __int8 v131; // r8
  char v132; // r10
  char v133; // r11
  char v134; // r15
  unsigned __int8 *v135; // r9
  unsigned int *v136; // r13
  unsigned int v137; // ecx
  __int64 v138; // rax
  unsigned __int64 v139; // r11
  int v140; // ecx
  int v141; // ecx
  unsigned __int64 v142; // rcx
  char v143; // r9
  _BYTE *v144; // rax
  unsigned int v145; // eax
  signed __int32 v146; // ett
  char v147; // al
  unsigned __int8 v148; // r8
  unsigned __int8 *v149; // r9
  unsigned int v150; // r13d
  unsigned int *v151; // r15
  __int64 v152; // rax
  unsigned __int64 v153; // r11
  int v154; // ecx
  int v155; // ecx
  _BYTE *v156; // rax
  unsigned int v157; // eax
  signed __int32 v158; // ett
  char v159; // al
  char v160; // r11
  unsigned __int8 v161; // r8
  char v162; // r10
  char v163; // r15
  char v164; // di
  unsigned __int8 *v165; // r9
  unsigned int *v166; // r13
  unsigned int v167; // ecx
  __int64 v168; // rax
  unsigned __int64 v169; // r11
  int v170; // ecx
  int v171; // ecx
  char v172; // r9
  _BYTE *v173; // rax
  unsigned int v174; // eax
  unsigned __int64 v175; // r8
  char v176; // di
  char v177; // r13
  __int64 v178; // rdx
  __int64 v179; // rcx
  char v180; // al
  unsigned int *v181; // rax
  __int64 v182; // rcx
  __int64 v183; // r10
  char v184; // r15
  unsigned __int8 v185; // r9
  char v186; // r11
  char v187; // r13
  char v188; // bl
  _BYTE *v189; // rdx
  unsigned __int8 *v190; // r8
  unsigned int v191; // r13d
  unsigned int *v192; // r15
  __int64 v193; // rax
  unsigned __int64 v194; // r11
  int v195; // ecx
  int v196; // ecx
  unsigned __int64 v197; // rcx
  char v198; // r8
  _BYTE *v199; // rax
  unsigned int v200; // eax
  unsigned __int64 v201; // r8
  unsigned __int64 v202; // r8
  signed __int32 v203; // eax
  signed __int32 v204; // ett
  WPP_TRACE_CONTROL_BLOCK *v205; // rcx
  unsigned __int16 v206; // dx
  unsigned __int64 v207; // r8
  signed __int32 v208; // eax
  signed __int32 v209; // ett
  char v210; // al
  unsigned __int8 v211; // r8
  unsigned __int8 *v212; // r9
  unsigned int *v213; // r15
  unsigned int v214; // ecx
  __int64 v215; // rax
  unsigned __int64 v216; // r11
  int v217; // ecx
  int v218; // ecx
  char v219; // r9
  _BYTE *v220; // rax
  unsigned int v221; // eax
  unsigned __int64 v222; // r8
  unsigned __int8 *v223; // rdx
  __int64 v224; // rcx
  char v225; // al
  _DWORD *v226; // rax
  __int64 v227; // r8
  char v228; // bl
  unsigned __int8 v229; // r9
  char v230; // r15
  char v231; // r11
  char v232; // r10
  unsigned int v233; // r13d
  unsigned int *v234; // rbx
  __int64 v235; // rax
  unsigned __int64 v236; // r10
  int v237; // ecx
  int v238; // ecx
  unsigned __int64 v239; // rcx
  _BYTE *v240; // rax
  unsigned int v241; // eax
  __int64 v242; // [rsp+28h] [rbp-89h]
  __int64 v243; // [rsp+30h] [rbp-81h]
  char v244; // [rsp+38h] [rbp-79h]
  char v245; // [rsp+40h] [rbp-71h]
  char v246; // [rsp+48h] [rbp-69h]
  char v247; // [rsp+50h] [rbp-61h]
  unsigned __int64 v248; // [rsp+58h] [rbp-59h]
  unsigned int v249; // [rsp+68h] [rbp-49h]
  int v250; // [rsp+68h] [rbp-49h]
  int v251; // [rsp+68h] [rbp-49h]
  int v252; // [rsp+68h] [rbp-49h]
  unsigned int v253; // [rsp+68h] [rbp-49h]
  int v254; // [rsp+68h] [rbp-49h]
  unsigned int v255; // [rsp+68h] [rbp-49h]
  int v256; // [rsp+68h] [rbp-49h]
  unsigned int v257; // [rsp+68h] [rbp-49h]
  int v258; // [rsp+68h] [rbp-49h]
  unsigned int v259; // [rsp+68h] [rbp-49h]
  char v260; // [rsp+6Ch] [rbp-45h]
  char v261; // [rsp+6Ch] [rbp-45h]
  unsigned int v262; // [rsp+70h] [rbp-41h]
  unsigned int v263; // [rsp+70h] [rbp-41h]
  unsigned int v264; // [rsp+70h] [rbp-41h]
  GUID v265; // [rsp+78h] [rbp-39h] BYREF
  GUID v266; // [rsp+88h] [rbp-29h] BYREF
  GUID v267; // [rsp+98h] [rbp-19h] BYREF
  GUID v268; // [rsp+A8h] [rbp-9h] BYREF
  GUID Guid; // [rsp+B8h] [rbp+7h] BYREF

  v3 = a1;
  *(_QWORD *)&v266.Data1 = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(_QWORD *)(v3 + 64);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    if ( v5 == 1094997074 )
    {
      v11 = RaidAdapterScsiIrp(v4, a2);
      goto LABEL_42;
    }
    if ( v5 != 1314275652 )
    {
      if ( v5 == 1314278989 )
      {
        v11 = NvmeNamespaceScsiIrp(v4, a2);
      }
      else
      {
        v11 = -1073741823;
      }
      goto LABEL_42;
    }
    v25 = StorEtwLoggingEnabled == 0;
    v11 = -1073741823;
    *(_DWORD *)(a2 + 48) = -1073741823;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v25 )
    {
      goto LABEL_418;
    }
    v266 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v266);
    v125 = *(_QWORD *)(a2 + 184);
    v126 = *(_BYTE *)v125;
    if ( *(_BYTE *)v125 != 15 )
    {
      if ( v126 == 14 )
      {
        if ( (byte_140176512 & 8) != 0 )
        {
          LODWORD(v242) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v124, &EventNonReadWriteRequestComplete, &v266, a2, v242);
        }
      }
      else if ( v126 == 27 )
      {
        if ( *(_BYTE *)(v125 + 1) != 7 || *(_DWORD *)(v125 + 8) )
        {
          if ( (byte_140176512 & 0x20) != 0 )
          {
            LODWORD(v242) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v124, &EventPnpRequestComplete, &v266, a2, v242);
          }
        }
        else if ( (byte_140176512 & 0x40) != 0 )
        {
          v127 = *(_DWORD **)(a2 + 56);
          if ( v127 )
          {
            LODWORD(v127) = *v127;
          }
          LODWORD(v242) = (_DWORD)v127;
          McTemplateK0pqd_EtwWriteTransfer(v124, v125, &v266, a2, v242, *(_DWORD *)(a2 + 48));
        }
      }
      goto LABEL_418;
    }
    if ( byte_140176511 >= 0 )
    {
LABEL_418:
      IofCompleteRequest((PIRP)a2, 0);
      goto LABEL_42;
    }
    v128 = *(_QWORD *)(v125 + 8);
    v129 = 0;
    v130 = 0LL;
    v131 = 0;
    v132 = 0;
    v133 = 0;
    v134 = 0;
    if ( *(_BYTE *)(v128 + 2) == 40 )
    {
      v135 = 0LL;
      if ( *(_DWORD *)(v128 + 20) )
      {
        goto LABEL_418;
      }
      v254 = 0;
      if ( !*(_DWORD *)(v128 + 56) )
      {
        goto LABEL_392;
      }
      v136 = (unsigned int *)(v128 + 120);
      v137 = *(_DWORD *)(v128 + 56);
      while ( 1 )
      {
        v138 = *v136;
        if ( (unsigned int)v138 >= 0x80 )
        {
          v139 = *(unsigned int *)(v128 + 16);
          if ( (unsigned int)v138 < (unsigned int)v139 )
          {
            v140 = *(_DWORD *)(v138 + v128);
            if ( v140 == 64 )
            {
              if ( v138 + 40 <= v139 )
              {
LABEL_389:
                if ( *(_BYTE *)(v138 + v128 + 10) )
                {
                  v135 = (unsigned __int8 *)(v138 + v128 + 24);
                }
                v129 = *(_BYTE *)(v138 + v128 + 8);
                v133 = 0;
                v130 = *(_BYTE **)(v138 + v128 + 16);
                v131 = *(_BYTE *)(v138 + v128 + 9);
LABEL_392:
                if ( v135 )
                {
                  v142 = *v135;
                  goto LABEL_399;
                }
                goto LABEL_418;
              }
            }
            else
            {
              v141 = v140 - 65;
              if ( v141 )
              {
                if ( v141 == 1 && v138 + 40 <= v139 )
                {
                  if ( *(_DWORD *)(v138 + v128 + 12) )
                  {
                    v135 = (unsigned __int8 *)(v138 + v128 + 32);
                  }
                  v129 = *(_BYTE *)(v138 + v128 + 8);
                  v133 = 0;
                  v130 = *(_BYTE **)(v138 + v128 + 24);
                  v131 = *(_BYTE *)(v138 + v128 + 9);
                  goto LABEL_392;
                }
              }
              else if ( v138 + 56 <= v139 )
              {
                goto LABEL_389;
              }
            }
            v137 = *(_DWORD *)(v128 + 56);
          }
        }
        ++v136;
        if ( ++v254 >= v137 )
        {
          v133 = 0;
          v129 = 0;
          goto LABEL_392;
        }
      }
    }
    v142 = *(unsigned __int8 *)(v128 + 72);
    v130 = *(_BYTE **)(v128 + 32);
    v131 = *(_BYTE *)(v128 + 11);
    v129 = *(_BYTE *)(v128 + 4);
    if ( *(_BYTE *)(v128 + 2) )
    {
      goto LABEL_418;
    }
LABEL_399:
    LOBYTE(v142) = v142 - 8;
    if ( (v142 & 0x5D) != 0 )
    {
      goto LABEL_418;
    }
    v143 = *(_BYTE *)(v128 + 3);
    if ( v143 == 1 || !v130 || !v131 )
    {
      goto LABEL_416;
    }
    LOBYTE(v128) = 0;
    v142 = (unsigned __int64)&v130[v131];
    v144 = v130 + 8;
    if ( (unsigned __int8)((*v130 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v144 > v142 )
      {
        goto LABEL_415;
      }
      v133 = v130[2];
      v132 = v130[1] & 0xF;
      v134 = v130[3];
    }
    else
    {
      if ( (unsigned __int64)v144 > v142 )
      {
        goto LABEL_415;
      }
      v132 = v130[2] & 0xF;
      v145 = v131;
      if ( (unsigned int)(unsigned __int8)v130[7] + 8 <= v131 )
      {
        v145 = (unsigned __int8)v130[7] + 8;
      }
      v142 = (unsigned __int64)(v130 + 13);
      v128 = (unsigned __int64)&v130[v145];
      if ( (unsigned __int64)(v130 + 13) > v128 )
      {
        v133 = 0;
      }
      else
      {
        v133 = v130[12];
      }
      if ( (unsigned __int64)(v130 + 14) <= v128 )
      {
        v134 = *(_BYTE *)v142;
      }
    }
    LOBYTE(v128) = 1;
LABEL_415:
    if ( (_BYTE)v128 )
    {
LABEL_417:
      LODWORD(v242) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v142, v128, &v266, a2, v242, v143, v129, v132, v133, v134, a2);
      goto LABEL_418;
    }
LABEL_416:
    v134 = 0;
    v133 = 0;
    v132 = 0;
    goto LABEL_417;
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  v8 = 0LL;
  Guid = 0LL;
  v9 = *(_QWORD *)(v6 + 8);
  if ( !v9 )
  {
    v25 = StorEtwLoggingEnabled == 0;
    v11 = -1073741811;
    *(_DWORD *)(a2 + 48) = -1073741811;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v25 )
    {
      goto LABEL_55;
    }
    v265 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v265);
    v27 = *(_QWORD *)(a2 + 184);
    v28 = *(_BYTE *)v27;
    if ( *(_BYTE *)v27 != 15 )
    {
      goto LABEL_83;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_55;
    }
    v42 = *(_QWORD *)(v27 + 8);
    v43 = 0;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    if ( *(_BYTE *)(v42 + 2) == 40 )
    {
      v49 = 0LL;
      if ( *(_DWORD *)(v42 + 20) )
      {
        goto LABEL_55;
      }
      v250 = 0;
      v262 = *(_DWORD *)(v42 + 56);
      if ( v262 )
      {
        v50 = (unsigned int *)(v42 + 120);
        while ( 1 )
        {
          v51 = *v50;
          if ( (unsigned int)v51 >= 0x80 )
          {
            v52 = *(unsigned int *)(v42 + 16);
            if ( (unsigned int)v51 < (unsigned int)v52 )
            {
              v53 = *(_DWORD *)(v51 + v42);
              if ( v53 == 64 )
              {
                if ( v51 + 40 <= v52 )
                {
                  goto LABEL_157;
                }
              }
              else
              {
                v90 = v53 - 65;
                if ( v90 )
                {
                  if ( v90 == 1 && v51 + 40 <= v52 )
                  {
                    if ( *(_DWORD *)(v51 + v42 + 12) )
                    {
                      v49 = (unsigned __int8 *)(v51 + v42 + 32);
                    }
                    LOBYTE(v8) = *(_BYTE *)(v51 + v42 + 8);
                    v7 = *(_BYTE **)(v51 + v42 + 24);
                    v43 = *(_BYTE *)(v51 + v42 + 9);
                    break;
                  }
                }
                else if ( v51 + 56 <= v52 )
                {
LABEL_157:
                  if ( *(_BYTE *)(v51 + v42 + 10) )
                  {
                    v49 = (unsigned __int8 *)(v51 + v42 + 24);
                  }
                  LOBYTE(v8) = *(_BYTE *)(v51 + v42 + 8);
                  v7 = *(_BYTE **)(v51 + v42 + 16);
                  v43 = *(_BYTE *)(v51 + v42 + 9);
                  break;
                }
              }
            }
          }
          ++v50;
          if ( ++v250 >= v262 )
          {
            LOBYTE(v8) = 0;
            break;
          }
        }
      }
      if ( !v49 )
      {
        goto LABEL_55;
      }
      v47 = *v49;
    }
    else
    {
      v47 = *(unsigned __int8 *)(v42 + 72);
      v7 = *(_BYTE **)(v42 + 32);
      v43 = *(_BYTE *)(v42 + 11);
      LOBYTE(v8) = *(_BYTE *)(v42 + 4);
      if ( *(_BYTE *)(v42 + 2) )
      {
        goto LABEL_55;
      }
    }
    LOBYTE(v47) = v47 - 8;
    if ( (v47 & 0x5D) != 0 )
    {
      goto LABEL_55;
    }
    v48 = *(_BYTE *)(v42 + 3);
    if ( v48 == 1 || !v7 || !v43 )
    {
LABEL_97:
      v46 = 0;
      v45 = 0;
      v44 = 0;
LABEL_98:
      v248 = a2;
      v247 = v46;
      v246 = v45;
      v245 = v44;
      v244 = v8;
      LOBYTE(v243) = v48;
LABEL_99:
      LODWORD(v242) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v47, v42, &v265, a2, v242, v243, v244, v245, v246, v247, v248);
      goto LABEL_55;
    }
    LOBYTE(v42) = 0;
    v47 = (unsigned __int64)&v7[v43];
    v56 = v7 + 8;
    if ( (unsigned __int8)((*v7 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v56 > v47 )
      {
        goto LABEL_137;
      }
      v45 = v7[2];
      v44 = v7[1] & 0xF;
      v46 = v7[3];
    }
    else
    {
      if ( (unsigned __int64)v56 > v47 )
      {
        goto LABEL_137;
      }
      v57 = v7 + 13;
      v44 = v7[2] & 0xF;
      v58 = v43;
      if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v43 )
      {
        v58 = (unsigned __int8)v7[7] + 8;
      }
      v47 = (unsigned __int64)&v7[v58];
      if ( (unsigned __int64)v57 <= v47 )
      {
        v45 = v7[12];
      }
      if ( (unsigned __int64)(v7 + 14) > v47 )
      {
        v46 = 0;
      }
      else
      {
        v46 = *v57;
      }
    }
    LOBYTE(v42) = 1;
LABEL_137:
    if ( (_BYTE)v42 )
    {
      goto LABEL_98;
    }
    goto LABEL_97;
  }
  v10 = RaUnitAcquireRemoveLock(v4, (_IRP *)a2, 1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *(_DWORD **)(v4 + 24);
    if ( *v12 == 1314275652 )
    {
      v13 = (__int64)v12 + 274;
    }
    else if ( *v12 == 1094997074 )
    {
      v13 = (__int64)v12 + 482;
    }
    else
    {
      v13 = 98LL;
    }
    if ( *(_BYTE *)(v9 + 2) != 40 )
    {
      v15 = *(_DWORD *)(v9 + 12);
      v14 = *(unsigned __int8 *)(v9 + 2);
LABEL_14:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qqD(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          v4,
          a2,
          v14);
      }
      if ( (v15 & 0x100000) != 0 )
      {
        if ( RaidAdapterIsRegisteredForIdleDetection(*(_QWORD *)(v4 + 24))
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 4960LL) + 20LL) & 1) == 0
          || (v107 = *(_QWORD *)(v4 + 24), (*(_BYTE *)(v107 + 107) & 4) != 0)
          || *(_DWORD *)(v107 + 348) != 1 )
        {
          *(_BYTE *)(v9 + 3) = 36;
          *(_QWORD *)(a2 + 56) = 0LL;
          v108 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v109 = *(_DWORD *)(v108 + *(_QWORD *)(v4 + 40));
          while ( (v109 & 1) == 0 )
          {
            v158 = v109;
            v109 = _InterlockedCompareExchange((volatile signed __int32 *)(v108 + *(_QWORD *)(v4 + 40)), v109 - 2, v109);
            if ( v158 == v109 )
            {
              goto LABEL_478;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
          }
LABEL_478:
          v25 = StorEtwLoggingEnabled == 0;
          v11 = -1073741823;
          *(_DWORD *)(a2 + 48) = -1073741823;
          *(_BYTE *)(a2 + 141) = -84;
          if ( v25 )
          {
            goto LABEL_55;
          }
          v265 = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &v265);
          v26 = *(_QWORD *)(a2 + 184);
          v159 = *(_BYTE *)v26;
          if ( *(_BYTE *)v26 != 15 )
          {
            if ( v159 != 14 )
            {
              if ( v159 != 27 )
              {
                goto LABEL_55;
              }
              if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
              {
                if ( (byte_140176512 & 0x40) == 0 )
                {
                  goto LABEL_55;
                }
                v41 = *(_DWORD **)(a2 + 56);
                if ( v41 )
                {
                  goto LABEL_89;
                }
                goto LABEL_90;
              }
              goto LABEL_105;
            }
            goto LABEL_103;
          }
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_55;
          }
          v42 = *(_QWORD *)(v26 + 8);
          v160 = 0;
          v161 = 0;
          v162 = 0;
          v163 = 0;
          v164 = 0;
          if ( *(_BYTE *)(v42 + 2) == 40 )
          {
            v165 = 0LL;
            if ( *(_DWORD *)(v42 + 20) )
            {
              goto LABEL_55;
            }
            v256 = 0;
            if ( !*(_DWORD *)(v42 + 56) )
            {
              goto LABEL_505;
            }
            v166 = (unsigned int *)(v42 + 120);
            v167 = *(_DWORD *)(v42 + 56);
            while ( 1 )
            {
              v168 = *v166;
              if ( (unsigned int)v168 >= 0x80 )
              {
                v169 = *(unsigned int *)(v42 + 16);
                if ( (unsigned int)v168 < (unsigned int)v169 )
                {
                  v170 = *(_DWORD *)(v168 + v42);
                  if ( v170 == 64 )
                  {
                    if ( v168 + 40 <= v169 )
                    {
LABEL_502:
                      if ( *(_BYTE *)(v168 + v42 + 10) )
                      {
                        v165 = (unsigned __int8 *)(v168 + v42 + 24);
                      }
                      v160 = *(_BYTE *)(v168 + v42 + 8);
                      v7 = *(_BYTE **)(v168 + v42 + 16);
                      v161 = *(_BYTE *)(v168 + v42 + 9);
LABEL_505:
                      if ( v165 )
                      {
                        v47 = *v165;
                        goto LABEL_512;
                      }
                      goto LABEL_55;
                    }
                  }
                  else
                  {
                    v171 = v170 - 65;
                    if ( v171 )
                    {
                      if ( v171 == 1 && v168 + 40 <= v169 )
                      {
                        if ( *(_DWORD *)(v168 + v42 + 12) )
                        {
                          v165 = (unsigned __int8 *)(v168 + v42 + 32);
                        }
                        v160 = *(_BYTE *)(v168 + v42 + 8);
                        v7 = *(_BYTE **)(v168 + v42 + 24);
                        v161 = *(_BYTE *)(v168 + v42 + 9);
                        goto LABEL_505;
                      }
                    }
                    else if ( v168 + 56 <= v169 )
                    {
                      goto LABEL_502;
                    }
                  }
                  v167 = *(_DWORD *)(v42 + 56);
                }
              }
              ++v166;
              if ( ++v256 >= v167 )
              {
                v160 = 0;
                goto LABEL_505;
              }
            }
          }
          v47 = *(unsigned __int8 *)(v42 + 72);
          v7 = *(_BYTE **)(v42 + 32);
          v161 = *(_BYTE *)(v42 + 11);
          v160 = *(_BYTE *)(v42 + 4);
          if ( *(_BYTE *)(v42 + 2) )
          {
            goto LABEL_55;
          }
LABEL_512:
          LOBYTE(v47) = v47 - 8;
          if ( (v47 & 0x5D) == 0 )
          {
            if ( *(_BYTE *)(v42 + 3) == 1 || !v7 || !v161 )
            {
              goto LABEL_528;
            }
            v172 = 0;
            v47 = (unsigned __int64)&v7[v161];
            v173 = v7 + 8;
            if ( (unsigned __int8)((*v7 & 0x7F) - 114) <= 1u )
            {
              if ( (unsigned __int64)v173 > v47 )
              {
                goto LABEL_527;
              }
              v163 = v7[2];
              v162 = v7[1] & 0xF;
              v164 = v7[3];
            }
            else
            {
              if ( (unsigned __int64)v173 > v47 )
              {
                goto LABEL_527;
              }
              v174 = v161;
              v162 = v7[2] & 0xF;
              if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v161 )
              {
                v174 = (unsigned __int8)v7[7] + 8;
              }
              v47 = (unsigned __int64)(v7 + 13);
              v175 = (unsigned __int64)&v7[v174];
              if ( (unsigned __int64)(v7 + 13) <= v175 )
              {
                v163 = v7[12];
              }
              if ( (unsigned __int64)(v7 + 14) <= v175 )
              {
                v164 = *(_BYTE *)v47;
              }
            }
            v172 = 1;
LABEL_527:
            if ( v172 )
            {
LABEL_529:
              v248 = a2;
              v247 = v164;
              v246 = v163;
LABEL_532:
              v245 = v162;
              v244 = v160;
              LOBYTE(v243) = *(_BYTE *)(v42 + 3);
              goto LABEL_99;
            }
LABEL_528:
            v164 = 0;
            v163 = 0;
            v162 = 0;
            goto LABEL_529;
          }
LABEL_55:
          IofCompleteRequest((PIRP)a2, 0);
LABEL_56:
          v3 = *(_QWORD *)&v266.Data1;
          goto LABEL_42;
        }
      }
      switch ( v14 )
      {
        case 0:
          if ( *(_BYTE *)(v9 + 2) != 40 )
          {
            v16 = (_BYTE *)(v9 + 72);
            goto LABEL_30;
          }
          v16 = 0LL;
          if ( *(_BYTE *)(v8 + 2) == 40 && !*(_DWORD *)(v8 + 20) )
          {
            v17 = *(_DWORD *)(v8 + 56);
            v249 = 0;
            if ( v17 )
            {
              v18 = (unsigned int *)(v8 + 120);
              do
              {
                v19 = *v18;
                if ( (unsigned int)v19 >= 0x80 )
                {
                  v20 = *(unsigned int *)(v8 + 16);
                  if ( (unsigned int)v19 < (unsigned int)v20 )
                  {
                    v21 = *(_DWORD *)(v19 + v8);
                    v22 = v19 + v8;
                    if ( v21 == 64 )
                    {
                      if ( (unsigned __int64)(unsigned int)v19 + 40 <= v20 )
                      {
                        goto LABEL_50;
                      }
                    }
                    else
                    {
                      v40 = v21 - 65;
                      if ( v40 )
                      {
                        if ( v40 == 1 && (unsigned __int64)(unsigned int)v19 + 40 <= v20 )
                        {
                          if ( *(_DWORD *)(v22 + 12) )
                          {
                            v16 = (_BYTE *)(v22 + 32);
                          }
                          break;
                        }
                      }
                      else if ( (unsigned __int64)(unsigned int)v19 + 56 <= v20 )
                      {
LABEL_50:
                        if ( *(_BYTE *)(v22 + 10) )
                        {
                          v16 = (_BYTE *)(v22 + 24);
                        }
                        break;
                      }
                    }
                  }
                }
                ++v18;
                ++v249;
              }
              while ( v249 < v17 );
            }
          }
LABEL_30:
          if ( !v16 )
          {
            goto LABEL_34;
          }
          if ( *v16 == 27 && (v16[4] & 1) == 0 && RaUnitSwallowStopUnitCommand(v4) )
          {
            v25 = StorEtwLoggingEnabled == 0;
            *(_BYTE *)(v9 + 3) = 1;
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_BYTE *)(a2 + 141) = -84;
            *(_DWORD *)(a2 + 48) = 0;
            if ( !v25 )
            {
              v267 = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &v267);
              v35 = *(_QWORD *)(a2 + 184);
              v36 = *(_BYTE *)v35;
              if ( *(_BYTE *)v35 != 15 )
              {
                if ( v36 == 14 )
                {
                  if ( (byte_140176512 & 8) != 0 )
                  {
                    LODWORD(v242) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pd_EtwWriteTransfer(v35, &EventNonReadWriteRequestComplete, &v267, a2, v242);
                  }
                }
                else if ( v36 == 27 )
                {
                  if ( *(_BYTE *)(v35 + 1) != 7 || *(_DWORD *)(v35 + 8) )
                  {
                    if ( (byte_140176512 & 0x20) != 0 )
                    {
                      LODWORD(v242) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pd_EtwWriteTransfer(v35, &EventPnpRequestComplete, &v267, a2, v242);
                    }
                  }
                  else if ( (byte_140176512 & 0x40) != 0 )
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
                    LODWORD(v243) = *(_DWORD *)(a2 + 48);
                    LODWORD(v242) = v55;
                    McTemplateK0pqd_EtwWriteTransfer(v55, v34, &v267, a2, v242, v243);
                  }
                }
                goto LABEL_73;
              }
              if ( byte_140176511 < 0 )
              {
                v63 = *(_QWORD *)(v35 + 8);
                v64 = 0;
                v65 = 0;
                v260 = 0;
                v66 = 0;
                v67 = 0;
                v68 = 0;
                v69 = 0LL;
                if ( *(_BYTE *)(v63 + 2) != 40 )
                {
                  v70 = *(unsigned __int8 *)(v63 + 72);
                  v69 = *(_BYTE **)(v63 + 32);
                  v66 = *(_BYTE *)(v63 + 11);
                  v65 = *(_BYTE *)(v63 + 4);
                  if ( !*(_BYTE *)(v63 + 2) )
                  {
LABEL_145:
                    LOBYTE(v70) = v70 - 8;
                    if ( (v70 & 0x5D) == 0 )
                    {
                      if ( *(_BYTE *)(v63 + 3) == 1 || !v69 || !v66 )
                      {
                        goto LABEL_147;
                      }
                      v76 = 0;
                      v70 = (unsigned __int64)&v69[v66];
                      v77 = v69 + 8;
                      if ( (unsigned __int8)((*v69 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v77 <= v70 )
                        {
                          v76 = 1;
                          v64 = v69[2];
                          v67 = v69[1] & 0xF;
                          v68 = v69[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v77 <= v70 )
                        {
                          v78 = v69 + 13;
                          v67 = v69[2] & 0xF;
                          v79 = v66;
                          if ( (unsigned int)(unsigned __int8)v69[7] + 8 <= v66 )
                          {
                            v79 = (unsigned __int8)v69[7] + 8;
                          }
                          v70 = (unsigned __int64)&v69[v79];
                          if ( (unsigned __int64)v78 > v70 )
                          {
                            v80 = 0;
                          }
                          else
                          {
                            v80 = v69[12];
                          }
                          v260 = v80;
                          if ( (unsigned __int64)(v69 + 14) > v70 )
                          {
                            v68 = 0;
                          }
                          else
                          {
                            v68 = *v78;
                          }
                          v76 = 1;
                        }
                        v64 = v260;
                      }
                      if ( !v76 )
                      {
LABEL_147:
                        v68 = 0;
                        v64 = 0;
                        v67 = 0;
                      }
                      LOBYTE(v243) = *(_BYTE *)(v63 + 3);
                      LODWORD(v242) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pduuuuup_EtwWriteTransfer(v70, v63, &v267, a2, v242, v243, v65, v67, v64, v68, a2);
                    }
                  }
                  goto LABEL_73;
                }
                v71 = 0LL;
                if ( *(_DWORD *)(v63 + 20) )
                {
                  goto LABEL_73;
                }
                v251 = 0;
                v263 = *(_DWORD *)(v63 + 56);
                if ( !v263 )
                {
                  goto LABEL_210;
                }
                v72 = (unsigned int *)(v63 + 120);
                while ( 1 )
                {
                  v73 = *v72;
                  if ( (unsigned int)v73 >= 0x80 )
                  {
                    v74 = *(unsigned int *)(v63 + 16);
                    if ( (unsigned int)v73 < (unsigned int)v74 )
                    {
                      v75 = *(_DWORD *)(v73 + v63);
                      if ( v75 == 64 )
                      {
                        if ( v73 + 40 <= v74 )
                        {
                          goto LABEL_213;
                        }
                      }
                      else
                      {
                        v106 = v75 - 65;
                        if ( v106 )
                        {
                          if ( v106 == 1 && v73 + 40 <= v74 )
                          {
                            if ( *(_DWORD *)(v73 + v63 + 12) )
                            {
                              v71 = (unsigned __int8 *)(v73 + v63 + 32);
                            }
                            v65 = *(_BYTE *)(v73 + v63 + 8);
                            v69 = *(_BYTE **)(v73 + v63 + 24);
                            v66 = *(_BYTE *)(v73 + v63 + 9);
LABEL_210:
                            if ( v71 )
                            {
                              v70 = *v71;
                              v64 = 0;
                              goto LABEL_145;
                            }
                            break;
                          }
                        }
                        else if ( v73 + 56 <= v74 )
                        {
LABEL_213:
                          if ( *(_BYTE *)(v73 + v63 + 10) )
                          {
                            v71 = (unsigned __int8 *)(v73 + v63 + 24);
                          }
                          v65 = *(_BYTE *)(v73 + v63 + 8);
                          v69 = *(_BYTE **)(v73 + v63 + 16);
                          v66 = *(_BYTE *)(v73 + v63 + 9);
                          goto LABEL_210;
                        }
                      }
                    }
                  }
                  ++v72;
                  if ( ++v251 >= v263 )
                  {
                    v65 = 0;
                    goto LABEL_210;
                  }
                }
              }
            }
LABEL_73:
            IofCompleteRequest((PIRP)a2, 0);
            v37 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v38 = *(_DWORD *)(v37 + *(_QWORD *)(v4 + 40));
            while ( (v38 & 1) == 0 )
            {
              v39 = v38;
              v38 = _InterlockedCompareExchange((volatile signed __int32 *)(v37 + *(_QWORD *)(v4 + 40)), v38 - 2, v38);
              if ( v39 == v38 )
              {
                goto LABEL_76;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
            }
LABEL_76:
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              WPP_SF_qq(
                WPP_GLOBAL_Control->Logger,
                0x10u,
                (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
                v4,
                a2);
            }
            v3 = *(_QWORD *)&v266.Data1;
            v11 = 0;
            goto LABEL_42;
          }
          v23 = *(_QWORD *)(v4 + 24);
          if ( (*(_DWORD *)(v23 + 128) & 4) == 0 && !*(_DWORD *)(v23 + 328) )
          {
LABEL_34:
            if ( !DisableIEEE1667 || !v16 )
            {
              goto LABEL_35;
            }
            if ( *v16 == 0xA2 )
            {
              if ( v16[1] != 0xEE )
              {
LABEL_35:
                if ( StorEtwLoggingEnabled && (byte_140176511 & 0x1E) != 0 && ((*v16 - 8) & 0x5D) == 0 )
                {
                  IoGetActivityIdIrp((PIRP)a2, &Guid);
                  StorEtwIORequestDispatch((_IRP *)a2);
                }
                v11 = RaidUnitSubmitRequest(v4, a2);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                  && WPP_GLOBAL_Control->Level >= 4u )
                {
                  LODWORD(v243) = v11;
                  WPP_SF_qqD(
                    WPP_GLOBAL_Control->Logger,
                    0x13u,
                    (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
                    v4,
                    a2,
                    v243);
                }
                v3 = *(_QWORD *)&v266.Data1;
                goto LABEL_42;
              }
            }
            else if ( *v16 != 0xB5 || v16[1] != 0xEE )
            {
              goto LABEL_35;
            }
            *(_BYTE *)(v9 + 3) = 4;
            *(_QWORD *)(a2 + 56) = 0LL;
            v207 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v208 = *(_DWORD *)(v207 + *(_QWORD *)(v4 + 40));
            while ( (v208 & 1) == 0 )
            {
              v209 = v208;
              v208 = _InterlockedCompareExchange(
                       (volatile signed __int32 *)(v207 + *(_QWORD *)(v4 + 40)),
                       v208 - 2,
                       v208);
              if ( v209 == v208 )
              {
                goto LABEL_623;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
            }
LABEL_623:
            v25 = StorEtwLoggingEnabled == 0;
            v11 = -1073741637;
            *(_DWORD *)(a2 + 48) = -1073741637;
            *(_BYTE *)(a2 + 141) = -84;
            if ( v25 )
            {
              goto LABEL_55;
            }
            v265 = 0LL;
            IoGetActivityIdIrp((PIRP)a2, &v265);
            v26 = *(_QWORD *)(a2 + 184);
            v210 = *(_BYTE *)v26;
            if ( *(_BYTE *)v26 != 15 )
            {
              if ( v210 != 14 )
              {
                if ( v210 != 27 )
                {
                  goto LABEL_55;
                }
                if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
                {
                  if ( (byte_140176512 & 0x40) == 0 )
                  {
                    goto LABEL_55;
                  }
                  v41 = *(_DWORD **)(a2 + 56);
                  if ( v41 )
                  {
                    goto LABEL_89;
                  }
                  goto LABEL_90;
                }
                goto LABEL_105;
              }
              goto LABEL_103;
            }
            if ( byte_140176511 >= 0 )
            {
              goto LABEL_55;
            }
            v42 = *(_QWORD *)(v26 + 8);
            v160 = 0;
            v211 = 0;
            v162 = 0;
            v177 = 0;
            v176 = 0;
            if ( *(_BYTE *)(v42 + 2) == 40 )
            {
              v212 = 0LL;
              if ( *(_DWORD *)(v42 + 20) )
              {
                goto LABEL_55;
              }
              v258 = 0;
              if ( *(_DWORD *)(v42 + 56) )
              {
                v213 = (unsigned int *)(v42 + 120);
                v214 = *(_DWORD *)(v42 + 56);
                while ( 1 )
                {
                  v215 = *v213;
                  if ( (unsigned int)v215 >= 0x80 )
                  {
                    v216 = *(unsigned int *)(v42 + 16);
                    if ( (unsigned int)v215 < (unsigned int)v216 )
                    {
                      v217 = *(_DWORD *)(v215 + v42);
                      if ( v217 == 64 )
                      {
                        if ( v215 + 40 <= v216 )
                        {
LABEL_647:
                          if ( *(_BYTE *)(v215 + v42 + 10) )
                          {
                            v212 = (unsigned __int8 *)(v215 + v42 + 24);
                          }
                          v160 = *(_BYTE *)(v215 + v42 + 8);
                          v7 = *(_BYTE **)(v215 + v42 + 16);
                          v211 = *(_BYTE *)(v215 + v42 + 9);
                          break;
                        }
                      }
                      else
                      {
                        v218 = v217 - 65;
                        if ( v218 )
                        {
                          if ( v218 == 1 && v215 + 40 <= v216 )
                          {
                            if ( *(_DWORD *)(v215 + v42 + 12) )
                            {
                              v212 = (unsigned __int8 *)(v215 + v42 + 32);
                            }
                            v160 = *(_BYTE *)(v215 + v42 + 8);
                            v7 = *(_BYTE **)(v215 + v42 + 24);
                            v211 = *(_BYTE *)(v215 + v42 + 9);
                            break;
                          }
                        }
                        else if ( v215 + 56 <= v216 )
                        {
                          goto LABEL_647;
                        }
                      }
                      v214 = *(_DWORD *)(v42 + 56);
                    }
                  }
                  ++v213;
                  if ( ++v258 >= v214 )
                  {
                    v160 = 0;
                    break;
                  }
                }
              }
              if ( !v212 )
              {
                goto LABEL_55;
              }
              v47 = *v212;
            }
            else
            {
              v47 = *(unsigned __int8 *)(v42 + 72);
              v7 = *(_BYTE **)(v42 + 32);
              v211 = *(_BYTE *)(v42 + 11);
              v160 = *(_BYTE *)(v42 + 4);
              if ( *(_BYTE *)(v42 + 2) )
              {
                goto LABEL_55;
              }
            }
            LOBYTE(v47) = v47 - 8;
            if ( (v47 & 0x5D) != 0 )
            {
              goto LABEL_55;
            }
            if ( *(_BYTE *)(v42 + 3) == 1 || !v7 || !v211 )
            {
LABEL_530:
              v176 = 0;
              v177 = 0;
              v162 = 0;
LABEL_531:
              v248 = a2;
              v247 = v176;
              v246 = v177;
              goto LABEL_532;
            }
            v219 = 0;
            v47 = (unsigned __int64)&v7[v211];
            v220 = v7 + 8;
            if ( (unsigned __int8)((*v7 & 0x7F) - 114) <= 1u )
            {
              if ( (unsigned __int64)v220 > v47 )
              {
                goto LABEL_672;
              }
              v177 = v7[2];
              v162 = v7[1] & 0xF;
              v176 = v7[3];
            }
            else
            {
              if ( (unsigned __int64)v220 > v47 )
              {
                goto LABEL_672;
              }
              v221 = v211;
              v162 = v7[2] & 0xF;
              if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v211 )
              {
                v221 = (unsigned __int8)v7[7] + 8;
              }
              v47 = (unsigned __int64)(v7 + 13);
              v222 = (unsigned __int64)&v7[v221];
              if ( (unsigned __int64)(v7 + 13) <= v222 )
              {
                v177 = v7[12];
              }
              if ( (unsigned __int64)(v7 + 14) <= v222 )
              {
                v176 = *(_BYTE *)v47;
              }
            }
            v219 = 1;
LABEL_672:
            if ( v219 )
            {
              goto LABEL_531;
            }
            goto LABEL_530;
          }
          v123 = 0;
          if ( (v15 & 0x800) != 0 && (*(_DWORD *)(v4 + 512) & 0x40) != 0 )
          {
            if ( *v16 != 53 )
            {
              if ( *v16 != 27 )
              {
                goto LABEL_34;
              }
              if ( (v16[4] & 1) != 0 )
              {
                goto LABEL_536;
              }
            }
            v123 = 1;
          }
          if ( *v16 != 27 || (v16[4] & 1) == 0 )
          {
LABEL_537:
            if ( !v123 )
            {
              goto LABEL_34;
            }
LABEL_538:
            v25 = StorEtwLoggingEnabled == 0;
            *(_BYTE *)(v9 + 3) = 1;
            *(_QWORD *)(a2 + 56) = 0LL;
            *(_BYTE *)(a2 + 141) = -84;
            *(_DWORD *)(a2 + 48) = 0;
            if ( !v25 )
            {
              v268 = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &v268);
              v179 = *(_QWORD *)(a2 + 184);
              v180 = *(_BYTE *)v179;
              if ( *(_BYTE *)v179 != 15 )
              {
                if ( v180 == 14 )
                {
                  if ( (byte_140176512 & 8) != 0 )
                  {
                    LODWORD(v242) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pd_EtwWriteTransfer(v179, &EventNonReadWriteRequestComplete, &v268, a2, v242);
                  }
                }
                else if ( v180 == 27 )
                {
                  if ( *(_BYTE *)(v179 + 1) != 7 || *(_DWORD *)(v179 + 8) )
                  {
                    if ( (byte_140176512 & 0x20) != 0 )
                    {
                      LODWORD(v242) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pd_EtwWriteTransfer(v179, &EventPnpRequestComplete, &v268, a2, v242);
                    }
                  }
                  else if ( (byte_140176512 & 0x40) != 0 )
                  {
                    v181 = *(unsigned int **)(a2 + 56);
                    if ( v181 )
                    {
                      v182 = *v181;
                    }
                    else
                    {
                      v182 = 0LL;
                    }
                    LODWORD(v243) = *(_DWORD *)(a2 + 48);
                    LODWORD(v242) = v182;
                    McTemplateK0pqd_EtwWriteTransfer(v182, v178, &v268, a2, v242, v243);
                  }
                }
                goto LABEL_597;
              }
              if ( byte_140176511 < 0 )
              {
                v183 = *(_QWORD *)(v179 + 8);
                v184 = 0;
                v185 = 0;
                v186 = 0;
                v187 = 0;
                v188 = 0;
                v189 = 0LL;
                if ( *(_BYTE *)(v183 + 2) == 40 )
                {
                  v190 = 0LL;
                  if ( *(_DWORD *)(v183 + 20) )
                  {
                    goto LABEL_597;
                  }
                  v191 = 0;
                  v257 = *(_DWORD *)(v183 + 56);
                  if ( !v257 )
                  {
                    goto LABEL_571;
                  }
                  v192 = (unsigned int *)(v183 + 120);
                  while ( 1 )
                  {
                    v193 = *v192;
                    if ( (unsigned int)v193 >= 0x80 )
                    {
                      v194 = *(unsigned int *)(v183 + 16);
                      if ( (unsigned int)v193 < (unsigned int)v194 )
                      {
                        v195 = *(_DWORD *)(v193 + v183);
                        if ( v195 == 64 )
                        {
                          if ( v193 + 40 <= v194 )
                          {
LABEL_568:
                            if ( *(_BYTE *)(v193 + v183 + 10) )
                            {
                              v190 = (unsigned __int8 *)(v193 + v183 + 24);
                            }
                            v184 = *(_BYTE *)(v193 + v183 + 8);
                            v186 = 0;
                            v189 = *(_BYTE **)(v193 + v183 + 16);
                            v185 = *(_BYTE *)(v193 + v183 + 9);
LABEL_571:
                            if ( v190 )
                            {
                              v197 = *v190;
                              v187 = 0;
                              goto LABEL_577;
                            }
                            goto LABEL_597;
                          }
                        }
                        else
                        {
                          v196 = v195 - 65;
                          if ( v196 )
                          {
                            if ( v196 == 1 && v193 + 40 <= v194 )
                            {
                              if ( *(_DWORD *)(v193 + v183 + 12) )
                              {
                                v190 = (unsigned __int8 *)(v193 + v183 + 32);
                              }
                              v184 = *(_BYTE *)(v193 + v183 + 8);
                              v186 = 0;
                              v189 = *(_BYTE **)(v193 + v183 + 24);
                              v185 = *(_BYTE *)(v193 + v183 + 9);
                              goto LABEL_571;
                            }
                          }
                          else if ( v193 + 56 <= v194 )
                          {
                            goto LABEL_568;
                          }
                        }
                      }
                    }
                    ++v191;
                    ++v192;
                    if ( v191 >= v257 )
                    {
                      v186 = 0;
                      v184 = 0;
                      goto LABEL_571;
                    }
                  }
                }
                v197 = *(unsigned __int8 *)(v183 + 72);
                v189 = *(_BYTE **)(v183 + 32);
                v185 = *(_BYTE *)(v183 + 11);
                v184 = *(_BYTE *)(v183 + 4);
                if ( *(_BYTE *)(v183 + 2) )
                {
                  goto LABEL_597;
                }
LABEL_577:
                LOBYTE(v197) = v197 - 8;
                if ( (v197 & 0x5D) != 0 )
                {
                  goto LABEL_597;
                }
                if ( *(_BYTE *)(v183 + 3) == 1 || !v189 || !v185 )
                {
                  goto LABEL_595;
                }
                v198 = 0;
                v197 = (unsigned __int64)&v189[v185];
                v199 = v189 + 8;
                if ( (unsigned __int8)((*v189 & 0x7F) - 114) <= 1u )
                {
                  if ( (unsigned __int64)v199 > v197 )
                  {
                    goto LABEL_594;
                  }
                  v187 = v189[2];
                  v186 = v189[1] & 0xF;
                  v188 = v189[3];
                }
                else
                {
                  if ( (unsigned __int64)v199 > v197 )
                  {
                    goto LABEL_594;
                  }
                  v186 = v189[2] & 0xF;
                  v200 = v185;
                  if ( (unsigned int)(unsigned __int8)v189[7] + 8 <= v185 )
                  {
                    v200 = (unsigned __int8)v189[7] + 8;
                  }
                  v197 = (unsigned __int64)(v189 + 13);
                  v201 = (unsigned __int64)&v189[v200];
                  if ( (unsigned __int64)(v189 + 13) > v201 )
                  {
                    v187 = 0;
                  }
                  else
                  {
                    v187 = v189[12];
                  }
                  if ( (unsigned __int64)(v189 + 14) > v201 )
                  {
                    v188 = 0;
                  }
                  else
                  {
                    v188 = *(_BYTE *)v197;
                  }
                }
                v198 = 1;
LABEL_594:
                if ( v198 )
                {
LABEL_596:
                  LOBYTE(v243) = *(_BYTE *)(v183 + 3);
                  LODWORD(v242) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v197,
                    (__int64)v189,
                    &v268,
                    a2,
                    v242,
                    v243,
                    v184,
                    v186,
                    v187,
                    v188,
                    a2);
                  goto LABEL_597;
                }
LABEL_595:
                v188 = 0;
                v187 = 0;
                v186 = 0;
                goto LABEL_596;
              }
            }
LABEL_597:
            IofCompleteRequest((PIRP)a2, 0);
            v202 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v203 = *(_DWORD *)(v202 + *(_QWORD *)(v4 + 40));
            while ( (v203 & 1) == 0 )
            {
              v204 = v203;
              v203 = _InterlockedCompareExchange(
                       (volatile signed __int32 *)(v202 + *(_QWORD *)(v4 + 40)),
                       v203 - 2,
                       v203);
              if ( v204 == v203 )
              {
                goto LABEL_603;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
            }
LABEL_603:
            if ( *v16 == 53 )
            {
              v205 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                goto LABEL_614;
              }
              v206 = 17;
            }
            else
            {
              if ( *v16 != 27 )
              {
                goto LABEL_614;
              }
              v205 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || WPP_GLOBAL_Control->Level < 4u )
              {
                goto LABEL_614;
              }
              v206 = 18;
            }
            WPP_SF_qq(v205->Logger, v206, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, v4, a2);
LABEL_614:
            v3 = *(_QWORD *)&v266.Data1;
            v11 = 0;
            goto LABEL_42;
          }
LABEL_536:
          if ( (*(_DWORD *)(v4 + 512) & 0x20) != 0 )
          {
            goto LABEL_538;
          }
          goto LABEL_537;
        case 10:
          v3 = *(_QWORD *)&v266.Data1;
          v11 = StorUnitExecuteNvmeSrb(v4, a2);
          goto LABEL_42;
        case 7:
LABEL_59:
          v29 = RaidUnitSubmitRequest(v4, a2);
          v30 = 0;
LABEL_60:
          v11 = v29;
          goto LABEL_61;
        case 8:
          v29 = RaUnitFlushSrb(v4, a2);
          v30 = v29 != 259;
          goto LABEL_60;
      }
      switch ( v14 )
      {
        case 1:
          v29 = RaUnitClaimDeviceSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 2:
        case 9:
          goto LABEL_59;
        case 4:
          v29 = RaUnitReleaseQueueSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 6:
          v29 = RaUnitReleaseDeviceSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 16:
        case 19:
        case 32:
          v29 = RaidUnitSubmitResetRequest(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 18:
          v29 = RaUnitResetBusSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 21:
          v29 = RaUnitFlushQueueSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 23:
          v25 = StorEtwLoggingEnabled == 0;
          v11 = -1073741808;
          *(_DWORD *)(a2 + 48) = -1073741808;
          *(_BYTE *)(a2 + 141) = -84;
          if ( v25 )
          {
            goto LABEL_732;
          }
          v265 = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &v265);
          v224 = *(_QWORD *)(a2 + 184);
          v225 = *(_BYTE *)v224;
          if ( *(_BYTE *)v224 != 15 )
          {
            if ( v225 == 14 )
            {
              if ( (byte_140176512 & 8) != 0 )
              {
                LODWORD(v242) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v224, &EventNonReadWriteRequestComplete, &v265, a2, v242);
              }
            }
            else if ( v225 == 27 )
            {
              if ( *(_BYTE *)(v224 + 1) != 7 || *(_DWORD *)(v224 + 8) )
              {
                if ( (byte_140176512 & 0x20) != 0 )
                {
                  LODWORD(v242) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pd_EtwWriteTransfer(v224, &EventPnpRequestComplete, &v265, a2, v242);
                }
              }
              else if ( (byte_140176512 & 0x40) != 0 )
              {
                v226 = *(_DWORD **)(a2 + 56);
                if ( v226 )
                {
                  LODWORD(v7) = *v226;
                }
                LODWORD(v243) = *(_DWORD *)(a2 + 48);
                LODWORD(v242) = (_DWORD)v7;
                McTemplateK0pqd_EtwWriteTransfer(v224, (__int64)v223, &v265, a2, v242, v243);
              }
            }
LABEL_732:
            IofCompleteRequest((PIRP)a2, 0);
            v30 = 1;
LABEL_61:
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              LODWORD(v243) = v11;
              WPP_SF_qqD(
                WPP_GLOBAL_Control->Logger,
                0x14u,
                (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
                v4,
                a2,
                v243);
            }
            if ( v30 )
            {
              v31 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              v32 = *(_DWORD *)(v31 + *(_QWORD *)(v4 + 40));
              while ( (v32 & 1) == 0 )
              {
                v33 = v32;
                v32 = _InterlockedCompareExchange((volatile signed __int32 *)(v31 + *(_QWORD *)(v4 + 40)), v32 - 2, v32);
                if ( v33 == v32 )
                {
                  goto LABEL_56;
                }
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
              {
                KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
              }
            }
            goto LABEL_56;
          }
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_732;
          }
          v227 = *(_QWORD *)(v224 + 8);
          v228 = 0;
          v229 = 0;
          v230 = 0;
          v231 = 0;
          v232 = 0;
          if ( *(_BYTE *)(v227 + 2) == 40 )
          {
            v223 = 0LL;
            if ( *(_DWORD *)(v227 + 20) )
            {
              goto LABEL_732;
            }
            v233 = 0;
            v259 = *(_DWORD *)(v227 + 56);
            if ( v259 )
            {
              v234 = (unsigned int *)(v227 + 120);
              while ( 1 )
              {
                v235 = *v234;
                if ( (unsigned int)v235 >= 0x80 )
                {
                  v236 = *(unsigned int *)(v227 + 16);
                  if ( (unsigned int)v235 < (unsigned int)v236 )
                  {
                    v237 = *(_DWORD *)(v235 + v227);
                    if ( v237 == 64 )
                    {
                      if ( v235 + 40 <= v236 )
                      {
LABEL_703:
                        if ( *(_BYTE *)(v235 + v227 + 10) )
                        {
                          v223 = (unsigned __int8 *)(v235 + v227 + 24);
                        }
                        v228 = *(_BYTE *)(v235 + v227 + 8);
                        v232 = 0;
                        v7 = *(_BYTE **)(v235 + v227 + 16);
                        v229 = *(_BYTE *)(v235 + v227 + 9);
                        break;
                      }
                    }
                    else
                    {
                      v238 = v237 - 65;
                      if ( v238 )
                      {
                        if ( v238 == 1 && v235 + 40 <= v236 )
                        {
                          if ( *(_DWORD *)(v235 + v227 + 12) )
                          {
                            v223 = (unsigned __int8 *)(v235 + v227 + 32);
                          }
                          v228 = *(_BYTE *)(v235 + v227 + 8);
                          v232 = 0;
                          v7 = *(_BYTE **)(v235 + v227 + 24);
                          v229 = *(_BYTE *)(v235 + v227 + 9);
                          break;
                        }
                      }
                      else if ( v235 + 56 <= v236 )
                      {
                        goto LABEL_703;
                      }
                    }
                  }
                }
                ++v233;
                ++v234;
                if ( v233 >= v259 )
                {
                  v232 = 0;
                  v228 = 0;
                  break;
                }
              }
            }
            if ( !v223 )
            {
              goto LABEL_732;
            }
            v239 = *v223;
          }
          else
          {
            v239 = *(unsigned __int8 *)(v227 + 72);
            v7 = *(_BYTE **)(v227 + 32);
            v229 = *(_BYTE *)(v227 + 11);
            v228 = *(_BYTE *)(v227 + 4);
            if ( *(_BYTE *)(v227 + 2) )
            {
              goto LABEL_732;
            }
          }
          LOBYTE(v239) = v239 - 8;
          if ( (v239 & 0x5D) != 0 )
          {
            goto LABEL_732;
          }
          if ( *(_BYTE *)(v227 + 3) == 1 || !v7 || !v229 )
          {
            goto LABEL_730;
          }
          LOBYTE(v223) = 0;
          v239 = (unsigned __int64)&v7[v229];
          v240 = v7 + 8;
          if ( (unsigned __int8)((*v7 & 0x7F) - 114) <= 1u )
          {
            if ( (unsigned __int64)v240 > v239 )
            {
              goto LABEL_729;
            }
            v231 = v7[2];
            v230 = v7[1] & 0xF;
            v232 = v7[3];
          }
          else
          {
            if ( (unsigned __int64)v240 > v239 )
            {
              goto LABEL_729;
            }
            v230 = v7[2] & 0xF;
            v241 = v229;
            if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v229 )
            {
              v241 = (unsigned __int8)v7[7] + 8;
            }
            v239 = (unsigned __int64)(v7 + 13);
            v223 = &v7[v241];
            if ( v7 + 13 > v223 )
            {
              v231 = 0;
            }
            else
            {
              v231 = v7[12];
            }
            if ( v7 + 14 > v223 )
            {
              v232 = 0;
            }
            else
            {
              v232 = *(_BYTE *)v239;
            }
          }
          LOBYTE(v223) = 1;
LABEL_729:
          if ( !(_BYTE)v223 )
          {
LABEL_730:
            v232 = 0;
            v231 = 0;
            v230 = 0;
          }
          LOBYTE(v243) = *(_BYTE *)(v227 + 3);
          LODWORD(v242) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v239, (__int64)v223, &v265, a2, v242, v243, v228, v230, v231, v232, a2);
          goto LABEL_732;
        case 24:
          v29 = RaUnitLockQueueSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 25:
          v29 = RaUnitUnlockQueueSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
        case 26:
          v29 = RaUnitQuiesceDeviceSrb(v4, a2);
          v30 = v29 != 259;
          goto LABEL_60;
        default:
          v29 = RaUnitUnknownSrb(v4, a2);
          v30 = 1;
          goto LABEL_60;
      }
    }
    if ( *(_BYTE *)v13 == 1 )
    {
      v8 = v9;
      v14 = *(_DWORD *)(v9 + 20);
      v15 = *(_DWORD *)(v9 + 24);
      if ( *(_DWORD *)(v9 + 8) == 1397899864 && !*(_DWORD *)(v9 + 48) && !*(_QWORD *)(v9 + 72) )
      {
        goto LABEL_14;
      }
      *(_BYTE *)(v9 + 3) = 6;
      *(_QWORD *)(a2 + 56) = 0LL;
      v121 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v122 = *(_DWORD *)(v121 + *(_QWORD *)(v4 + 40));
      while ( (v122 & 1) == 0 )
      {
        v146 = v122;
        v122 = _InterlockedCompareExchange((volatile signed __int32 *)(v121 + *(_QWORD *)(v4 + 40)), v122 - 2, v122);
        if ( v146 == v122 )
        {
          goto LABEL_425;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
      }
LABEL_425:
      v25 = StorEtwLoggingEnabled == 0;
      v11 = -1073741811;
      *(_DWORD *)(a2 + 48) = -1073741811;
      *(_BYTE *)(a2 + 141) = -84;
      if ( v25 )
      {
        goto LABEL_55;
      }
      v265 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v265);
      v26 = *(_QWORD *)(a2 + 184);
      v147 = *(_BYTE *)v26;
      if ( *(_BYTE *)v26 != 15 )
      {
        if ( v147 != 14 )
        {
          if ( v147 != 27 )
          {
            goto LABEL_55;
          }
          if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
          {
            if ( (byte_140176512 & 0x40) == 0 )
            {
              goto LABEL_55;
            }
            v41 = *(_DWORD **)(a2 + 56);
            if ( v41 )
            {
LABEL_89:
              LODWORD(v7) = *v41;
            }
LABEL_90:
            LODWORD(v243) = *(_DWORD *)(a2 + 48);
            LODWORD(v242) = (_DWORD)v7;
            McTemplateK0pqd_EtwWriteTransfer(v27, v26, &v265, a2, v242, v243);
            goto LABEL_55;
          }
LABEL_105:
          if ( (byte_140176512 & 0x20) != 0 )
          {
            LODWORD(v242) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v27, &EventPnpRequestComplete, &v265, a2, v242);
          }
          goto LABEL_55;
        }
LABEL_103:
        if ( (byte_140176512 & 8) != 0 )
        {
          LODWORD(v242) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v27, &EventNonReadWriteRequestComplete, &v265, a2, v242);
        }
        goto LABEL_55;
      }
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_55;
      }
      v42 = *(_QWORD *)(v26 + 8);
      LOBYTE(v8) = 0;
      v148 = 0;
      v86 = 0;
      v84 = 0;
      v87 = 0;
      if ( *(_BYTE *)(v42 + 2) == 40 )
      {
        v149 = 0LL;
        if ( *(_DWORD *)(v42 + 20) )
        {
          goto LABEL_55;
        }
        v150 = 0;
        v255 = *(_DWORD *)(v42 + 56);
        if ( v255 )
        {
          v151 = (unsigned int *)(v42 + 120);
          while ( 1 )
          {
            v152 = *v151;
            if ( (unsigned int)v152 >= 0x80 )
            {
              v153 = *(unsigned int *)(v42 + 16);
              if ( (unsigned int)v152 < (unsigned int)v153 )
              {
                v154 = *(_DWORD *)(v152 + v42);
                if ( v154 == 64 )
                {
                  if ( v152 + 40 <= v153 )
                  {
LABEL_449:
                    if ( *(_BYTE *)(v152 + v42 + 10) )
                    {
                      v149 = (unsigned __int8 *)(v152 + v42 + 24);
                    }
                    LOBYTE(v8) = *(_BYTE *)(v152 + v42 + 8);
                    v84 = 0;
                    v7 = *(_BYTE **)(v152 + v42 + 16);
                    v148 = *(_BYTE *)(v152 + v42 + 9);
                    break;
                  }
                }
                else
                {
                  v155 = v154 - 65;
                  if ( v155 )
                  {
                    if ( v155 == 1 && v152 + 40 <= v153 )
                    {
                      if ( *(_DWORD *)(v152 + v42 + 12) )
                      {
                        v149 = (unsigned __int8 *)(v152 + v42 + 32);
                      }
                      LOBYTE(v8) = *(_BYTE *)(v152 + v42 + 8);
                      v84 = 0;
                      v7 = *(_BYTE **)(v152 + v42 + 24);
                      v148 = *(_BYTE *)(v152 + v42 + 9);
                      break;
                    }
                  }
                  else if ( v152 + 56 <= v153 )
                  {
                    goto LABEL_449;
                  }
                }
              }
            }
            ++v150;
            ++v151;
            if ( v150 >= v255 )
            {
              v84 = 0;
              LOBYTE(v8) = 0;
              break;
            }
          }
        }
        if ( !v149 )
        {
          goto LABEL_55;
        }
        v47 = *v149;
      }
      else
      {
        v47 = *(unsigned __int8 *)(v42 + 72);
        v7 = *(_BYTE **)(v42 + 32);
        v148 = *(_BYTE *)(v42 + 11);
        LOBYTE(v8) = *(_BYTE *)(v42 + 4);
        if ( *(_BYTE *)(v42 + 2) )
        {
          goto LABEL_55;
        }
      }
      LOBYTE(v47) = v47 - 8;
      if ( (v47 & 0x5D) != 0 )
      {
        goto LABEL_55;
      }
      v88 = *(_BYTE *)(v42 + 3);
      if ( v88 != 1 && v7 && v148 )
      {
        LOBYTE(v42) = 0;
        v47 = (unsigned __int64)&v7[v148];
        v156 = v7 + 8;
        if ( (unsigned __int8)((*v7 & 0x7F) - 114) > 1u )
        {
          if ( (unsigned __int64)v156 <= v47 )
          {
            v86 = v7[2] & 0xF;
            v157 = v148;
            if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v148 )
            {
              v157 = (unsigned __int8)v7[7] + 8;
            }
            v47 = (unsigned __int64)(v7 + 13);
            v42 = (unsigned __int64)&v7[v157];
            if ( (unsigned __int64)(v7 + 13) > v42 )
            {
              v84 = 0;
            }
            else
            {
              v84 = v7[12];
            }
            if ( (unsigned __int64)(v7 + 14) <= v42 )
            {
              v87 = *(_BYTE *)v47;
            }
            goto LABEL_301;
          }
LABEL_297:
          if ( (_BYTE)v42 )
          {
            goto LABEL_197;
          }
          goto LABEL_196;
        }
        if ( (unsigned __int64)v156 > v47 )
        {
          goto LABEL_297;
        }
        goto LABEL_300;
      }
      goto LABEL_196;
    }
    *(_BYTE *)(v9 + 3) = 6;
    *(_QWORD *)(a2 + 56) = 0LL;
    v81 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v82 = *(_DWORD *)(v81 + *(_QWORD *)(v4 + 40));
    while ( (v82 & 1) == 0 )
    {
      v83 = v82;
      v82 = _InterlockedCompareExchange((volatile signed __int32 *)(v81 + *(_QWORD *)(v4 + 40)), v82 - 2, v82);
      if ( v83 == v82 )
      {
        goto LABEL_189;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
    }
LABEL_189:
    v25 = StorEtwLoggingEnabled == 0;
    v11 = -1073741637;
    *(_DWORD *)(a2 + 48) = -1073741637;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v25 )
    {
      goto LABEL_55;
    }
    v265 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v265);
    v27 = *(_QWORD *)(a2 + 184);
    v28 = *(_BYTE *)v27;
    if ( *(_BYTE *)v27 == 15 )
    {
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_55;
      }
      v42 = *(_QWORD *)(v27 + 8);
      v84 = 0;
      v85 = 0;
      v261 = 0;
      v86 = 0;
      v87 = 0;
      if ( *(_BYTE *)(v42 + 2) == 40 )
      {
        v110 = 0LL;
        if ( *(_DWORD *)(v42 + 20) )
        {
          goto LABEL_55;
        }
        v111 = 0;
        v253 = *(_DWORD *)(v42 + 56);
        if ( v253 )
        {
          v112 = (unsigned int *)(v42 + 120);
          while ( 1 )
          {
            v113 = *v112;
            if ( (unsigned int)v113 >= 0x80 )
            {
              v114 = *(unsigned int *)(v42 + 16);
              if ( (unsigned int)v113 < (unsigned int)v114 )
              {
                v115 = *(_DWORD *)(v42 + v113);
                if ( v115 == 64 )
                {
                  if ( v113 + 40 <= v114 )
                  {
                    goto LABEL_309;
                  }
                }
                else
                {
                  v120 = v115 - 65;
                  if ( v120 )
                  {
                    if ( v120 == 1 && v113 + 40 <= v114 )
                    {
                      if ( *(_DWORD *)(v42 + v113 + 12) )
                      {
                        v110 = (unsigned __int8 *)(v113 + v42 + 32);
                      }
                      LOBYTE(v8) = *(_BYTE *)(v42 + v113 + 8);
                      v7 = *(_BYTE **)(v42 + v113 + 24);
                      v85 = *(_BYTE *)(v42 + v113 + 9);
                      break;
                    }
                  }
                  else if ( v113 + 56 <= v114 )
                  {
LABEL_309:
                    if ( *(_BYTE *)(v42 + v113 + 10) )
                    {
                      v110 = (unsigned __int8 *)(v113 + v42 + 24);
                    }
                    LOBYTE(v8) = *(_BYTE *)(v42 + v113 + 8);
                    v7 = *(_BYTE **)(v42 + v113 + 16);
                    v85 = *(_BYTE *)(v42 + v113 + 9);
                    break;
                  }
                }
              }
            }
            ++v111;
            ++v112;
            if ( v111 >= v253 )
            {
              LOBYTE(v8) = 0;
              break;
            }
          }
        }
        if ( !v110 )
        {
          goto LABEL_55;
        }
        v47 = *v110;
        v84 = 0;
      }
      else
      {
        v47 = *(unsigned __int8 *)(v42 + 72);
        v7 = *(_BYTE **)(v42 + 32);
        v85 = *(_BYTE *)(v42 + 11);
        LOBYTE(v8) = *(_BYTE *)(v42 + 4);
        if ( *(_BYTE *)(v42 + 2) )
        {
          goto LABEL_55;
        }
      }
      LOBYTE(v47) = v47 - 8;
      if ( (v47 & 0x5D) != 0 )
      {
        goto LABEL_55;
      }
      v88 = *(_BYTE *)(v42 + 3);
      if ( v88 != 1 && v7 && v85 )
      {
        LOBYTE(v42) = 0;
        v47 = (unsigned __int64)&v7[v85];
        v116 = v7 + 8;
        if ( (unsigned __int8)((*v7 & 0x7F) - 114) > 1u )
        {
          if ( (unsigned __int64)v116 <= v47 )
          {
            v86 = v7[2] & 0xF;
            v117 = v85;
            if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v85 )
            {
              v117 = (unsigned __int8)v7[7] + 8;
            }
            v47 = (unsigned __int64)(v7 + 13);
            v42 = (unsigned __int64)&v7[v117];
            if ( (unsigned __int64)(v7 + 13) > v42 )
            {
              v118 = 0;
            }
            else
            {
              v118 = v7[12];
            }
            v261 = v118;
            if ( (unsigned __int64)(v7 + 14) <= v42 )
            {
              v87 = *(_BYTE *)v47;
            }
            LOBYTE(v42) = 1;
          }
          v84 = v261;
          goto LABEL_297;
        }
        if ( (unsigned __int64)v116 > v47 )
        {
          goto LABEL_297;
        }
LABEL_300:
        v84 = v7[2];
        v86 = v7[1] & 0xF;
        v87 = v7[3];
LABEL_301:
        LOBYTE(v42) = 1;
        goto LABEL_297;
      }
LABEL_196:
      v87 = 0;
      v84 = 0;
      v86 = 0;
LABEL_197:
      v248 = a2;
      v247 = v87;
      v246 = v84;
      v245 = v86;
      v244 = v8;
      LOBYTE(v243) = v88;
      goto LABEL_99;
    }
LABEL_83:
    if ( v28 != 14 )
    {
      if ( v28 != 27 )
      {
        goto LABEL_55;
      }
      if ( *(_BYTE *)(v27 + 1) == 7 && !*(_DWORD *)(v27 + 8) )
      {
        if ( (byte_140176512 & 0x40) == 0 )
        {
          goto LABEL_55;
        }
        v41 = *(_DWORD **)(a2 + 56);
        if ( !v41 )
        {
          goto LABEL_90;
        }
        goto LABEL_89;
      }
      goto LABEL_105;
    }
    goto LABEL_103;
  }
  v59 = RaidNtStatusToSrbStatus(v10);
  v25 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v9 + 3) = v59;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v11;
  if ( v25 )
  {
    goto LABEL_142;
  }
  v265 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v265);
  v61 = *(_QWORD *)(a2 + 184);
  v62 = *(_BYTE *)v61;
  if ( *(_BYTE *)v61 != 15 )
  {
    if ( v62 == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        LODWORD(v242) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v61, &EventNonReadWriteRequestComplete, &v265, a2, v242);
      }
    }
    else if ( v62 == 27 )
    {
      if ( *(_BYTE *)(v61 + 1) != 7 || *(_DWORD *)(v61 + 8) )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          LODWORD(v242) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v61, &EventPnpRequestComplete, &v265, a2, v242);
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        v89 = *(_DWORD **)(a2 + 56);
        if ( v89 )
        {
          LODWORD(v7) = *v89;
        }
        LODWORD(v242) = (_DWORD)v7;
        McTemplateK0pqd_EtwWriteTransfer(v61, v60, &v265, a2, v242, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_142;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_142;
  }
  v91 = *(_QWORD *)(v61 + 8);
  v92 = 0;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  if ( *(_BYTE *)(v91 + 2) != 40 )
  {
    v96 = *(unsigned __int8 *)(v91 + 72);
    v7 = *(_BYTE **)(v91 + 32);
    v92 = *(_BYTE *)(v91 + 11);
    LOBYTE(v8) = *(_BYTE *)(v91 + 4);
    if ( !*(_BYTE *)(v91 + 2) )
    {
      goto LABEL_223;
    }
    goto LABEL_142;
  }
  v98 = 0LL;
  if ( *(_DWORD *)(v91 + 20) )
  {
    goto LABEL_142;
  }
  v252 = 0;
  v264 = *(_DWORD *)(v91 + 56);
  if ( !v264 )
  {
    goto LABEL_269;
  }
  v99 = (unsigned int *)(v91 + 120);
  while ( 1 )
  {
    v100 = *v99;
    if ( (unsigned int)v100 < 0x80 )
    {
      goto LABEL_240;
    }
    v101 = *(unsigned int *)(v91 + 16);
    if ( (unsigned int)v100 >= (unsigned int)v101 )
    {
      goto LABEL_240;
    }
    v102 = *(_DWORD *)(v91 + v100);
    if ( v102 == 64 )
    {
      if ( v100 + 40 <= v101 )
      {
        goto LABEL_283;
      }
      goto LABEL_240;
    }
    v119 = v102 - 65;
    if ( v119 )
    {
      break;
    }
    if ( v100 + 56 <= v101 )
    {
LABEL_283:
      if ( *(_BYTE *)(v91 + v100 + 10) )
      {
        v98 = (unsigned __int8 *)(v100 + v91 + 24);
      }
      LOBYTE(v8) = *(_BYTE *)(v91 + v100 + 8);
      v7 = *(_BYTE **)(v91 + v100 + 16);
      v92 = *(_BYTE *)(v91 + v100 + 9);
      goto LABEL_269;
    }
LABEL_240:
    ++v99;
    if ( ++v252 >= v264 )
    {
      LOBYTE(v8) = 0;
      goto LABEL_269;
    }
  }
  if ( v119 != 1 || v100 + 40 > v101 )
  {
    goto LABEL_240;
  }
  if ( *(_DWORD *)(v91 + v100 + 12) )
  {
    v98 = (unsigned __int8 *)(v100 + v91 + 32);
  }
  LOBYTE(v8) = *(_BYTE *)(v91 + v100 + 8);
  v7 = *(_BYTE **)(v91 + v100 + 24);
  v92 = *(_BYTE *)(v91 + v100 + 9);
LABEL_269:
  if ( v98 )
  {
    v96 = *v98;
LABEL_223:
    LOBYTE(v96) = v96 - 8;
    if ( (v96 & 0x5D) == 0 )
    {
      v97 = *(_BYTE *)(v91 + 3);
      if ( v97 == 1 || !v7 || !v92 )
      {
        goto LABEL_225;
      }
      LOBYTE(v91) = 0;
      v96 = (unsigned __int64)&v7[v92];
      v103 = v7 + 8;
      if ( (unsigned __int8)((*v7 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v103 <= v96 )
        {
          v94 = v7[2];
          v93 = v7[1] & 0xF;
          v95 = v7[3];
          goto LABEL_254;
        }
      }
      else if ( (unsigned __int64)v103 <= v96 )
      {
        v104 = v7 + 13;
        v93 = v7[2] & 0xF;
        v105 = v92;
        if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v92 )
        {
          v105 = (unsigned __int8)v7[7] + 8;
        }
        v96 = (unsigned __int64)&v7[v105];
        if ( (unsigned __int64)v104 <= v96 )
        {
          v94 = v7[12];
        }
        if ( (unsigned __int64)(v7 + 14) > v96 )
        {
          v95 = 0;
        }
        else
        {
          v95 = *v104;
        }
LABEL_254:
        LOBYTE(v91) = 1;
      }
      if ( !(_BYTE)v91 )
      {
LABEL_225:
        v95 = 0;
        v94 = 0;
        v93 = 0;
      }
      LODWORD(v242) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v96, v91, &v265, a2, v242, v97, v8, v93, v94, v95, a2);
    }
  }
LABEL_142:
  IofCompleteRequest((PIRP)a2, 0);
  v3 = *(_QWORD *)&v266.Data1;
LABEL_42:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v243) = v11;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids,
      v3,
      a2,
      v243);
  }
  return v11;
}

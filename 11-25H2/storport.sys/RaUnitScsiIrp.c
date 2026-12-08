/*
 * XREFs of RaUnitScsiIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidStartIoPacket
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitCheckRemoveStateForDisabled
 *     RaUnitClaimDeviceSrb
 *     RaUnitFlushQueueSrb
 *     RaUnitLockQueueSrb
 *     RaUnitQuiesceDeviceSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitResetBusSrb
 *     RaUnitUnknownSrb
 *     RaUnitUnlockQueueSrb
 *     StorEtwIORequestDispatch
 *     StorUnitExecuteNvmeSrb
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaUnitScsiIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _BYTE *v3; // rbx
  _BYTE *v6; // r13
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int v11; // ecx
  __int64 v12; // rcx
  int v13; // r14d
  _DWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // r14d
  int v17; // r12d
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  _BYTE *v19; // r14
  unsigned int v20; // r11d
  unsigned int *v21; // r9
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  int v24; // r10d
  _BYTE *v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // r14
  unsigned int v30; // edi
  int v31; // ecx
  char v32; // r8
  bool v34; // zf
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // al
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned __int64 v40; // r14
  unsigned int v41; // edi
  int v42; // ecx
  char v43; // r8
  __int64 v44; // rcx
  unsigned int v45; // r12d
  unsigned __int64 v46; // r8
  signed __int32 v47; // eax
  signed __int32 v48; // ett
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // eax
  bool v52; // al
  char v53; // al
  __int64 v54; // rdx
  __int64 v55; // rcx
  char v56; // al
  int v57; // r10d
  _DWORD *v58; // rax
  _DWORD *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  char v65; // al
  __int64 v66; // rdx
  unsigned __int8 v67; // r10
  char v68; // r9
  char v69; // di
  char v70; // r11
  unsigned __int64 v71; // rcx
  char v72; // r8
  unsigned __int8 *v73; // r8
  unsigned int *v74; // r12
  __int64 v75; // rax
  unsigned __int64 v76; // rsi
  int v77; // ecx
  char v78; // dl
  _BYTE *v79; // rax
  char *v80; // r11
  unsigned int v81; // eax
  __int64 v82; // rdx
  __int64 v83; // rcx
  char v84; // al
  unsigned __int64 v85; // r8
  signed __int32 v86; // eax
  signed __int32 v87; // ett
  WPP_TRACE_CONTROL_BLOCK *v88; // rcx
  _DWORD *v89; // rax
  __int64 v90; // rdx
  char v91; // r13
  unsigned __int8 v92; // r9
  char v93; // r10
  char v94; // r14
  char v95; // r11
  unsigned __int64 v96; // rcx
  unsigned int *v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rdx
  char v100; // r13
  unsigned __int8 v101; // r14
  char v102; // r10
  char v103; // di
  char v104; // r11
  _BYTE *v105; // r8
  unsigned __int64 v106; // rcx
  unsigned __int8 *v107; // r8
  unsigned int *v108; // r13
  __int64 v109; // rax
  unsigned __int64 v110; // rdi
  int v111; // ecx
  char v112; // r8
  _BYTE *v113; // rax
  char *v114; // r11
  unsigned int v115; // eax
  unsigned __int64 v116; // r8
  signed __int32 v117; // eax
  signed __int32 v118; // ett
  __int64 v119; // rdx
  __int64 v120; // rcx
  char v121; // al
  unsigned __int8 *v122; // r9
  unsigned int *v123; // r13
  __int64 v124; // rax
  unsigned __int64 v125; // r12
  int v126; // ecx
  char v127; // r9
  _BYTE *v128; // rax
  char *v129; // r11
  unsigned int v130; // eax
  int v131; // ecx
  unsigned __int64 v132; // r14
  unsigned int v133; // edi
  int v134; // ecx
  char v135; // r8
  _DWORD *v136; // rax
  int v137; // ecx
  __int64 v138; // rdx
  char v139; // r12
  unsigned __int8 v140; // r8
  char v141; // r10
  char v142; // si
  char v143; // r11
  char v144; // cl
  char v145; // r9
  WMIENTRY_NEW Callback; // rax
  unsigned __int64 v147; // r8
  signed __int32 v148; // eax
  int v149; // ecx
  char *v150; // r9
  unsigned int *v151; // r13
  __int64 v152; // rax
  unsigned __int64 v153; // rdi
  int v154; // ecx
  _BYTE *v155; // rcx
  _BYTE *v156; // rax
  char *v157; // r11
  unsigned int v158; // eax
  unsigned __int64 v159; // rcx
  int v160; // ecx
  _DWORD *v161; // rax
  __int64 v162; // rdx
  char v163; // r9
  char v164; // r10
  unsigned __int8 v165; // r8
  char v166; // si
  int v167; // r11d
  int v168; // edi
  char v169; // r9
  char v170; // al
  char *v171; // rdi
  unsigned int v172; // ecx
  unsigned int *v173; // rax
  unsigned int v174; // r12d
  __int64 v175; // rax
  unsigned __int64 v176; // r12
  int v177; // ecx
  _BYTE *v178; // rcx
  _BYTE *v179; // rax
  unsigned int v180; // eax
  unsigned __int64 v181; // rcx
  char v182; // al
  int v183; // ecx
  __int64 v184; // rcx
  unsigned __int64 v185; // r8
  signed __int32 v186; // eax
  unsigned __int16 v187; // dx
  char v188; // cl
  __int64 v189; // rcx
  __int64 v190; // rcx
  signed __int32 v191; // ett
  __int64 v192; // rcx
  __int64 v193; // rdx
  char v194; // al
  _DWORD *v195; // rax
  __int64 v196; // rdx
  char v197; // r12
  unsigned __int8 v198; // r8
  char v199; // r10
  char v200; // si
  char v201; // r11
  unsigned __int8 *v202; // r9
  unsigned int *v203; // r13
  unsigned int v204; // ecx
  __int64 v205; // rax
  unsigned __int64 v206; // rdi
  int v207; // ecx
  int v208; // ecx
  unsigned __int64 v209; // rcx
  char v210; // r9
  _BYTE *v211; // rax
  char *v212; // r11
  unsigned int v213; // eax
  signed __int32 v214; // ett
  __int64 v215; // rcx
  __int64 v216; // rdx
  char v217; // al
  _DWORD *v218; // rax
  __int64 v219; // rdx
  char v220; // r14
  unsigned __int8 v221; // r8
  char v222; // r10
  char v223; // di
  char v224; // r11
  char *v225; // r9
  unsigned int *v226; // r13
  unsigned int v227; // ecx
  __int64 v228; // rax
  unsigned __int64 v229; // rsi
  int v230; // ecx
  int v231; // ecx
  char v232; // cl
  char v233; // r9
  _BYTE *v234; // rcx
  _BYTE *v235; // rax
  char *v236; // r11
  unsigned int v237; // eax
  unsigned __int64 v238; // rcx
  __int64 v239; // rdx
  __int64 v240; // rcx
  char v241; // al
  _DWORD *v242; // rax
  __int64 v243; // rdx
  char v244; // r13
  unsigned __int8 v245; // r9
  char v246; // r10
  char v247; // r11
  char v248; // r12
  unsigned __int8 *v249; // r8
  unsigned int *v250; // r13
  unsigned int v251; // ecx
  __int64 v252; // rax
  unsigned __int64 v253; // r11
  int v254; // ecx
  int v255; // ecx
  unsigned __int64 v256; // rcx
  char v257; // r8
  _BYTE *v258; // rax
  unsigned int v259; // eax
  unsigned __int64 v260; // r8
  signed __int32 v261; // eax
  signed __int32 v262; // ett
  unsigned __int64 v263; // r8
  signed __int32 v264; // eax
  signed __int32 v265; // ett
  char v266; // al
  __int64 v267; // rdx
  char v268; // r14
  unsigned __int8 v269; // r8
  char v270; // r10
  char v271; // di
  char v272; // r11
  unsigned __int8 *v273; // r9
  unsigned int *v274; // r12
  unsigned int v275; // ecx
  __int64 v276; // rax
  unsigned __int64 v277; // rsi
  int v278; // ecx
  int v279; // ecx
  unsigned __int64 v280; // rcx
  char v281; // r9
  _BYTE *v282; // rax
  char *v283; // r11
  unsigned int v284; // eax
  unsigned __int8 *v285; // rdx
  __int64 v286; // rcx
  char v287; // al
  _DWORD *v288; // rax
  __int64 v289; // r8
  char v290; // r13
  unsigned __int8 v291; // r9
  char v292; // di
  char v293; // r10
  char v294; // r14
  unsigned int *v295; // r13
  unsigned int v296; // ecx
  __int64 v297; // rax
  unsigned __int64 v298; // r10
  int v299; // ecx
  int v300; // ecx
  unsigned __int64 v301; // rcx
  _BYTE *v302; // rax
  unsigned int v303; // eax
  __int64 v304; // [rsp+20h] [rbp-A9h]
  unsigned int v305; // [rsp+20h] [rbp-A9h]
  unsigned int v306; // [rsp+20h] [rbp-A9h]
  unsigned int v307; // [rsp+20h] [rbp-A9h]
  __int64 v308; // [rsp+28h] [rbp-A1h]
  unsigned int v309; // [rsp+60h] [rbp-69h]
  int v310; // [rsp+60h] [rbp-69h]
  int v311; // [rsp+60h] [rbp-69h]
  int v312; // [rsp+60h] [rbp-69h]
  int v313; // [rsp+60h] [rbp-69h]
  unsigned int v314; // [rsp+60h] [rbp-69h]
  unsigned int v315; // [rsp+64h] [rbp-65h]
  unsigned int v316; // [rsp+64h] [rbp-65h]
  unsigned int v317; // [rsp+64h] [rbp-65h]
  unsigned int v318; // [rsp+64h] [rbp-65h]
  unsigned int v319; // [rsp+64h] [rbp-65h]
  int v320; // [rsp+64h] [rbp-65h]
  int v321; // [rsp+64h] [rbp-65h]
  int v322; // [rsp+64h] [rbp-65h]
  int v323; // [rsp+64h] [rbp-65h]
  int v324; // [rsp+64h] [rbp-65h]
  char v325; // [rsp+68h] [rbp-61h]
  GUID v326; // [rsp+78h] [rbp-51h] BYREF
  GUID v327; // [rsp+88h] [rbp-41h] BYREF
  GUID v328; // [rsp+98h] [rbp-31h] BYREF
  GUID v329; // [rsp+A8h] [rbp-21h] BYREF
  GUID v330; // [rsp+B8h] [rbp-11h] BYREF
  GUID v331; // [rsp+C8h] [rbp-1h] BYREF
  GUID Guid; // [rsp+D8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0LL;
  Guid = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  if ( !v7 )
  {
    v34 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( !v34 )
    {
      v327 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v327);
      v36 = *(_QWORD *)(a2 + 184);
      v37 = *(_BYTE *)v36;
      if ( *(_BYTE *)v36 != 15 )
      {
        if ( v37 == 14 )
        {
          if ( (byte_140176512 & 8) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v36, &EventNonReadWriteRequestComplete, &v327, a2, *(_DWORD *)(a2 + 48));
          }
        }
        else if ( v37 == 27 )
        {
          if ( *(_BYTE *)(v36 + 1) != 7 || *(_DWORD *)(v36 + 8) )
          {
            if ( (byte_140176512 & 0x20) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v36, &EventPnpRequestComplete, &v327, a2, *(_DWORD *)(a2 + 48));
            }
          }
          else if ( (byte_140176512 & 0x40) != 0 )
          {
            v58 = *(_DWORD **)(a2 + 56);
            if ( v58 )
            {
              LODWORD(v3) = *v58;
            }
            McTemplateK0pqd_EtwWriteTransfer(v36, v35, &v327, a2, (_DWORD)v3, *(_DWORD *)(a2 + 48));
          }
        }
        goto LABEL_62;
      }
      if ( byte_140176511 < 0 )
      {
        v66 = *(_QWORD *)(v36 + 8);
        v67 = 0;
        v68 = 0;
        v69 = 0;
        v70 = 0;
        if ( *(_BYTE *)(v66 + 2) != 40 )
        {
          v71 = *(unsigned __int8 *)(v66 + 72);
          v3 = *(_BYTE **)(v66 + 32);
          v67 = *(_BYTE *)(v66 + 11);
          LOBYTE(v6) = *(_BYTE *)(v66 + 4);
          if ( *(_BYTE *)(v66 + 2) )
          {
            goto LABEL_62;
          }
          goto LABEL_128;
        }
        v73 = 0LL;
        if ( *(_DWORD *)(v66 + 20) )
        {
          goto LABEL_62;
        }
        v310 = 0;
        v315 = *(_DWORD *)(v66 + 56);
        if ( !v315 )
        {
          goto LABEL_202;
        }
        v74 = (unsigned int *)(v66 + 120);
        while ( 1 )
        {
          v75 = *v74;
          if ( (unsigned int)v75 >= 0x80 )
          {
            v76 = *(unsigned int *)(v66 + 16);
            if ( (unsigned int)v75 < (unsigned int)v76 )
            {
              v77 = *(_DWORD *)(v75 + v66);
              if ( v77 == 64 )
              {
                if ( v75 + 40 <= v76 )
                {
                  if ( *(_BYTE *)(v75 + v66 + 10) )
                  {
                    goto LABEL_199;
                  }
                  goto LABEL_200;
                }
              }
              else
              {
                v131 = v77 - 65;
                if ( v131 )
                {
                  if ( v131 == 1 && v75 + 40 <= v76 )
                  {
                    if ( *(_DWORD *)(v75 + v66 + 12) )
                    {
                      v73 = (unsigned __int8 *)(v75 + v66 + 32);
                    }
                    v3 = *(_BYTE **)(v75 + v66 + 24);
LABEL_201:
                    LOBYTE(v6) = *(_BYTE *)(v75 + v66 + 8);
                    v67 = *(_BYTE *)(v75 + v66 + 9);
LABEL_202:
                    if ( !v73 )
                    {
                      goto LABEL_62;
                    }
                    v71 = *v73;
LABEL_128:
                    LOBYTE(v71) = v71 - 8;
                    if ( (v71 & 0x5D) != 0 )
                    {
                      goto LABEL_62;
                    }
                    v72 = *(_BYTE *)(v66 + 3);
                    if ( v72 == 1 || !v3 || !v67 )
                    {
                      goto LABEL_130;
                    }
                    v78 = 0;
                    v71 = (unsigned __int64)&v3[v67];
                    v79 = v3 + 8;
                    if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v79 <= v71 )
                      {
                        v69 = v3[2];
                        v68 = v3[1] & 0xF;
                        v70 = v3[3];
                        goto LABEL_160;
                      }
                    }
                    else if ( (unsigned __int64)v79 <= v71 )
                    {
                      v80 = v3 + 13;
                      v68 = v3[2] & 0xF;
                      v81 = v67;
                      if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v67 )
                      {
                        v81 = (unsigned __int8)v3[7] + 8;
                      }
                      v71 = (unsigned __int64)&v3[v81];
                      if ( (unsigned __int64)v80 <= v71 )
                      {
                        v69 = v3[12];
                      }
                      if ( (unsigned __int64)(v3 + 14) > v71 )
                      {
                        v70 = 0;
                      }
                      else
                      {
                        v70 = *v80;
                      }
LABEL_160:
                      v78 = 1;
                    }
                    if ( !v78 )
                    {
LABEL_130:
                      v70 = 0;
                      v69 = 0;
                      v68 = 0;
                    }
                    v305 = *(_DWORD *)(a2 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v71, v305, &v327, a2, v305, v72, (_BYTE)v6, v68, v69, v70, a2);
                    goto LABEL_62;
                  }
                }
                else if ( v75 + 56 <= v76 )
                {
                  if ( *(_BYTE *)(v75 + v66 + 10) )
                  {
LABEL_199:
                    v73 = (unsigned __int8 *)(v75 + v66 + 24);
                  }
LABEL_200:
                  v3 = *(_BYTE **)(v75 + v66 + 16);
                  goto LABEL_201;
                }
              }
            }
          }
          ++v74;
          if ( ++v310 >= v315 )
          {
            goto LABEL_202;
          }
        }
      }
    }
    goto LABEL_62;
  }
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v9 = *(_DWORD *)(v8 + *(_QWORD *)(a1 + 40));
  while ( (v9 & 1) == 0 )
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + *(_QWORD *)(a1 + 40)), v9 + 2, v9);
    if ( v10 == v9 )
    {
      goto LABEL_5;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1032));
LABEL_5:
  v11 = *(_DWORD *)(a1 + 56) - 5;
  if ( *(_DWORD *)(a1 + 56) == 5 )
  {
    v184 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v184 == 27 || *(_BYTE *)v184 == 14 && *(_DWORD *)(v184 + 24) == 266276 )
    {
      goto LABEL_9;
    }
    goto LABEL_94;
  }
  v12 = (unsigned int)(v11 - 1);
  if ( !(_DWORD)v12 )
  {
LABEL_94:
    v13 = -1073741738;
    goto LABEL_95;
  }
  if ( (_DWORD)v12 == 1 )
  {
    v13 = RaUnitCheckRemoveStateForDisabled(v12, (PIRP)a2);
    if ( v13 < 0 )
    {
LABEL_95:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
      }
      if ( v13 == -1073741670 )
      {
        v53 = 48;
        goto LABEL_99;
      }
      if ( v13 <= -1073741667 )
      {
        switch ( v13 )
        {
          case -1073741667:
            v53 = 10;
            goto LABEL_99;
          case -2147483643:
            v53 = 18;
            goto LABEL_99;
          case -2147483631:
            v53 = 5;
            goto LABEL_99;
          case -1073741808:
            v53 = 34;
            goto LABEL_99;
          case -1073741790:
            v53 = 23;
            goto LABEL_99;
        }
LABEL_517:
        v53 = 4;
        goto LABEL_99;
      }
      switch ( v13 )
      {
        case -1073741643:
          v53 = 9;
          break;
        case -1073741632:
          v53 = 8;
          break;
        case -1073741300:
          v53 = 37;
          break;
        case -1073740682:
          v53 = 24;
          break;
        default:
          goto LABEL_517;
      }
LABEL_99:
      v34 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(v7 + 3) = v53;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = v13;
      if ( v34 )
      {
        goto LABEL_102;
      }
      v326 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v326);
      v55 = *(_QWORD *)(a2 + 184);
      v56 = *(_BYTE *)v55;
      if ( *(_BYTE *)v55 != 15 )
      {
        if ( v56 == 14 )
        {
          if ( (byte_140176512 & 8) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v55, &EventNonReadWriteRequestComplete, &v326, a2, *(_DWORD *)(a2 + 48));
          }
        }
        else if ( v56 == 27 )
        {
          if ( *(_BYTE *)(v55 + 1) != 7 || *(_DWORD *)(v55 + 8) )
          {
            if ( (byte_140176512 & 0x20) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v55, &EventPnpRequestComplete, &v326, a2, *(_DWORD *)(a2 + 48));
            }
          }
          else if ( (byte_140176512 & 0x40) != 0 )
          {
            v161 = *(_DWORD **)(a2 + 56);
            if ( v161 )
            {
              LODWORD(v3) = *v161;
            }
            McTemplateK0pqd_EtwWriteTransfer(v55, v54, &v326, a2, (_DWORD)v3, *(_DWORD *)(a2 + 48));
          }
        }
        goto LABEL_102;
      }
      if ( byte_140176511 >= 0 )
      {
LABEL_102:
        IofCompleteRequest((PIRP)a2, 0);
        return (unsigned int)v13;
      }
      v162 = *(_QWORD *)(v55 + 8);
      v325 = 0;
      v163 = 0;
      v164 = 0;
      v165 = 0;
      v166 = 0;
      if ( *(_BYTE *)(v162 + 2) != 40 )
      {
        v163 = *(_BYTE *)(v162 + 72);
        v167 = *(unsigned __int8 *)(v162 + 2);
        v3 = *(_BYTE **)(v162 + 32);
        v165 = *(_BYTE *)(v162 + 11);
        v164 = *(_BYTE *)(v162 + 4);
        goto LABEL_402;
      }
      v167 = *(_DWORD *)(v162 + 20);
      v171 = 0LL;
      if ( v167 )
      {
        goto LABEL_102;
      }
      v319 = 0;
      v314 = *(_DWORD *)(v162 + 56);
      if ( !v314 )
      {
        goto LABEL_440;
      }
      v172 = *(_DWORD *)(v162 + 56);
      v173 = (unsigned int *)(v162 + 120);
      *(_QWORD *)&v327.Data1 = v162 + 120;
      v174 = 0;
      while ( 1 )
      {
        v175 = *v173;
        if ( (unsigned int)v175 >= 0x80 )
        {
          v176 = *(unsigned int *)(v162 + 16);
          if ( (unsigned int)v175 < (unsigned int)v176 )
          {
            v177 = *(_DWORD *)(v162 + v175);
            if ( v177 == 64 )
            {
              if ( v175 + 40 <= v176 )
              {
                if ( *(_BYTE *)(v162 + v175 + 10) )
                {
                  goto LABEL_437;
                }
                goto LABEL_438;
              }
            }
            else
            {
              v183 = v177 - 65;
              if ( v183 )
              {
                if ( v183 == 1 && v175 + 40 <= v176 )
                {
                  if ( *(_DWORD *)(v162 + v175 + 12) )
                  {
                    v171 = (char *)(v175 + v162 + 32);
                  }
                  v3 = *(_BYTE **)(v162 + v175 + 24);
LABEL_439:
                  v164 = *(_BYTE *)(v162 + v175 + 8);
                  v165 = *(_BYTE *)(v162 + v175 + 9);
LABEL_440:
                  if ( v171 )
                  {
                    v163 = *v171;
                    v168 = v13;
LABEL_403:
                    if ( ((v163 - 8) & 0x5D) == 0 )
                    {
                      v169 = *(_BYTE *)(v162 + 3);
                      if ( v169 == 1 || !v3 || !v165 )
                      {
                        goto LABEL_405;
                      }
                      LOBYTE(v162) = 0;
                      v178 = &v3[v165];
                      v179 = v3 + 8;
                      if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
                      {
                        if ( v179 <= v178 )
                        {
                          v166 = v3[1] & 0xF;
                          LOBYTE(v6) = v3[3];
                          v325 = v3[2];
                          goto LABEL_434;
                        }
                      }
                      else if ( v179 <= v178 )
                      {
                        v6 = v3 + 13;
                        v166 = v3[2] & 0xF;
                        v180 = v165;
                        if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v165 )
                        {
                          v180 = (unsigned __int8)v3[7] + 8;
                        }
                        v181 = (unsigned __int64)&v3[v180];
                        if ( (unsigned __int64)v6 > v181 )
                        {
                          v182 = 0;
                        }
                        else
                        {
                          v182 = v3[12];
                        }
                        v325 = v182;
                        if ( (unsigned __int64)(v3 + 14) > v181 )
                        {
                          LOBYTE(v6) = 0;
                        }
                        else
                        {
                          LOBYTE(v6) = *v6;
                        }
LABEL_434:
                        LOBYTE(v162) = 1;
                      }
                      if ( (_BYTE)v162 )
                      {
                        v170 = v325;
                        v13 = v168;
                      }
                      else
                      {
LABEL_405:
                        LOBYTE(v6) = 0;
                        v170 = 0;
                        v166 = 0;
                      }
                      v307 = *(_DWORD *)(a2 + 48);
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v307,
                        v162,
                        &v326,
                        a2,
                        v307,
                        v169,
                        v164,
                        v166,
                        v170,
                        (_BYTE)v6,
                        a2);
                    }
                    goto LABEL_102;
                  }
LABEL_402:
                  v168 = v13;
                  if ( !v167 )
                  {
                    goto LABEL_403;
                  }
                  goto LABEL_102;
                }
              }
              else if ( v175 + 56 <= v176 )
              {
                if ( *(_BYTE *)(v162 + v175 + 10) )
                {
LABEL_437:
                  v171 = (char *)(v175 + v162 + 24);
                }
LABEL_438:
                v3 = *(_BYTE **)(v162 + v175 + 16);
                goto LABEL_439;
              }
            }
            v172 = v314;
          }
          v174 = v319;
        }
        ++v174;
        v173 = (unsigned int *)(*(_QWORD *)&v327.Data1 + 4LL);
        v319 = v174;
        *(_QWORD *)&v327.Data1 += 4LL;
        if ( v174 >= v172 )
        {
          goto LABEL_440;
        }
      }
    }
  }
LABEL_9:
  v14 = *(_DWORD **)(a1 + 24);
  if ( *v14 == 1314275652 )
  {
    v15 = (__int64)v14 + 274;
  }
  else if ( *v14 == 1094997074 )
  {
    v15 = (__int64)v14 + 482;
  }
  else
  {
    v15 = 98LL;
  }
  if ( *(_BYTE *)(v7 + 2) != 40 )
  {
    v17 = *(_DWORD *)(v7 + 12);
    v16 = *(unsigned __int8 *)(v7 + 2);
    goto LABEL_17;
  }
  if ( *(_BYTE *)v15 != 1 )
  {
    *(_BYTE *)(v7 + 3) = 6;
    *(_QWORD *)(a2 + 56) = 0LL;
    v116 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v117 = *(_DWORD *)(v116 + *(_QWORD *)(a1 + 40));
    while ( (v117 & 1) == 0 )
    {
      v118 = v117;
      v117 = _InterlockedCompareExchange((volatile signed __int32 *)(v116 + *(_QWORD *)(a1 + 40)), v117 - 2, v117);
      if ( v118 == v117 )
      {
        goto LABEL_245;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
LABEL_245:
    v34 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741637;
    if ( v34 )
    {
      goto LABEL_248;
    }
    v326 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v326);
    v120 = *(_QWORD *)(a2 + 184);
    v121 = *(_BYTE *)v120;
    if ( *(_BYTE *)v120 == 15 )
    {
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_248;
      }
      v138 = *(_QWORD *)(v120 + 8);
      v139 = 0;
      v140 = 0;
      v141 = 0;
      v142 = 0;
      v143 = 0;
      if ( *(_BYTE *)(v138 + 2) != 40 )
      {
        v144 = *(_BYTE *)(v138 + 72);
        v3 = *(_BYTE **)(v138 + 32);
        v140 = *(_BYTE *)(v138 + 11);
        v139 = *(_BYTE *)(v138 + 4);
        if ( *(_BYTE *)(v138 + 2) )
        {
          goto LABEL_248;
        }
        goto LABEL_321;
      }
      v150 = 0LL;
      if ( *(_DWORD *)(v138 + 20) )
      {
        goto LABEL_248;
      }
      v313 = 0;
      v318 = *(_DWORD *)(v138 + 56);
      if ( !v318 )
      {
        goto LABEL_375;
      }
      v151 = (unsigned int *)(v138 + 120);
      while ( 1 )
      {
        v152 = *v151;
        if ( (unsigned int)v152 >= 0x80 )
        {
          v153 = *(unsigned int *)(v138 + 16);
          if ( (unsigned int)v152 < (unsigned int)v153 )
          {
            v154 = *(_DWORD *)(v138 + v152);
            if ( v154 == 64 )
            {
              if ( v152 + 40 <= v153 )
              {
                if ( *(_BYTE *)(v138 + v152 + 10) )
                {
                  goto LABEL_372;
                }
                goto LABEL_373;
              }
            }
            else
            {
              v160 = v154 - 65;
              if ( v160 )
              {
                if ( v160 == 1 && v152 + 40 <= v153 )
                {
                  if ( *(_DWORD *)(v138 + v152 + 12) )
                  {
                    v150 = (char *)(v152 + v138 + 32);
                  }
                  v3 = *(_BYTE **)(v138 + v152 + 24);
LABEL_374:
                  v139 = *(_BYTE *)(v138 + v152 + 8);
                  v140 = *(_BYTE *)(v138 + v152 + 9);
LABEL_375:
                  if ( !v150 )
                  {
                    goto LABEL_248;
                  }
                  v144 = *v150;
LABEL_321:
                  if ( ((v144 - 8) & 0x5D) != 0 )
                  {
                    goto LABEL_248;
                  }
                  v145 = *(_BYTE *)(v138 + 3);
                  if ( v145 == 1 || !v3 || !v140 )
                  {
                    goto LABEL_323;
                  }
                  LOBYTE(v138) = 0;
                  v155 = &v3[v140];
                  v156 = v3 + 8;
                  if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
                  {
                    if ( v156 <= v155 )
                    {
                      v142 = v3[2];
                      v141 = v3[1] & 0xF;
                      v143 = v3[3];
                      goto LABEL_364;
                    }
                  }
                  else if ( v156 <= v155 )
                  {
                    v157 = v3 + 13;
                    v141 = v3[2] & 0xF;
                    v158 = v140;
                    if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v140 )
                    {
                      v158 = (unsigned __int8)v3[7] + 8;
                    }
                    v159 = (unsigned __int64)&v3[v158];
                    if ( (unsigned __int64)v157 <= v159 )
                    {
                      v142 = v3[12];
                    }
                    if ( (unsigned __int64)(v3 + 14) > v159 )
                    {
                      v143 = 0;
                    }
                    else
                    {
                      v143 = *v157;
                    }
LABEL_364:
                    LOBYTE(v138) = 1;
                  }
                  if ( !(_BYTE)v138 )
                  {
LABEL_323:
                    v143 = 0;
                    v142 = 0;
                    v141 = 0;
                  }
                  v306 = *(_DWORD *)(a2 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v306, v138, &v326, a2, v306, v145, v139, v141, v142, v143, a2);
                  goto LABEL_248;
                }
              }
              else if ( v152 + 56 <= v153 )
              {
                if ( *(_BYTE *)(v138 + v152 + 10) )
                {
LABEL_372:
                  v150 = (char *)(v152 + v138 + 24);
                }
LABEL_373:
                v3 = *(_BYTE **)(v138 + v152 + 16);
                goto LABEL_374;
              }
            }
          }
        }
        ++v151;
        if ( ++v313 >= v318 )
        {
          goto LABEL_375;
        }
      }
    }
    if ( v121 != 14 )
    {
      if ( v121 != 27 )
      {
        goto LABEL_248;
      }
      if ( *(_BYTE *)(v120 + 1) == 7 && !*(_DWORD *)(v120 + 8) )
      {
        if ( (byte_140176512 & 0x40) == 0 )
        {
          goto LABEL_248;
        }
        v136 = *(_DWORD **)(a2 + 56);
        if ( !v136 )
        {
          goto LABEL_311;
        }
        goto LABEL_310;
      }
LABEL_341:
      if ( (byte_140176512 & 0x20) != 0 )
      {
        LODWORD(v304) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v120, &EventPnpRequestComplete, &v326, a2, v304);
      }
      goto LABEL_248;
    }
LABEL_331:
    if ( (byte_140176512 & 8) != 0 )
    {
      LODWORD(v304) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v120, &EventNonReadWriteRequestComplete, &v326, a2, v304);
    }
    goto LABEL_248;
  }
  v6 = (_BYTE *)v7;
  v16 = *(_DWORD *)(v7 + 20);
  v17 = *(_DWORD *)(v7 + 24);
  if ( *(_DWORD *)(v7 + 8) != 1397899864 || *(_DWORD *)(v7 + 48) || *(_QWORD *)(v7 + 72) )
  {
    *(_BYTE *)(v7 + 3) = 6;
    *(_QWORD *)(a2 + 56) = 0LL;
    v185 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v186 = *(_DWORD *)(v185 + *(_QWORD *)(a1 + 40));
    while ( (v186 & 1) == 0 )
    {
      v191 = v186;
      v186 = _InterlockedCompareExchange((volatile signed __int32 *)(v185 + *(_QWORD *)(a1 + 40)), v186 - 2, v186);
      if ( v191 == v186 )
      {
        goto LABEL_526;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
LABEL_526:
    v34 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( !v34 )
    {
      v326 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v326);
      v193 = *(_QWORD *)(a2 + 184);
      v194 = *(_BYTE *)v193;
      if ( *(_BYTE *)v193 != 15 )
      {
        if ( v194 == 14 )
        {
          if ( (byte_140176512 & 8) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v192, &EventNonReadWriteRequestComplete, &v326, a2, *(_DWORD *)(a2 + 48));
          }
        }
        else if ( v194 == 27 )
        {
          if ( *(_BYTE *)(v193 + 1) != 7 || *(_DWORD *)(v193 + 8) )
          {
            if ( (byte_140176512 & 0x20) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v192, &EventPnpRequestComplete, &v326, a2, *(_DWORD *)(a2 + 48));
            }
          }
          else if ( (byte_140176512 & 0x40) != 0 )
          {
            v195 = *(_DWORD **)(a2 + 56);
            if ( v195 )
            {
              LODWORD(v3) = *v195;
            }
            McTemplateK0pqd_EtwWriteTransfer(v192, v193, &v326, a2, (_DWORD)v3, *(_DWORD *)(a2 + 48));
          }
        }
        goto LABEL_62;
      }
      if ( byte_140176511 < 0 )
      {
        v196 = *(_QWORD *)(v193 + 8);
        v197 = 0;
        v198 = 0;
        v199 = 0;
        v200 = 0;
        v201 = 0;
        if ( *(_BYTE *)(v196 + 2) == 40 )
        {
          v202 = 0LL;
          if ( *(_DWORD *)(v196 + 20) )
          {
            goto LABEL_62;
          }
          v320 = 0;
          if ( !*(_DWORD *)(v196 + 56) )
          {
            goto LABEL_559;
          }
          v203 = (unsigned int *)(v196 + 120);
          v204 = *(_DWORD *)(v196 + 56);
          while ( 1 )
          {
            v205 = *v203;
            if ( (unsigned int)v205 >= 0x80 )
            {
              v206 = *(unsigned int *)(v196 + 16);
              if ( (unsigned int)v205 < (unsigned int)v206 )
              {
                v207 = *(_DWORD *)(v196 + v205);
                if ( v207 == 64 )
                {
                  if ( v205 + 40 <= v206 )
                  {
                    if ( !*(_BYTE *)(v196 + v205 + 10) )
                    {
                      goto LABEL_557;
                    }
LABEL_556:
                    v202 = (unsigned __int8 *)(v205 + v196 + 24);
LABEL_557:
                    v3 = *(_BYTE **)(v196 + v205 + 16);
                    goto LABEL_558;
                  }
                }
                else
                {
                  v208 = v207 - 65;
                  if ( v208 )
                  {
                    if ( v208 == 1 && v205 + 40 <= v206 )
                    {
                      if ( *(_DWORD *)(v196 + v205 + 12) )
                      {
                        v202 = (unsigned __int8 *)(v205 + v196 + 32);
                      }
                      v3 = *(_BYTE **)(v196 + v205 + 24);
LABEL_558:
                      v197 = *(_BYTE *)(v196 + v205 + 8);
                      v198 = *(_BYTE *)(v196 + v205 + 9);
LABEL_559:
                      if ( v202 )
                      {
                        v209 = *v202;
                        goto LABEL_568;
                      }
                      goto LABEL_62;
                    }
                  }
                  else if ( v205 + 56 <= v206 )
                  {
                    if ( *(_BYTE *)(v196 + v205 + 10) )
                    {
                      goto LABEL_556;
                    }
                    goto LABEL_557;
                  }
                }
                v204 = *(_DWORD *)(v196 + 56);
              }
            }
            ++v203;
            if ( ++v320 >= v204 )
            {
              goto LABEL_559;
            }
          }
        }
        v209 = *(unsigned __int8 *)(v196 + 72);
        v3 = *(_BYTE **)(v196 + 32);
        v198 = *(_BYTE *)(v196 + 11);
        v197 = *(_BYTE *)(v196 + 4);
        if ( *(_BYTE *)(v196 + 2) )
        {
          goto LABEL_62;
        }
LABEL_568:
        LOBYTE(v209) = v209 - 8;
        if ( (v209 & 0x5D) != 0 )
        {
          goto LABEL_62;
        }
        v210 = *(_BYTE *)(v196 + 3);
        if ( v210 == 1 || !v3 || !v198 )
        {
          goto LABEL_585;
        }
        LOBYTE(v196) = 0;
        v209 = (unsigned __int64)&v3[v198];
        v211 = v3 + 8;
        if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v211 > v209 )
          {
            goto LABEL_584;
          }
          v200 = v3[2];
          v199 = v3[1] & 0xF;
          v201 = v3[3];
        }
        else
        {
          if ( (unsigned __int64)v211 > v209 )
          {
            goto LABEL_584;
          }
          v212 = v3 + 13;
          v199 = v3[2] & 0xF;
          v213 = v198;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v198 )
          {
            v213 = (unsigned __int8)v3[7] + 8;
          }
          v209 = (unsigned __int64)&v3[v213];
          if ( (unsigned __int64)v212 <= v209 )
          {
            v200 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) > v209 )
          {
            v201 = 0;
          }
          else
          {
            v201 = *v212;
          }
        }
        LOBYTE(v196) = 1;
LABEL_584:
        if ( (_BYTE)v196 )
        {
LABEL_586:
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v209,
            v196,
            &v326,
            a2,
            *(_DWORD *)(a2 + 48),
            v210,
            v197,
            v199,
            v200,
            v201,
            a2);
          goto LABEL_62;
        }
LABEL_585:
        v201 = 0;
        v200 = 0;
        v199 = 0;
        goto LABEL_586;
      }
    }
LABEL_62:
    IofCompleteRequest((PIRP)a2, 0);
    return 3221225485LL;
  }
LABEL_17:
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1, a2, v16);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( (v18 = *(WPP_TRACE_CONTROL_BLOCK **)(a1 + 24), (Callback = v18[62].Callback) != 0LL)
      && (*((_DWORD *)Callback + 5) & 1) == 0
      || (v18[1].Logger & 0x4000000) != 0
      || HIDWORD(v18[4].Logger) != 1 )
    {
      *(_BYTE *)(v7 + 3) = 36;
      *(_QWORD *)(a2 + 56) = 0LL;
      v147 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v148 = *(_DWORD *)(v147 + *(_QWORD *)(a1 + 40));
      while ( (v148 & 1) == 0 )
      {
        v214 = v148;
        v148 = _InterlockedCompareExchange((volatile signed __int32 *)(v147 + *(_QWORD *)(a1 + 40)), v148 - 2, v148);
        if ( v214 == v148 )
        {
          goto LABEL_592;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
      }
LABEL_592:
      v34 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = -1073741823;
      if ( v34 )
      {
        goto LABEL_653;
      }
      v326 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v326);
      v216 = *(_QWORD *)(a2 + 184);
      v217 = *(_BYTE *)v216;
      if ( *(_BYTE *)v216 != 15 )
      {
        if ( v217 == 14 )
        {
          if ( (byte_140176512 & 8) != 0 )
          {
            LODWORD(v304) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v215, &EventNonReadWriteRequestComplete, &v326, a2, v304);
          }
        }
        else if ( v217 == 27 )
        {
          if ( *(_BYTE *)(v216 + 1) != 7 || *(_DWORD *)(v216 + 8) )
          {
            if ( (byte_140176512 & 0x20) != 0 )
            {
              LODWORD(v304) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v215, &EventPnpRequestComplete, &v326, a2, v304);
            }
          }
          else if ( (byte_140176512 & 0x40) != 0 )
          {
            v218 = *(_DWORD **)(a2 + 56);
            if ( v218 )
            {
              LODWORD(v3) = *v218;
            }
            LODWORD(v308) = *(_DWORD *)(a2 + 48);
            LODWORD(v304) = (_DWORD)v3;
            McTemplateK0pqd_EtwWriteTransfer(v215, v216, &v326, a2, v304, v308);
          }
        }
        goto LABEL_653;
      }
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_653;
      }
      v219 = *(_QWORD *)(v216 + 8);
      v220 = 0;
      v221 = 0;
      v222 = 0;
      v223 = 0;
      v224 = 0;
      if ( *(_BYTE *)(v219 + 2) == 40 )
      {
        v225 = 0LL;
        if ( *(_DWORD *)(v219 + 20) )
        {
          goto LABEL_653;
        }
        v321 = 0;
        if ( !*(_DWORD *)(v219 + 56) )
        {
          goto LABEL_625;
        }
        v226 = (unsigned int *)(v219 + 120);
        v227 = *(_DWORD *)(v219 + 56);
        while ( 1 )
        {
          v228 = *v226;
          if ( (unsigned int)v228 >= 0x80 )
          {
            v229 = *(unsigned int *)(v219 + 16);
            if ( (unsigned int)v228 < (unsigned int)v229 )
            {
              v230 = *(_DWORD *)(v228 + v219);
              if ( v230 == 64 )
              {
                if ( v228 + 40 <= v229 )
                {
                  if ( !*(_BYTE *)(v228 + v219 + 10) )
                  {
                    goto LABEL_623;
                  }
LABEL_622:
                  v225 = (char *)(v228 + v219 + 24);
LABEL_623:
                  v3 = *(_BYTE **)(v228 + v219 + 16);
                  goto LABEL_624;
                }
              }
              else
              {
                v231 = v230 - 65;
                if ( v231 )
                {
                  if ( v231 == 1 && v228 + 40 <= v229 )
                  {
                    if ( *(_DWORD *)(v228 + v219 + 12) )
                    {
                      v225 = (char *)(v228 + v219 + 32);
                    }
                    v3 = *(_BYTE **)(v228 + v219 + 24);
LABEL_624:
                    v220 = *(_BYTE *)(v228 + v219 + 8);
                    v221 = *(_BYTE *)(v228 + v219 + 9);
LABEL_625:
                    if ( v225 )
                    {
                      v232 = *v225;
                      goto LABEL_634;
                    }
                    goto LABEL_653;
                  }
                }
                else if ( v228 + 56 <= v229 )
                {
                  if ( *(_BYTE *)(v228 + v219 + 10) )
                  {
                    goto LABEL_622;
                  }
                  goto LABEL_623;
                }
              }
              v227 = *(_DWORD *)(v219 + 56);
            }
          }
          ++v226;
          if ( ++v321 >= v227 )
          {
            goto LABEL_625;
          }
        }
      }
      v232 = *(_BYTE *)(v219 + 72);
      v3 = *(_BYTE **)(v219 + 32);
      v221 = *(_BYTE *)(v219 + 11);
      v220 = *(_BYTE *)(v219 + 4);
      if ( *(_BYTE *)(v219 + 2) )
      {
        goto LABEL_653;
      }
LABEL_634:
      if ( ((v232 - 8) & 0x5D) != 0 )
      {
LABEL_653:
        IofCompleteRequest((PIRP)a2, 0);
        return 3221225473LL;
      }
      if ( *(_BYTE *)(v219 + 3) == 1 || !v3 || !v221 )
      {
        goto LABEL_651;
      }
      v233 = 0;
      v234 = &v3[v221];
      v235 = v3 + 8;
      if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
      {
        if ( v235 > v234 )
        {
          goto LABEL_650;
        }
        v223 = v3[2];
        v222 = v3[1] & 0xF;
        v224 = v3[3];
      }
      else
      {
        if ( v235 > v234 )
        {
          goto LABEL_650;
        }
        v236 = v3 + 13;
        v222 = v3[2] & 0xF;
        v237 = v221;
        if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v221 )
        {
          v237 = (unsigned __int8)v3[7] + 8;
        }
        v238 = (unsigned __int64)&v3[v237];
        if ( (unsigned __int64)v236 <= v238 )
        {
          v223 = v3[12];
        }
        if ( (unsigned __int64)(v3 + 14) > v238 )
        {
          v224 = 0;
        }
        else
        {
          v224 = *v236;
        }
      }
      v233 = 1;
LABEL_650:
      if ( v233 )
      {
LABEL_652:
        LOBYTE(v308) = *(_BYTE *)(v219 + 3);
        LODWORD(v304) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(
          (unsigned int)v304,
          v219,
          &v326,
          a2,
          v304,
          v308,
          v220,
          v222,
          v223,
          v224,
          a2);
        goto LABEL_653;
      }
LABEL_651:
      v224 = 0;
      v223 = 0;
      v222 = 0;
      goto LABEL_652;
    }
  }
  switch ( v16 )
  {
    case 0:
      if ( *(_BYTE *)(v7 + 2) != 40 )
      {
        v19 = (_BYTE *)(v7 + 72);
        goto LABEL_33;
      }
      v19 = 0LL;
      if ( v6[2] == 40 && !*((_DWORD *)v6 + 5) )
      {
        v20 = *((_DWORD *)v6 + 14);
        v309 = 0;
        if ( v20 )
        {
          v21 = (unsigned int *)(v6 + 120);
          do
          {
            v22 = *v21;
            if ( (unsigned int)v22 >= 0x80 )
            {
              v23 = *((unsigned int *)v6 + 4);
              if ( (unsigned int)v22 < (unsigned int)v23 )
              {
                v24 = *(_DWORD *)&v6[v22];
                v25 = &v6[v22];
                if ( v24 == 64 )
                {
                  if ( (unsigned __int64)(unsigned int)v22 + 40 <= v23 )
                  {
                    goto LABEL_57;
                  }
                }
                else
                {
                  v57 = v24 - 65;
                  if ( v57 )
                  {
                    if ( v57 == 1 && (unsigned __int64)(unsigned int)v22 + 40 <= v23 )
                    {
                      if ( *((_DWORD *)v25 + 3) )
                      {
                        v19 = v25 + 32;
                      }
                      break;
                    }
                  }
                  else if ( (unsigned __int64)(unsigned int)v22 + 56 <= v23 )
                  {
LABEL_57:
                    if ( v25[10] )
                    {
                      v19 = v25 + 24;
                    }
                    break;
                  }
                }
              }
            }
            ++v21;
            ++v309;
          }
          while ( v309 < v20 );
        }
      }
LABEL_33:
      if ( !v19 )
      {
LABEL_37:
        if ( !DisableIEEE1667 || !v19 )
        {
          goto LABEL_38;
        }
        if ( *v19 == 0xA2 )
        {
          if ( v19[1] != 0xEE )
          {
LABEL_38:
            if ( StorEtwLoggingEnabled && (byte_140176511 & 0x1E) != 0 && ((*v19 - 8) & 0x5D) == 0 )
            {
              IoGetActivityIdIrp((PIRP)a2, &Guid);
              StorEtwIORequestDispatch((_IRP *)a2);
            }
            v27 = *(_QWORD *)(a2 + 184);
            v28 = *(_QWORD *)(v27 + 8);
            *(_BYTE *)(v27 + 3) |= 1u;
            *(_BYTE *)(v28 + 3) = 0;
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
            if ( *(_BYTE *)(v28 + 2) == 40 )
            {
              v29 = *(unsigned int *)(v28 + 20);
              v30 = *(_DWORD *)(v28 + 24);
            }
            else
            {
              v30 = *(_DWORD *)(v28 + 12);
              v29 = *(unsigned __int8 *)(v28 + 2);
            }
            if ( (qword_140175460 & 0x20) != 0 )
            {
              DbgLogRequest(
                *(_QWORD *)(a1 + 24),
                3,
                a2,
                (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
                0LL,
                0LL,
                0LL);
            }
            v31 = (v30 >> 17) & 4;
            v32 = v31 | 2;
            if ( (v30 & 0x10) == 0 )
            {
              v32 = v31;
            }
            if ( EnableSolitaryIO
              || (v30 & 0x102) != 0x102
              && (v30 & 0x80010) == 0
              && ((unsigned int)v29 > 0x20 || (v189 = 0x1000D0000LL, !_bittest64(&v189, v29))) )
            {
              v32 |= 1u;
            }
            RaidStartIoPacket(a1, a2, v32);
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              LODWORD(v308) = 259;
              WPP_SF_qqD(
                WPP_GLOBAL_Control->Logger,
                0x13u,
                (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
                a1,
                a2,
                v308);
            }
            return 259LL;
          }
        }
        else if ( *v19 != 0xB5 || v19[1] != 0xEE )
        {
          goto LABEL_38;
        }
        *(_BYTE *)(v7 + 3) = 4;
        *(_QWORD *)(a2 + 56) = 0LL;
        v263 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v264 = *(_DWORD *)(v263 + *(_QWORD *)(a1 + 40));
        while ( (v264 & 1) == 0 )
        {
          v265 = v264;
          v264 = _InterlockedCompareExchange((volatile signed __int32 *)(v263 + *(_QWORD *)(a1 + 40)), v264 - 2, v264);
          if ( v265 == v264 )
          {
            goto LABEL_742;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
        }
LABEL_742:
        v34 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(a2 + 141) = -84;
        *(_DWORD *)(a2 + 48) = -1073741637;
        if ( v34 )
        {
          goto LABEL_248;
        }
        v326 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v326);
        v119 = *(_QWORD *)(a2 + 184);
        v266 = *(_BYTE *)v119;
        if ( *(_BYTE *)v119 != 15 )
        {
          if ( v266 != 14 )
          {
            if ( v266 != 27 )
            {
              goto LABEL_248;
            }
            if ( *(_BYTE *)(v119 + 1) == 7 && !*(_DWORD *)(v119 + 8) )
            {
              if ( (byte_140176512 & 0x40) == 0 )
              {
                goto LABEL_248;
              }
              v136 = *(_DWORD **)(a2 + 56);
              if ( !v136 )
              {
LABEL_311:
                LODWORD(v308) = *(_DWORD *)(a2 + 48);
                LODWORD(v304) = (_DWORD)v3;
                McTemplateK0pqd_EtwWriteTransfer(v120, v119, &v326, a2, v304, v308);
                goto LABEL_248;
              }
LABEL_310:
              LODWORD(v3) = *v136;
              goto LABEL_311;
            }
            goto LABEL_341;
          }
          goto LABEL_331;
        }
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_248;
        }
        v267 = *(_QWORD *)(v119 + 8);
        v268 = 0;
        v269 = 0;
        v270 = 0;
        v271 = 0;
        v272 = 0;
        if ( *(_BYTE *)(v267 + 2) == 40 )
        {
          v273 = 0LL;
          if ( *(_DWORD *)(v267 + 20) )
          {
            goto LABEL_248;
          }
          v323 = 0;
          if ( !*(_DWORD *)(v267 + 56) )
          {
            goto LABEL_770;
          }
          v274 = (unsigned int *)(v267 + 120);
          v275 = *(_DWORD *)(v267 + 56);
          while ( 1 )
          {
            v276 = *v274;
            if ( (unsigned int)v276 >= 0x80 )
            {
              v277 = *(unsigned int *)(v267 + 16);
              if ( (unsigned int)v276 < (unsigned int)v277 )
              {
                v278 = *(_DWORD *)(v267 + v276);
                if ( v278 == 64 )
                {
                  if ( v276 + 40 <= v277 )
                  {
                    if ( !*(_BYTE *)(v267 + v276 + 10) )
                    {
                      goto LABEL_768;
                    }
LABEL_767:
                    v273 = (unsigned __int8 *)(v276 + v267 + 24);
LABEL_768:
                    v3 = *(_BYTE **)(v267 + v276 + 16);
                    goto LABEL_769;
                  }
                }
                else
                {
                  v279 = v278 - 65;
                  if ( v279 )
                  {
                    if ( v279 == 1 && v276 + 40 <= v277 )
                    {
                      if ( *(_DWORD *)(v267 + v276 + 12) )
                      {
                        v273 = (unsigned __int8 *)(v276 + v267 + 32);
                      }
                      v3 = *(_BYTE **)(v267 + v276 + 24);
LABEL_769:
                      v268 = *(_BYTE *)(v267 + v276 + 8);
                      v269 = *(_BYTE *)(v267 + v276 + 9);
LABEL_770:
                      if ( v273 )
                      {
                        v280 = *v273;
                        goto LABEL_779;
                      }
                      goto LABEL_248;
                    }
                  }
                  else if ( v276 + 56 <= v277 )
                  {
                    if ( *(_BYTE *)(v267 + v276 + 10) )
                    {
                      goto LABEL_767;
                    }
                    goto LABEL_768;
                  }
                }
                v275 = *(_DWORD *)(v267 + 56);
              }
            }
            ++v274;
            if ( ++v323 >= v275 )
            {
              goto LABEL_770;
            }
          }
        }
        v280 = *(unsigned __int8 *)(v267 + 72);
        v3 = *(_BYTE **)(v267 + 32);
        v269 = *(_BYTE *)(v267 + 11);
        v268 = *(_BYTE *)(v267 + 4);
        if ( *(_BYTE *)(v267 + 2) )
        {
          goto LABEL_248;
        }
LABEL_779:
        LOBYTE(v280) = v280 - 8;
        if ( (v280 & 0x5D) != 0 )
        {
LABEL_248:
          IofCompleteRequest((PIRP)a2, 0);
          return 3221225659LL;
        }
        if ( *(_BYTE *)(v267 + 3) == 1 || !v3 || !v269 )
        {
          goto LABEL_796;
        }
        v281 = 0;
        v280 = (unsigned __int64)&v3[v269];
        v282 = v3 + 8;
        if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v282 > v280 )
          {
            goto LABEL_795;
          }
          v271 = v3[2];
          v270 = v3[1] & 0xF;
          v272 = v3[3];
        }
        else
        {
          if ( (unsigned __int64)v282 > v280 )
          {
            goto LABEL_795;
          }
          v283 = v3 + 13;
          v270 = v3[2] & 0xF;
          v284 = v269;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v269 )
          {
            v284 = (unsigned __int8)v3[7] + 8;
          }
          v280 = (unsigned __int64)&v3[v284];
          if ( (unsigned __int64)v283 <= v280 )
          {
            v271 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) > v280 )
          {
            v272 = 0;
          }
          else
          {
            v272 = *v283;
          }
        }
        v281 = 1;
LABEL_795:
        if ( v281 )
        {
LABEL_797:
          LOBYTE(v308) = *(_BYTE *)(v267 + 3);
          LODWORD(v304) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v280, v267, &v326, a2, v304, v308, v268, v270, v271, v272, a2);
          goto LABEL_248;
        }
LABEL_796:
        v272 = 0;
        v271 = 0;
        v270 = 0;
        goto LABEL_797;
      }
      if ( *v19 == 27 && (v19[4] & 1) == 0 )
      {
        v49 = *(_QWORD *)(a1 + 24);
        if ( *(_DWORD *)v49 == 1094997074 )
        {
          v50 = v49 + 604;
        }
        else
        {
          v50 = v49 + 396;
          if ( *(_DWORD *)v49 != 1314275652 )
          {
            v50 = 228LL;
          }
        }
        if ( (*(_DWORD *)v50 & 2) == 0 )
        {
          v52 = *(_DWORD *)(a1 + 544) >= 5;
LABEL_164:
          if ( v52 )
          {
            goto LABEL_165;
          }
          goto LABEL_35;
        }
        if ( (*(_BYTE *)(a1 + 505) & 4) != 0 || (*(_BYTE *)(v49 + 107) & 0x10) != 0 )
        {
          goto LABEL_35;
        }
        v51 = *(_DWORD *)(a1 + 544);
        if ( v51 == 5 )
        {
          v52 = *(_DWORD *)(a1 + 1044) != 0;
          goto LABEL_164;
        }
        if ( v51 == 6 && *(_DWORD *)(a1 + 552) == 5 )
        {
LABEL_165:
          v34 = StorEtwLoggingEnabled == 0;
          *(_BYTE *)(v7 + 3) = 1;
          *(_QWORD *)(a2 + 56) = 0LL;
          *(_BYTE *)(a2 + 141) = -84;
          *(_DWORD *)(a2 + 48) = 0;
          if ( !v34 )
          {
            v328 = 0LL;
            IoGetActivityIdIrp((PIRP)a2, &v328);
            v83 = *(_QWORD *)(a2 + 184);
            v84 = *(_BYTE *)v83;
            if ( *(_BYTE *)v83 != 15 )
            {
              if ( v84 == 14 )
              {
                if ( (byte_140176512 & 8) != 0 )
                {
                  LODWORD(v304) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pd_EtwWriteTransfer(v83, &EventNonReadWriteRequestComplete, &v328, a2, v304);
                }
              }
              else if ( v84 == 27 )
              {
                if ( *(_BYTE *)(v83 + 1) != 7 || *(_DWORD *)(v83 + 8) )
                {
                  if ( (byte_140176512 & 0x20) != 0 )
                  {
                    LODWORD(v304) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pd_EtwWriteTransfer(v83, &EventPnpRequestComplete, &v328, a2, v304);
                  }
                }
                else if ( (byte_140176512 & 0x40) != 0 )
                {
                  v89 = *(_DWORD **)(a2 + 56);
                  if ( v89 )
                  {
                    LODWORD(v3) = *v89;
                  }
                  LODWORD(v308) = *(_DWORD *)(a2 + 48);
                  LODWORD(v304) = (_DWORD)v3;
                  McTemplateK0pqd_EtwWriteTransfer(v83, v82, &v328, a2, v304, v308);
                }
              }
              goto LABEL_168;
            }
            if ( byte_140176511 < 0 )
            {
              v90 = *(_QWORD *)(v83 + 8);
              v91 = 0;
              v92 = 0;
              v93 = 0;
              v94 = 0;
              v95 = 0;
              if ( *(_BYTE *)(v90 + 2) != 40 )
              {
                v96 = *(unsigned __int8 *)(v90 + 72);
                v3 = *(_BYTE **)(v90 + 32);
                v92 = *(_BYTE *)(v90 + 11);
                v91 = *(_BYTE *)(v90 + 4);
                if ( !*(_BYTE *)(v90 + 2) )
                {
                  goto LABEL_183;
                }
                goto LABEL_168;
              }
              v107 = 0LL;
              if ( *(_DWORD *)(v90 + 20) )
              {
                goto LABEL_168;
              }
              v311 = 0;
              v316 = *(_DWORD *)(v90 + 56);
              if ( !v316 )
              {
                goto LABEL_277;
              }
              v108 = (unsigned int *)(v90 + 120);
              while ( 1 )
              {
                v109 = *v108;
                if ( (unsigned int)v109 >= 0x80 )
                {
                  v110 = *(unsigned int *)(v90 + 16);
                  if ( (unsigned int)v109 < (unsigned int)v110 )
                  {
                    v111 = *(_DWORD *)(v109 + v90);
                    if ( v111 == 64 )
                    {
                      if ( v109 + 40 <= v110 )
                      {
                        goto LABEL_280;
                      }
                    }
                    else
                    {
                      v137 = v111 - 65;
                      if ( v137 )
                      {
                        if ( v137 == 1 && v109 + 40 <= v110 )
                        {
                          if ( *(_DWORD *)(v109 + v90 + 12) )
                          {
                            v107 = (unsigned __int8 *)(v109 + v90 + 32);
                          }
                          v91 = *(_BYTE *)(v109 + v90 + 8);
                          v3 = *(_BYTE **)(v109 + v90 + 24);
                          v92 = *(_BYTE *)(v109 + v90 + 9);
LABEL_277:
                          if ( v107 )
                          {
                            v96 = *v107;
LABEL_183:
                            LOBYTE(v96) = v96 - 8;
                            if ( (v96 & 0x5D) == 0 )
                            {
                              if ( *(_BYTE *)(v90 + 3) == 1 || !v3 || !v92 )
                              {
                                goto LABEL_185;
                              }
                              v112 = 0;
                              v96 = (unsigned __int64)&v3[v92];
                              v113 = v3 + 8;
                              if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
                              {
                                if ( (unsigned __int64)v113 <= v96 )
                                {
                                  v94 = v3[2];
                                  v93 = v3[1] & 0xF;
                                  v95 = v3[3];
                                  goto LABEL_237;
                                }
                              }
                              else if ( (unsigned __int64)v113 <= v96 )
                              {
                                v114 = v3 + 13;
                                v93 = v3[2] & 0xF;
                                v115 = v92;
                                if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v92 )
                                {
                                  v115 = (unsigned __int8)v3[7] + 8;
                                }
                                v96 = (unsigned __int64)&v3[v115];
                                if ( (unsigned __int64)v114 <= v96 )
                                {
                                  v94 = v3[12];
                                }
                                if ( (unsigned __int64)(v3 + 14) > v96 )
                                {
                                  v95 = 0;
                                }
                                else
                                {
                                  v95 = *v114;
                                }
LABEL_237:
                                v112 = 1;
                              }
                              if ( !v112 )
                              {
LABEL_185:
                                v95 = 0;
                                v94 = 0;
                                v93 = 0;
                              }
                              LOBYTE(v308) = *(_BYTE *)(v90 + 3);
                              LODWORD(v304) = *(_DWORD *)(a2 + 48);
                              McTemplateK0pduuuuup_EtwWriteTransfer(
                                v96,
                                v90,
                                &v328,
                                a2,
                                v304,
                                v308,
                                v91,
                                v93,
                                v94,
                                v95,
                                a2);
                            }
                          }
                          break;
                        }
                      }
                      else if ( v109 + 56 <= v110 )
                      {
LABEL_280:
                        if ( *(_BYTE *)(v109 + v90 + 10) )
                        {
                          v107 = (unsigned __int8 *)(v109 + v90 + 24);
                        }
                        v91 = *(_BYTE *)(v109 + v90 + 8);
                        v3 = *(_BYTE **)(v109 + v90 + 16);
                        v92 = *(_BYTE *)(v109 + v90 + 9);
                        goto LABEL_277;
                      }
                    }
                  }
                }
                ++v108;
                if ( ++v311 >= v316 )
                {
                  v91 = 0;
                  goto LABEL_277;
                }
              }
            }
          }
LABEL_168:
          IofCompleteRequest((PIRP)a2, 0);
          v85 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v86 = *(_DWORD *)(v85 + *(_QWORD *)(a1 + 40));
          while ( (v86 & 1) == 0 )
          {
            v87 = v86;
            v86 = _InterlockedCompareExchange((volatile signed __int32 *)(v85 + *(_QWORD *)(a1 + 40)), v86 - 2, v86);
            if ( v87 == v86 )
            {
              goto LABEL_171;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
          }
LABEL_171:
          v88 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            return 0LL;
          }
          v187 = 16;
          goto LABEL_733;
        }
      }
LABEL_35:
      v26 = *(_QWORD *)(a1 + 24);
      if ( (*(_DWORD *)(v26 + 128) & 4) == 0 && !*(_DWORD *)(v26 + 328) )
      {
        goto LABEL_37;
      }
      v188 = 0;
      if ( (v17 & 0x800) != 0 && (*(_DWORD *)(a1 + 512) & 0x40) != 0 )
      {
        if ( *v19 != 53 )
        {
          if ( *v19 != 27 )
          {
            goto LABEL_37;
          }
          if ( (v19[4] & 1) != 0 )
          {
            goto LABEL_657;
          }
        }
        v188 = 1;
      }
      if ( *v19 != 27 || (v19[4] & 1) == 0 )
      {
LABEL_658:
        if ( !v188 )
        {
          goto LABEL_37;
        }
LABEL_659:
        v34 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(v7 + 3) = 1;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_BYTE *)(a2 + 141) = -84;
        *(_DWORD *)(a2 + 48) = 0;
        if ( v34 )
        {
          goto LABEL_717;
        }
        v329 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v329);
        v240 = *(_QWORD *)(a2 + 184);
        v241 = *(_BYTE *)v240;
        if ( *(_BYTE *)v240 != 15 )
        {
          if ( v241 == 14 )
          {
            if ( (byte_140176512 & 8) != 0 )
            {
              LODWORD(v304) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v240, &EventNonReadWriteRequestComplete, &v329, a2, v304);
            }
          }
          else if ( v241 == 27 )
          {
            if ( *(_BYTE *)(v240 + 1) != 7 || *(_DWORD *)(v240 + 8) )
            {
              if ( (byte_140176512 & 0x20) != 0 )
              {
                LODWORD(v304) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v240, &EventPnpRequestComplete, &v329, a2, v304);
              }
            }
            else if ( (byte_140176512 & 0x40) != 0 )
            {
              v242 = *(_DWORD **)(a2 + 56);
              if ( v242 )
              {
                LODWORD(v3) = *v242;
              }
              LODWORD(v308) = *(_DWORD *)(a2 + 48);
              LODWORD(v304) = (_DWORD)v3;
              McTemplateK0pqd_EtwWriteTransfer(v240, v239, &v329, a2, v304, v308);
            }
          }
          goto LABEL_717;
        }
        if ( byte_140176511 >= 0 )
        {
LABEL_717:
          IofCompleteRequest((PIRP)a2, 0);
          v260 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v261 = *(_DWORD *)(v260 + *(_QWORD *)(a1 + 40));
          while ( (v261 & 1) == 0 )
          {
            v262 = v261;
            v261 = _InterlockedCompareExchange((volatile signed __int32 *)(v260 + *(_QWORD *)(a1 + 40)), v261 - 2, v261);
            if ( v262 == v261 )
            {
              goto LABEL_723;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
          }
LABEL_723:
          if ( *v19 == 53 )
          {
            v88 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              return 0LL;
            }
            v187 = 17;
          }
          else
          {
            if ( *v19 != 27 )
            {
              return 0LL;
            }
            v88 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              return 0LL;
            }
            v187 = 18;
          }
LABEL_733:
          WPP_SF_qq(v88->Logger, v187, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1, a2);
          return 0LL;
        }
        v243 = *(_QWORD *)(v240 + 8);
        v244 = 0;
        v245 = 0;
        v246 = 0;
        v247 = 0;
        v248 = 0;
        if ( *(_BYTE *)(v243 + 2) == 40 )
        {
          v249 = 0LL;
          if ( *(_DWORD *)(v243 + 20) )
          {
            goto LABEL_717;
          }
          v322 = 0;
          if ( !*(_DWORD *)(v243 + 56) )
          {
            goto LABEL_691;
          }
          v250 = (unsigned int *)(v243 + 120);
          v251 = *(_DWORD *)(v243 + 56);
          while ( 1 )
          {
            v252 = *v250;
            if ( (unsigned int)v252 >= 0x80 )
            {
              v253 = *(unsigned int *)(v243 + 16);
              if ( (unsigned int)v252 < (unsigned int)v253 )
              {
                v254 = *(_DWORD *)(v243 + v252);
                if ( v254 == 64 )
                {
                  if ( v252 + 40 <= v253 )
                  {
LABEL_688:
                    if ( *(_BYTE *)(v243 + v252 + 10) )
                    {
                      v249 = (unsigned __int8 *)(v252 + v243 + 24);
                    }
                    v244 = *(_BYTE *)(v243 + v252 + 8);
                    v247 = 0;
                    v3 = *(_BYTE **)(v243 + v252 + 16);
                    v245 = *(_BYTE *)(v243 + v252 + 9);
LABEL_691:
                    if ( v249 )
                    {
                      v256 = *v249;
                      goto LABEL_698;
                    }
                    goto LABEL_717;
                  }
                }
                else
                {
                  v255 = v254 - 65;
                  if ( v255 )
                  {
                    if ( v255 == 1 && v252 + 40 <= v253 )
                    {
                      if ( *(_DWORD *)(v243 + v252 + 12) )
                      {
                        v249 = (unsigned __int8 *)(v252 + v243 + 32);
                      }
                      v244 = *(_BYTE *)(v243 + v252 + 8);
                      v247 = 0;
                      v3 = *(_BYTE **)(v243 + v252 + 24);
                      v245 = *(_BYTE *)(v243 + v252 + 9);
                      goto LABEL_691;
                    }
                  }
                  else if ( v252 + 56 <= v253 )
                  {
                    goto LABEL_688;
                  }
                }
                v251 = *(_DWORD *)(v243 + 56);
              }
            }
            ++v250;
            if ( ++v322 >= v251 )
            {
              v247 = 0;
              v244 = 0;
              goto LABEL_691;
            }
          }
        }
        v256 = *(unsigned __int8 *)(v243 + 72);
        v3 = *(_BYTE **)(v243 + 32);
        v245 = *(_BYTE *)(v243 + 11);
        v244 = *(_BYTE *)(v243 + 4);
        if ( *(_BYTE *)(v243 + 2) )
        {
          goto LABEL_717;
        }
LABEL_698:
        LOBYTE(v256) = v256 - 8;
        if ( (v256 & 0x5D) != 0 )
        {
          goto LABEL_717;
        }
        if ( *(_BYTE *)(v243 + 3) == 1 || !v3 || !v245 )
        {
          goto LABEL_715;
        }
        v257 = 0;
        v256 = (unsigned __int64)&v3[v245];
        v258 = v3 + 8;
        if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v258 > v256 )
          {
            goto LABEL_714;
          }
          v247 = v3[2];
          v246 = v3[1] & 0xF;
          v248 = v3[3];
        }
        else
        {
          if ( (unsigned __int64)v258 > v256 )
          {
            goto LABEL_714;
          }
          v259 = v245;
          v246 = v3[2] & 0xF;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v245 )
          {
            v259 = (unsigned __int8)v3[7] + 8;
          }
          v256 = (unsigned __int64)&v3[v259];
          if ( (unsigned __int64)(v3 + 13) > v256 )
          {
            v247 = 0;
          }
          else
          {
            v247 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) <= v256 )
          {
            v248 = v3[13];
          }
        }
        v257 = 1;
LABEL_714:
        if ( v257 )
        {
LABEL_716:
          LOBYTE(v308) = *(_BYTE *)(v243 + 3);
          LODWORD(v304) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v256, v243, &v329, a2, v304, v308, v244, v246, v247, v248, a2);
          goto LABEL_717;
        }
LABEL_715:
        v248 = 0;
        v247 = 0;
        v246 = 0;
        goto LABEL_716;
      }
LABEL_657:
      if ( (*(_DWORD *)(a1 + 512) & 0x20) != 0 )
      {
        goto LABEL_659;
      }
      goto LABEL_658;
    case 10:
      return StorUnitExecuteNvmeSrb(a1, a2);
    case 7:
      v38 = *(_QWORD *)(a2 + 184);
      v39 = *(_QWORD *)(v38 + 8);
      *(_BYTE *)(v38 + 3) |= 1u;
      *(_BYTE *)(v39 + 3) = 0;
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
      if ( *(_BYTE *)(v39 + 2) == 40 )
      {
        v40 = *(unsigned int *)(v39 + 20);
        v41 = *(_DWORD *)(v39 + 24);
      }
      else
      {
        v41 = *(_DWORD *)(v39 + 12);
        v40 = *(unsigned __int8 *)(v39 + 2);
      }
      if ( (qword_140175460 & 0x20) != 0 )
      {
        DbgLogRequest(
          *(_QWORD *)(a1 + 24),
          3,
          a2,
          (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
          0LL,
          0LL,
          0LL);
      }
      v42 = (v41 >> 17) & 4;
      v43 = v42 | 2;
      if ( (v41 & 0x10) == 0 )
      {
        v43 = v42;
      }
      if ( EnableSolitaryIO
        || (v41 & 0x102) != 0x102
        && (v41 & 0x80010) == 0
        && ((unsigned int)v40 > 0x20 || (v44 = 0x1000D0000LL, !_bittest64(&v44, v40))) )
      {
        v43 |= 1u;
      }
      RaidStartIoPacket(a1, a2, v43);
      v45 = 259;
      goto LABEL_79;
  }
  if ( v16 != 8 )
  {
    switch ( v16 )
    {
      case 1:
        v45 = RaUnitClaimDeviceSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 2:
      case 9:
        v45 = RaidUnitSubmitRequest(a1, a2);
        goto LABEL_79;
      case 4:
        v45 = RaUnitReleaseQueueSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 6:
        v45 = RaUnitReleaseDeviceSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 16:
      case 19:
      case 32:
        v45 = RaidUnitSubmitResetRequest(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 18:
        v45 = RaUnitResetBusSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 21:
        v45 = RaUnitFlushQueueSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 23:
        v34 = StorEtwLoggingEnabled == 0;
        v45 = -1073741808;
        *(_DWORD *)(a2 + 48) = -1073741808;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v34 )
        {
          goto LABEL_856;
        }
        v330 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v330);
        v286 = *(_QWORD *)(a2 + 184);
        v287 = *(_BYTE *)v286;
        if ( *(_BYTE *)v286 != 15 )
        {
          if ( v287 == 14 )
          {
            if ( (byte_140176512 & 8) != 0 )
            {
              LODWORD(v304) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v286, &EventNonReadWriteRequestComplete, &v330, a2, v304);
            }
          }
          else if ( v287 == 27 )
          {
            if ( *(_BYTE *)(v286 + 1) != 7 || *(_DWORD *)(v286 + 8) )
            {
              if ( (byte_140176512 & 0x20) != 0 )
              {
                LODWORD(v304) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v286, &EventPnpRequestComplete, &v330, a2, v304);
              }
            }
            else if ( (byte_140176512 & 0x40) != 0 )
            {
              v288 = *(_DWORD **)(a2 + 56);
              if ( v288 )
              {
                LODWORD(v3) = *v288;
              }
              LODWORD(v308) = *(_DWORD *)(a2 + 48);
              LODWORD(v304) = (_DWORD)v3;
              McTemplateK0pqd_EtwWriteTransfer(v286, (__int64)v285, &v330, a2, v304, v308);
            }
          }
          goto LABEL_856;
        }
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_856;
        }
        v289 = *(_QWORD *)(v286 + 8);
        v290 = 0;
        v291 = 0;
        v292 = 0;
        v293 = 0;
        v294 = 0;
        if ( *(_BYTE *)(v289 + 2) == 40 )
        {
          v285 = 0LL;
          if ( *(_DWORD *)(v289 + 20) )
          {
            goto LABEL_856;
          }
          v324 = 0;
          if ( !*(_DWORD *)(v289 + 56) )
          {
            goto LABEL_830;
          }
          v295 = (unsigned int *)(v289 + 120);
          v296 = *(_DWORD *)(v289 + 56);
          while ( 1 )
          {
            v297 = *v295;
            if ( (unsigned int)v297 >= 0x80 )
            {
              v298 = *(unsigned int *)(v289 + 16);
              if ( (unsigned int)v297 < (unsigned int)v298 )
              {
                v299 = *(_DWORD *)(v297 + v289);
                if ( v299 == 64 )
                {
                  if ( v297 + 40 <= v298 )
                  {
LABEL_827:
                    if ( *(_BYTE *)(v297 + v289 + 10) )
                    {
                      v285 = (unsigned __int8 *)(v297 + v289 + 24);
                    }
                    v290 = *(_BYTE *)(v297 + v289 + 8);
                    v293 = 0;
                    v3 = *(_BYTE **)(v297 + v289 + 16);
                    v291 = *(_BYTE *)(v297 + v289 + 9);
LABEL_830:
                    if ( v285 )
                    {
                      v301 = *v285;
                      goto LABEL_837;
                    }
LABEL_856:
                    IofCompleteRequest((PIRP)a2, 0);
                    LOBYTE(v3) = 1;
                    goto LABEL_79;
                  }
                }
                else
                {
                  v300 = v299 - 65;
                  if ( v300 )
                  {
                    if ( v300 == 1 && v297 + 40 <= v298 )
                    {
                      if ( *(_DWORD *)(v297 + v289 + 12) )
                      {
                        v285 = (unsigned __int8 *)(v297 + v289 + 32);
                      }
                      v290 = *(_BYTE *)(v297 + v289 + 8);
                      v293 = 0;
                      v3 = *(_BYTE **)(v297 + v289 + 24);
                      v291 = *(_BYTE *)(v297 + v289 + 9);
                      goto LABEL_830;
                    }
                  }
                  else if ( v297 + 56 <= v298 )
                  {
                    goto LABEL_827;
                  }
                }
                v296 = *(_DWORD *)(v289 + 56);
              }
            }
            ++v295;
            if ( ++v324 >= v296 )
            {
              v293 = 0;
              v290 = 0;
              goto LABEL_830;
            }
          }
        }
        v301 = *(unsigned __int8 *)(v289 + 72);
        v3 = *(_BYTE **)(v289 + 32);
        v291 = *(_BYTE *)(v289 + 11);
        v290 = *(_BYTE *)(v289 + 4);
        if ( *(_BYTE *)(v289 + 2) )
        {
          goto LABEL_856;
        }
LABEL_837:
        LOBYTE(v301) = v301 - 8;
        if ( (v301 & 0x5D) != 0 )
        {
          goto LABEL_856;
        }
        if ( *(_BYTE *)(v289 + 3) == 1 || !v3 || !v291 )
        {
          goto LABEL_854;
        }
        LOBYTE(v285) = 0;
        v301 = (unsigned __int64)&v3[v291];
        v302 = v3 + 8;
        if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v302 > v301 )
          {
            goto LABEL_853;
          }
          v293 = v3[2];
          v292 = v3[1] & 0xF;
          v294 = v3[3];
        }
        else
        {
          if ( (unsigned __int64)v302 > v301 )
          {
            goto LABEL_853;
          }
          v303 = v291;
          v292 = v3[2] & 0xF;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v291 )
          {
            v303 = (unsigned __int8)v3[7] + 8;
          }
          v301 = (unsigned __int64)&v3[v303];
          if ( (unsigned __int64)(v3 + 13) > v301 )
          {
            v293 = 0;
          }
          else
          {
            v293 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) <= v301 )
          {
            v294 = v3[13];
          }
        }
        LOBYTE(v285) = 1;
LABEL_853:
        if ( !(_BYTE)v285 )
        {
LABEL_854:
          v294 = 0;
          v293 = 0;
          v292 = 0;
        }
        LOBYTE(v308) = *(_BYTE *)(v289 + 3);
        LODWORD(v304) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v301, (__int64)v285, &v330, a2, v304, v308, v290, v292, v293, v294, a2);
        goto LABEL_856;
      case 24:
        v45 = RaUnitLockQueueSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 25:
        v45 = RaUnitUnlockQueueSrb(a1, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
      case 26:
        v45 = RaUnitQuiesceDeviceSrb(a1, a2);
        LOBYTE(v3) = v45 != 259;
        goto LABEL_79;
      default:
        v45 = RaUnitUnknownSrb((__int64)v18, a2);
        LOBYTE(v3) = 1;
        goto LABEL_79;
    }
  }
  v59 = *(_DWORD **)(a1 + 24);
  if ( *v59 == 1094997074 )
  {
    v60 = (__int64)v59 + 467;
  }
  else if ( *v59 == 1314275652 )
  {
    v60 = (__int64)v59 + 259;
  }
  else
  {
    v60 = 91LL;
  }
  v61 = *(_QWORD *)(a2 + 184);
  v62 = *(_QWORD *)(v61 + 8);
  if ( *(_BYTE *)v60 )
  {
    *(_BYTE *)(v61 + 3) |= 1u;
    *(_BYTE *)(v62 + 3) = 0;
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
    if ( *(_BYTE *)(v62 + 2) == 40 )
    {
      v132 = *(unsigned int *)(v62 + 20);
      v133 = *(_DWORD *)(v62 + 24);
    }
    else
    {
      v133 = *(_DWORD *)(v62 + 12);
      v132 = *(unsigned __int8 *)(v62 + 2);
    }
    if ( (qword_140175460 & 0x20) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(a1 + 24),
        3,
        a2,
        (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
        0LL,
        0LL,
        0LL);
    }
    v134 = (v133 >> 17) & 4;
    v135 = v134 | 2;
    if ( (v133 & 0x10) == 0 )
    {
      v135 = v134;
    }
    if ( EnableSolitaryIO
      || (v133 & 0x102) != 0x102
      && (v133 & 0x80010) == 0
      && ((unsigned int)v132 > 0x20 || (v190 = 0x1000D0000LL, !_bittest64(&v190, v132))) )
    {
      v135 |= 1u;
    }
    RaidStartIoPacket(a1, a2, v135);
    v45 = 259;
    goto LABEL_124;
  }
  v34 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v62 + 3) = 1;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v34 )
  {
    goto LABEL_123;
  }
  v331 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v331);
  v64 = *(_QWORD *)(a2 + 184);
  v65 = *(_BYTE *)v64;
  if ( *(_BYTE *)v64 != 15 )
  {
    if ( v65 == 14 )
    {
      if ( (byte_140176512 & 8) != 0 )
      {
        LODWORD(v304) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v64, &EventNonReadWriteRequestComplete, &v331, a2, v304);
      }
    }
    else if ( v65 == 27 )
    {
      if ( *(_BYTE *)(v64 + 1) != 7 || *(_DWORD *)(v64 + 8) )
      {
        if ( (byte_140176512 & 0x20) != 0 )
        {
          LODWORD(v304) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v64, &EventPnpRequestComplete, &v331, a2, v304);
        }
      }
      else if ( (byte_140176512 & 0x40) != 0 )
      {
        v97 = *(unsigned int **)(a2 + 56);
        if ( v97 )
        {
          v98 = *v97;
        }
        else
        {
          v98 = 0LL;
        }
        LODWORD(v308) = *(_DWORD *)(a2 + 48);
        LODWORD(v304) = v98;
        McTemplateK0pqd_EtwWriteTransfer(v98, v63, &v331, a2, v304, v308);
      }
    }
    goto LABEL_123;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_123;
  }
  v99 = *(_QWORD *)(v64 + 8);
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v105 = 0LL;
  if ( *(_BYTE *)(v99 + 2) != 40 )
  {
    v106 = *(unsigned __int8 *)(v99 + 72);
    v105 = *(_BYTE **)(v99 + 32);
    v101 = *(_BYTE *)(v99 + 11);
    v100 = *(_BYTE *)(v99 + 4);
    if ( !*(_BYTE *)(v99 + 2) )
    {
      goto LABEL_208;
    }
    goto LABEL_123;
  }
  v122 = 0LL;
  if ( *(_DWORD *)(v99 + 20) )
  {
    goto LABEL_123;
  }
  v312 = 0;
  v317 = *(_DWORD *)(v99 + 56);
  if ( !v317 )
  {
    goto LABEL_289;
  }
  v123 = (unsigned int *)(v99 + 120);
  while ( 1 )
  {
    v124 = *v123;
    if ( (unsigned int)v124 < 0x80 )
    {
      goto LABEL_258;
    }
    v125 = *(unsigned int *)(v99 + 16);
    if ( (unsigned int)v124 >= (unsigned int)v125 )
    {
      goto LABEL_258;
    }
    v126 = *(_DWORD *)(v124 + v99);
    if ( v126 == 64 )
    {
      if ( v124 + 40 <= v125 )
      {
        goto LABEL_301;
      }
      goto LABEL_258;
    }
    v149 = v126 - 65;
    if ( v149 )
    {
      break;
    }
    if ( v124 + 56 <= v125 )
    {
LABEL_301:
      if ( *(_BYTE *)(v124 + v99 + 10) )
      {
        v122 = (unsigned __int8 *)(v124 + v99 + 24);
      }
      v100 = *(_BYTE *)(v124 + v99 + 8);
      v105 = *(_BYTE **)(v124 + v99 + 16);
      v101 = *(_BYTE *)(v124 + v99 + 9);
      goto LABEL_289;
    }
LABEL_258:
    ++v123;
    if ( ++v312 >= v317 )
    {
      v100 = 0;
      goto LABEL_289;
    }
  }
  if ( v149 != 1 || v124 + 40 > v125 )
  {
    goto LABEL_258;
  }
  if ( *(_DWORD *)(v124 + v99 + 12) )
  {
    v122 = (unsigned __int8 *)(v124 + v99 + 32);
  }
  v100 = *(_BYTE *)(v124 + v99 + 8);
  v105 = *(_BYTE **)(v124 + v99 + 24);
  v101 = *(_BYTE *)(v124 + v99 + 9);
LABEL_289:
  if ( v122 )
  {
    v106 = *v122;
LABEL_208:
    LOBYTE(v106) = v106 - 8;
    if ( (v106 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v99 + 3) == 1 || !v105 || !v101 )
      {
        goto LABEL_210;
      }
      v127 = 0;
      v106 = (unsigned __int64)&v105[v101];
      v128 = v105 + 8;
      if ( (unsigned __int8)((*v105 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v128 <= v106 )
        {
          v103 = v105[2];
          v102 = v105[1] & 0xF;
          v104 = v105[3];
          goto LABEL_272;
        }
      }
      else if ( (unsigned __int64)v128 <= v106 )
      {
        v129 = v105 + 13;
        v102 = v105[2] & 0xF;
        v130 = v101;
        if ( (unsigned int)(unsigned __int8)v105[7] + 8 <= v101 )
        {
          v130 = (unsigned __int8)v105[7] + 8;
        }
        v106 = (unsigned __int64)&v105[v130];
        if ( (unsigned __int64)v129 <= v106 )
        {
          v103 = v105[12];
        }
        if ( (unsigned __int64)(v105 + 14) > v106 )
        {
          v104 = 0;
        }
        else
        {
          v104 = *v129;
        }
LABEL_272:
        v127 = 1;
      }
      if ( !v127 )
      {
LABEL_210:
        v104 = 0;
        v103 = 0;
        v102 = 0;
      }
      LOBYTE(v308) = *(_BYTE *)(v99 + 3);
      LODWORD(v304) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v106, v99, &v331, a2, v304, v308, v100, v102, v103, v104, a2);
    }
  }
LABEL_123:
  IofCompleteRequest((PIRP)a2, 0);
  v45 = 0;
LABEL_124:
  LOBYTE(v3) = v45 != 259;
LABEL_79:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v308) = v45;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
      a1,
      a2,
      v308);
  }
  if ( (_BYTE)v3 )
  {
    v46 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v47 = *(_DWORD *)(v46 + *(_QWORD *)(a1 + 40));
    while ( (v47 & 1) == 0 )
    {
      v48 = v47;
      v47 = _InterlockedCompareExchange((volatile signed __int32 *)(v46 + *(_QWORD *)(a1 + 40)), v47 - 2, v47);
      if ( v48 == v47 )
      {
        return v45;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
  }
  return v45;
}

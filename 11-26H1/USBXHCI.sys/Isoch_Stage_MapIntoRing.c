/*
 * XREFs of Isoch_Stage_MapIntoRing
 * Callers:
 *     Isoch_EvtDmaCallback
 *     Isoch_MapStage
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Stage_Release
 *     McTemplateK0uqq_EtwWriteTransfer
 *     TR_AddTRBRangeToSecureTransferRing
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDqqDDD
 *     XilUsbDevice_WriteDoorbell
 */

void __fastcall Isoch_Stage_MapIntoRing(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r14
  __int64 v3; // r13
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned int v8; // r11d
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // r12d
  unsigned int v12; // r12d
  __int64 v13; // r10
  __int64 v14; // rsi
  _OWORD *v15; // r8
  _QWORD *v16; // rdi
  _QWORD *v17; // rax
  __int64 v18; // r15
  __int64 v19; // rcx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // r15d
  unsigned int v27; // r9d
  __int64 v28; // rax
  int v29; // r14d
  char v30; // r10
  _OWORD *v31; // r11
  _OWORD *v32; // rax
  int v33; // r10d
  int v34; // r9d
  int v35; // edi
  int v36; // ecx
  __int64 v37; // rdx
  int v38; // r12d
  int v39; // esi
  int v40; // esi
  char v41; // r13
  unsigned int v42; // edi
  unsigned int v43; // esi
  __int64 v44; // rcx
  unsigned int v45; // r12d
  int v46; // r15d
  unsigned int v47; // esi
  __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // edi
  unsigned int *v51; // r8
  unsigned int v52; // r9d
  __int64 v53; // rcx
  unsigned int v54; // edx
  __int64 v55; // rdx
  int v56; // r12d
  _QWORD **v57; // rcx
  __int64 v58; // r15
  _QWORD *v59; // rsi
  _QWORD *v60; // rax
  int v61; // r8d
  int v62; // r9d
  __int64 v63; // rcx
  __int64 v64; // rdx
  _QWORD *v65; // rcx
  unsigned int v66; // r12d
  __int64 v67; // r15
  __int64 v68; // r10
  __int64 v69; // rsi
  unsigned __int16 v70; // ax
  int v71; // ecx
  unsigned int v72; // r9d
  __int64 v73; // r8
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rdi
  __int64 v77; // rcx
  __int64 v78; // rdx
  int v79; // ebx
  char v80; // r9
  KSPIN_LOCK *v81; // rsi
  KIRQL v82; // al
  __int64 v83; // r9
  int v84; // eax
  __int64 v85; // rdx
  int v86; // ecx
  int v87; // eax
  unsigned int v88; // eax
  KIRQL v89; // dl
  unsigned int v90; // r15d
  signed __int64 v91; // rdx
  unsigned int v92; // edi
  __int64 v93; // r8
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rtt
  int v96; // ecx
  unsigned int v97; // eax
  unsigned int v98; // edi
  KIRQL v99; // dl
  _QWORD **v100; // rcx
  _QWORD *v101; // rdi
  _QWORD *v102; // rax
  __int64 v103; // rcx
  __int64 v104; // rdx
  int v105; // r8d
  int v106; // r9d
  _QWORD *v107; // rcx
  _QWORD *v108; // rax
  _QWORD *v109; // rax
  __int64 v110; // rax
  __int64 v111; // rcx
  char v112; // zf
  __int64 v113; // r8
  __int64 v114; // rdi
  __int64 v115; // rdx
  int v116; // esi
  int v117; // r14d
  unsigned __int16 v118; // ax
  unsigned int v119; // eax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r15
  unsigned int v123; // edi
  unsigned __int16 v124; // ax
  unsigned int v125; // eax
  __int64 v126; // rcx
  unsigned int v127; // eax
  __int64 v128; // r14
  __int64 v129; // rdx
  __int64 v130; // rcx
  unsigned __int16 v131; // r15
  __int64 v132; // r14
  unsigned __int16 v133; // cx
  unsigned __int16 v134; // ax
  unsigned int v135; // eax
  unsigned int v136; // eax
  KIRQL v137; // al
  void *v138; // rcx
  __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int64 v142; // rax
  signed __int32 v143[8]; // [rsp+0h] [rbp-C9h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-A9h]
  char v145[8]; // [rsp+28h] [rbp-A1h]
  char v146[8]; // [rsp+40h] [rbp-89h]
  char v147[4]; // [rsp+48h] [rbp-81h]
  char v148[4]; // [rsp+50h] [rbp-79h]
  char v149[4]; // [rsp+58h] [rbp-71h]
  unsigned int v150; // [rsp+60h] [rbp-69h]
  unsigned int v151; // [rsp+64h] [rbp-65h]
  unsigned int v152; // [rsp+68h] [rbp-61h]
  unsigned int v153; // [rsp+6Ch] [rbp-5Dh]
  int v154; // [rsp+70h] [rbp-59h]
  __int128 v155; // [rsp+78h] [rbp-51h]
  __int64 v156; // [rsp+88h] [rbp-41h]
  unsigned int v157; // [rsp+90h] [rbp-39h]
  unsigned int v158; // [rsp+94h] [rbp-35h]
  unsigned int v159; // [rsp+98h] [rbp-31h]
  unsigned int v160; // [rsp+9Ch] [rbp-2Dh]
  unsigned int v161; // [rsp+A0h] [rbp-29h]
  unsigned int v162; // [rsp+A4h] [rbp-25h]
  _OWORD *v163; // [rsp+A8h] [rbp-21h]
  __int64 v164; // [rsp+B0h] [rbp-19h]
  __int64 v165; // [rsp+B8h] [rbp-11h]
  unsigned int *v166; // [rsp+C0h] [rbp-9h]
  __int64 v167; // [rsp+C8h] [rbp-1h]
  _OWORD *v168; // [rsp+D0h] [rbp+7h]
  _QWORD **v169; // [rsp+D8h] [rbp+Fh]
  unsigned __int8 v171; // [rsp+138h] [rbp+6Fh]
  char v172; // [rsp+140h] [rbp+77h]
  char v173; // [rsp+148h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v2 = a1;
  v3 = *(unsigned int *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 72);
  v164 = v1;
  v5 = *(_QWORD *)(v1 + 56);
  v6 = *(_QWORD *)(v1 + 48);
  v152 = *(_DWORD *)(v4 + 24);
  v7 = *(_QWORD *)(v5 + 40);
  v8 = *(_DWORD *)(v5 + 192);
  v167 = v6;
  v154 = v3;
  v165 = *(_QWORD *)(v7 + 736) >> 33;
  v156 = *(_QWORD *)(v4 + 16);
  *(_DWORD *)(v2 + 88) = v8;
  v9 = *(_QWORD *)(v5 + 56);
  v10 = *(_QWORD *)(v1 + 48);
  v166 = (unsigned int *)v4;
  v160 = 0;
  v158 = *(_DWORD *)(v9 + 168);
  LODWORD(v9) = *(_DWORD *)(v1 + 96) - 1;
  v157 = v8;
  if ( (_DWORD)v3 == (_DWORD)v9 )
  {
    v11 = *(_DWORD *)(v1 + 80);
  }
  else
  {
    v11 = *(_DWORD *)(v10 + 12LL * (unsigned int)(v3 + 1) + 140);
  }
  v12 = v11 - *(_DWORD *)(v10 + 12 * v3 + 140);
  v13 = *(_QWORD *)(v5 + 40);
  v150 = v12;
  if ( (*(_QWORD *)(v13 + 736) & 0x20000000000LL) == 0 )
  {
    goto LABEL_4;
  }
  v90 = (unsigned int)v3 / *(_DWORD *)(v5 + 364) + *(_DWORD *)(v6 + 128);
  v160 = v90;
  v91 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v13 + 844)) / 10000;
  v92 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v13 + 88) + 40LL) + 2) >> 3;
  v93 = v92 & 0x7FF;
  _m_prefetchw((const void *)(v13 + 832));
  v94 = *(_QWORD *)(v13 + 832);
  do
  {
    v95 = v94;
    v94 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 832), v94, v94);
  }
  while ( v95 != v94 );
  v96 = ((_DWORD)v94 << 11) - (v94 >> 21) + v91;
  v97 = v96 & 0x7FF;
  v98 = v96 ^ (v96 ^ v92) & 0x7FF;
  if ( v97 < (unsigned int)v93 )
  {
    v93 = (unsigned int)v93 - v97;
    if ( (unsigned int)v93 > 0x400 )
    {
      v98 -= 2048;
    }
  }
  else if ( v97 - (unsigned int)v93 > 0x400 )
  {
    v98 += 2048;
  }
  v10 = _InterlockedExchange64(
          (volatile __int64 *)(v13 + 832),
          ((unsigned __int64)v98 >> 11) | ((v91 - (v98 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v138 = *(void **)(v13 + 72);
    *(_DWORD *)v145 = v98;
    WPP_RECORDER_SF_D(v138, 5u, 4u, 0xD9u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v145);
    v1 = v164;
  }
  if ( (int)(v98 - v90) < 0 )
  {
LABEL_4:
    v14 = *(unsigned int *)(v5 + 192);
    v15 = 0LL;
    if ( (unsigned int)v14 >= *(_DWORD *)(v5 + 196) )
    {
      v16 = *(_QWORD **)(v2 + 8);
      v17 = (_QWORD *)(v2 + 8);
      v18 = *(_QWORD *)(v5 + 184);
      if ( v16 != (_QWORD *)(v2 + 8) )
      {
        if ( (_QWORD *)v16[1] != v17 )
        {
          goto LABEL_58;
        }
        v19 = *v16;
        if ( *(_QWORD **)(*v16 + 8LL) != v16 )
        {
          goto LABEL_58;
        }
        *v17 = v19;
        *(_QWORD *)(v19 + 8) = v17;
        v16[1] = v16;
        *v16 = v16;
        v20 = *(unsigned __int16 *)(v5 + 112);
        v21 = 6145 - (*(_DWORD *)(v5 + 200) != 0);
        v22 = *(_QWORD *)(v5 + 184);
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 40) + 736LL) & 0x800LL) != 0 )
        {
          v21 = 6161 - (*(_DWORD *)(v5 + 200) != 0);
        }
        v23 = 2LL * *(unsigned int *)(v5 + 192);
        *(_QWORD *)(v22 + 8 * v23) = v16[3];
        *(_DWORD *)(v22 + 8 * v23 + 8) = v20 << 22;
        *(_DWORD *)(v22 + 8 * v23 + 12) = v21;
        *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v24 = *(_QWORD **)(a1 + 32);
        if ( *v24 != a1 + 24 )
        {
LABEL_58:
          __fastfail(3u);
        }
        v25 = *(_QWORD **)(v5 + 176);
        *v25 = a1 + 24;
        v25[1] = v24;
        *v24 = v25;
        *(_QWORD *)(a1 + 32) = v25;
        *(_QWORD *)(v5 + 176) = v16;
        *(_QWORD *)(v5 + 184) = v16[2];
        *(_DWORD *)(v5 + 192) = 0;
        *(_QWORD *)(a1 + 96) = v16;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v2 = a1;
      }
      v15 = (_OWORD *)(v18 + 16 * v14);
      v157 = 0;
    }
    v159 = 0;
    v169 = (_QWORD **)(v2 + 8);
    LOBYTE(v10) = 0;
    v26 = 0;
    v171 = 0;
    v151 = 0;
    v27 = 0;
    v165 = !(v165 & 1);
    v28 = *(_QWORD *)(v5 + 40);
    v29 = 4;
    v153 = 0;
    v161 = 0;
    v162 = 0;
    v30 = *(_BYTE *)(v28 + 1173);
    v173 = *(_BYTE *)(v28 + 1174);
    v172 = v30;
    while ( 1 )
    {
      v31 = (_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192));
      v168 = v31;
      v32 = v31;
      if ( v15 )
      {
        v32 = v15;
      }
      v163 = v32;
      v15 = v32;
      v155 = 0LL;
      switch ( v29 )
      {
        case 5:
          v40 = DWORD2(v155);
          v41 = 0;
          v42 = 1024;
          goto LABEL_26;
        case 7:
          goto LABEL_18;
        case 4:
          v114 = *(_QWORD *)(v5 + 56);
          v115 = (unsigned int)v3 % *(_DWORD *)(v5 + 364);
          v116 = *(_DWORD *)(v114 + 164);
          v160 = *(_DWORD *)(v167 + 128) + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
          v117 = ((v160 & 0x7FF) << 20) | 0x1400;
          if ( v30 )
          {
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v167, v115)
              || *(_WORD *)(v114 + 108)
              || !*(_BYTE *)(v114 + 43)
              || ((*(_DWORD *)(v114 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v118 = *(_WORD *)(v114 + 108) & 0x7FF;
            }
            else
            {
              v118 = *(_WORD *)(v114 + 113);
            }
            v119 = (v12 + v118 - 1) / v118;
            if ( !v119 )
            {
              v119 = 1;
            }
            v120 = (v116 + v119) % (v116 + 1);
            v121 = DWORD2(v155) & 0xFFC1FFFF;
            v40 = v121 | ((((unsigned __int8)((v116 + v119) / (v116 + 1)) - 1) & 0x1F) << 17);
          }
          else
          {
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v167, v115)
              || *(_WORD *)(v114 + 108)
              || !*(_BYTE *)(v114 + 43)
              || ((*(_DWORD *)(v114 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v134 = *(_WORD *)(v114 + 108) & 0x7FF;
            }
            else
            {
              v134 = *(_WORD *)(v114 + 113);
            }
            v135 = (v12 + v134 - 1) / v134;
            if ( !v135 )
            {
              v135 = 1;
            }
            v121 = (unsigned int)(v116 + 1);
            v136 = v116 + v135;
            v40 = DWORD2(v155);
            v120 = v136 % (unsigned int)v121;
            v117 ^= (((unsigned __int16)(v136 / (unsigned int)v121) - 1) << 7) & 0x180;
          }
          v122 = *(_QWORD *)(v5 + 56);
          v41 = v172;
          v123 = *(_DWORD *)(v122 + 164);
          if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v121, v120)
            || *(_WORD *)(v122 + 108)
            || !*(_BYTE *)(v122 + 43)
            || ((*(_DWORD *)(v122 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v124 = *(_WORD *)(v122 + 108) & 0x7FF;
          }
          else
          {
            v124 = *(_WORD *)(v122 + 113);
          }
          v125 = (v12 + v124 - 1) / v124;
          if ( !v125 )
          {
            v125 = 1;
          }
          v126 = v123 + 1;
          v10 = v125 % (unsigned int)v126;
          v112 = v125 % (unsigned int)v126 == 0;
          v127 = v125 % (unsigned int)v126 - 1;
          if ( !v112 )
          {
            v123 = v127;
          }
          v42 = v117 ^ (v117 ^ (v123 << 16)) & 0xF0000;
          if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) )
          {
            v128 = *(_QWORD *)(v5 + 56);
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v126, v10)
              || *(_WORD *)(v128 + 108)
              || !*(_BYTE *)(v128 + 43)
              || ((*(_DWORD *)(v128 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v131 = *(_WORD *)(v128 + 108) & 0x7FF;
            }
            else
            {
              v131 = *(_WORD *)(v128 + 113);
            }
            v132 = *(_QWORD *)(v5 + 56);
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v130, v129)
              || *(_WORD *)(v132 + 108)
              || !*(_BYTE *)(v132 + 43)
              || ((*(_DWORD *)(v132 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v133 = *(_WORD *)(v132 + 108) & 0x7FF;
            }
            else
            {
              v133 = *(_WORD *)(v132 + 113);
            }
            v10 = (v12 + v131 - 1) % v133;
            v159 = (v12 + v131 - 1) / v133;
          }
          else
          {
            v159 = 0;
          }
          v31 = v168;
          v15 = v163;
          v27 = v153;
          v26 = v151;
LABEL_26:
          v43 = v40 & 0xFFFE0000;
          if ( v152 <= v12 )
          {
            v66 = v12 - v152;
            v67 = v26 + 1;
            *(_QWORD *)&v155 = v156;
            v150 = v66;
            v39 = v152 & 0x1FFFF | v43;
            v151 = v67;
            v10 = *v166;
            if ( (unsigned int)v67 >= (unsigned int)v10 )
            {
              v68 = 0LL;
              v44 = 0LL;
            }
            else
            {
              v68 = *(_QWORD *)&v166[6 * v67 + 4];
              v44 = v166[6 * v67 + 6];
            }
            v152 = v44;
            v156 = v68;
            if ( v27 + (v39 & 0x1FFFF) > v158 )
            {
              v39 ^= (v39 ^ (v158 - v27)) & 0x1FFFF;
              while ( v66 )
              {
                if ( (unsigned int)v44 > v66 )
                {
                  v44 = (unsigned int)v44 - v66;
                  v68 += v66;
                  v152 = v44;
                  v66 = 0;
                  v156 = v68;
                  v150 = 0;
                }
                else
                {
                  v66 -= v44;
                  v67 = (unsigned int)(v67 + 1);
                  v150 = v66;
                  v151 = v67;
                  if ( (unsigned int)v67 >= (unsigned int)v10 )
                  {
                    v10 = 0LL;
                    v156 = 0LL;
                    v152 = 0;
                    goto LABEL_77;
                  }
                  v68 = *(_QWORD *)&v166[6 * v67 + 4];
                  v44 = v166[6 * v67 + 6];
                  v156 = v68;
                  v152 = v44;
                }
              }
            }
            else
            {
LABEL_77:
              if ( v66 )
              {
                v29 = 5;
                goto LABEL_32;
              }
            }
            if ( v173 )
            {
              v42 = v42 & 0xFFFFFE7F | 0x80;
            }
            v44 = a1;
            v29 = (v154 == *(_DWORD *)(a1 + 44)) + 6;
          }
          else
          {
            *(_QWORD *)&v155 = v156;
            v152 -= v12;
            v44 = v158;
            v39 = v12 & 0x1FFFF | v43;
            v156 += v12;
            if ( v27 + (v39 & 0x1FFFF) > v158 )
            {
              v39 ^= (v39 ^ (v158 - v27)) & 0x1FFFF;
            }
            if ( v173 )
            {
              v42 = v42 & 0xFFFFFE7F | 0x80;
            }
            v29 = 6;
          }
LABEL_32:
          v45 = v42;
          v46 = v39;
          v153 = (v39 & 0x1FFFF) + v27;
          if ( !v41 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) && (unsigned int)(v29 - 6) > 1 )
            {
              v69 = *(_QWORD *)(v5 + 56);
              LOBYTE(v44) = (unsigned int)(v29 - 6) <= 1;
              if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v44, v10)
                || *(_WORD *)(v69 + 108)
                || !*(_BYTE *)(v69 + 43)
                || ((*(_DWORD *)(v69 + 136) - 1) & 0xFFFFFFFB) != 0 )
              {
                v70 = *(_WORD *)(v69 + 108) & 0x7FF;
              }
              else
              {
                v70 = *(_WORD *)(v69 + 113);
              }
              v31 = v168;
              v15 = v163;
              v47 = v159 - v153 / v70;
              if ( v47 > 0x1F )
              {
                v47 = 31;
              }
            }
            else
            {
              v47 = 0;
            }
            v39 = v46 ^ (v46 ^ (v47 << 17)) & 0x3E0000;
          }
          v48 = *(_QWORD *)(v5 + 40);
          v35 = v42 | 0x10;
          HIDWORD(v155) = v35;
          if ( (*(_QWORD *)(v48 + 736) & 0x800000000000LL) != 0
            && (v110 = *(_QWORD *)(v5 + 48), *(_DWORD *)(v110 + 20) == 1)
            && *(_DWORD *)(v110 + 40) )
          {
            if ( v29 != 6 )
            {
              if ( v29 == 7 )
              {
                v29 = 11;
              }
              goto LABEL_40;
            }
            if ( (unsigned int)(*(_DWORD *)(v5 + 196) - *(_DWORD *)(v5 + 192) - 1) < *(_DWORD *)(v5 + 440) )
            {
              v29 = 10;
              goto LABEL_40;
            }
          }
          else if ( v29 != 6 && v29 != 7 )
          {
            goto LABEL_40;
          }
          v35 = v45 | 0x12;
          HIDWORD(v155) = v45 | 0x12;
LABEL_40:
          v26 = v151;
          LODWORD(v3) = v154;
          v12 = v150;
LABEL_41:
          LOBYTE(v10) = v171;
          break;
        case 6:
LABEL_18:
          v33 = v3;
          *(_QWORD *)&v155 = 1LL;
          v34 = v3;
          WORD1(v155) = v3;
          v35 = 7200;
          v3 = (unsigned int)(v3 + 1);
          HIDWORD(v155) = 7200;
          DWORD1(v155) = *(_DWORD *)(v167 + 128);
          v154 = v3;
          if ( v29 != 7 )
          {
            v36 = *(_DWORD *)(v164 + 96);
            if ( (_DWORD)v3 != v36 )
            {
              if ( (v3 & 0x7F) != 0 )
              {
                v35 = ((_DWORD)v165 << 9) | 0x1C20;
                HIDWORD(v155) = v35;
              }
              v37 = *(_QWORD *)(v164 + 48);
              v153 = 0;
              if ( v34 == v36 - 2 )
              {
                v38 = *(_DWORD *)(v164 + 80);
              }
              else
              {
                v38 = *(_DWORD *)(v37 + 12LL * (unsigned int)(v33 + 2) + 140);
              }
              v12 = v38 - *(_DWORD *)(v37 + 12 * v3 + 140);
              v29 = 4;
              v39 = DWORD2(v155);
              v15 = v163;
              v150 = v12;
              goto LABEL_41;
            }
          }
          v39 = DWORD2(v155);
          v29 = 9;
          break;
        default:
          v39 = DWORD2(v155);
          if ( v29 == 10 )
          {
            v35 = 1042;
            LOBYTE(v10) = 1;
            HIDWORD(v155) = 1042;
            v29 = 6;
            v171 = 1;
          }
          else if ( v29 == 11 )
          {
            v35 = 1042;
            LOBYTE(v10) = 1;
            HIDWORD(v155) = 1042;
            v29 = 7;
            v171 = 1;
          }
          else
          {
            v35 = HIDWORD(v155);
          }
          break;
      }
      if ( v31 != v15 )
      {
        HIDWORD(v155) = v35 & 0xFFFFFFFE | *(_DWORD *)(v5 + 200) & 1;
      }
      DWORD2(v155) = v39 & 0x3FFFFF | (*(unsigned __int16 *)(v5 + 112) << 22);
      *v31 = v155;
      v49 = *(_DWORD *)(v5 + 192) + 1;
      *(_DWORD *)(v5 + 192) = v49;
      if ( (_BYTE)v10 )
      {
        v100 = v169;
        v101 = *v169;
        if ( *v169 != v169 )
        {
          if ( (_QWORD **)v101[1] != v169 )
          {
            goto LABEL_58;
          }
          v102 = (_QWORD *)*v101;
          if ( *(_QWORD **)(*v101 + 8LL) != v101 )
          {
            goto LABEL_58;
          }
          *v169 = v102;
          v102[1] = v100;
          v101[1] = v101;
          *v101 = v101;
          v103 = *(_QWORD *)(v5 + 184);
          v104 = 2LL * *(unsigned int *)(v5 + 192);
          v105 = *(unsigned __int16 *)(v5 + 112);
          v106 = *(_DWORD *)(v5 + 200) & 1 | 0x1810;
          *(_QWORD *)(v103 + 8 * v104) = v101[3];
          *(_DWORD *)(v103 + 8 * v104 + 8) = v105 << 22;
          *(_DWORD *)(v103 + 8 * v104 + 12) = v106;
          *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
          v107 = *(_QWORD **)(a1 + 32);
          if ( *v107 != a1 + 24 )
          {
            goto LABEL_58;
          }
          v108 = *(_QWORD **)(v5 + 176);
          v108[1] = v107;
          *v108 = a1 + 24;
          *v107 = v108;
          *(_QWORD *)(a1 + 32) = v108;
          *(_QWORD *)(v5 + 176) = v101;
          *(_QWORD *)(v5 + 184) = v101[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v101;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v49 = *(_DWORD *)(v5 + 192);
          v15 = v163;
        }
        v171 = 0;
      }
      if ( v29 != 9 && v29 != 4 )
      {
        goto LABEL_47;
      }
      *(_DWORD *)(a1 + 104) = v49;
      *(_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192)) = 0LL;
      if ( v29 == 9 )
      {
        v81 = (KSPIN_LOCK *)(v5 + 96);
        v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v83 = v164;
        *(_BYTE *)(v5 + 104) = v82;
        v84 = v3 - *(_DWORD *)(v83 + 108);
        ++*(_DWORD *)(v83 + 116);
        v85 = *(_QWORD *)(v83 + 48);
        *(_DWORD *)(v83 + 104) = v84;
        v86 = *(_DWORD *)(a1 + 44);
        if ( v86 == *(_DWORD *)(v83 + 96) - 1 )
        {
          v87 = *(_DWORD *)(v83 + 80);
        }
        else
        {
          v87 = *(_DWORD *)(v85 + 12LL * (unsigned int)(v86 + 1) + 140);
        }
        *(_DWORD *)(v83 + 88) += v87 - *(_DWORD *)(v85 + 12LL * *(unsigned int *)(a1 + 40) + 140);
        ++*(_DWORD *)(v5 + 384);
        v88 = v160;
        *(_DWORD *)(v5 + 336) |= 0x20u;
        v89 = *(_BYTE *)(v5 + 104);
        *(_DWORD *)(v5 + 372) = v88;
LABEL_92:
        *(_DWORD *)(v5 + 336) |= 0x11u;
LABEL_93:
        KeReleaseSpinLock(v81, v89);
        v15 = v163;
        goto LABEL_61;
      }
      if ( *(_BYTE *)(v5 + 341) )
      {
        v81 = (KSPIN_LOCK *)(v5 + 96);
        v137 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v112 = *(_BYTE *)(v5 + 341) == 0;
        v89 = v137;
        *(_BYTE *)(v5 + 104) = v137;
        if ( !v112 )
        {
          goto LABEL_92;
        }
        goto LABEL_93;
      }
LABEL_61:
      *((_BYTE *)v15 + 12) ^= 1u;
      _InterlockedOr(v143, 0);
      if ( *(_BYTE *)(v5 + 341) )
      {
        v111 = *(_QWORD *)(v5 + 56);
        v112 = *(_BYTE *)(v5 + 288) == 0;
        v113 = *(unsigned int *)(v5 + 64);
        *(_BYTE *)(v5 + 341) = 0;
        XilUsbDevice_WriteDoorbell(*(_QWORD *)(v111 + 16), *(unsigned int *)(v111 + 160), v113, v112);
      }
      if ( v29 == 9 )
      {
        v71 = *(_DWORD *)(v5 + 192);
        v72 = *(_DWORD *)(a1 + 88);
        v73 = *(_QWORD *)(a1 + 96);
        *(_QWORD *)v145 = a1 + 128;
        LODWORD(MessageGuid) = v71;
        *(_DWORD *)(a1 + 104) = v71;
        TR_AddTRBRangeToSecureTransferRing(v5, (_QWORD *)(a1 + 24), v73, v72, (int)MessageGuid, *(_OWORD **)v145);
        v75 = *(_QWORD *)(v5 + 56);
        v76 = *(_QWORD *)(v75 + 16);
        if ( *(_QWORD *)(v76 + 168) )
        {
          v77 = *(unsigned int *)(v5 + 64);
          v78 = *(unsigned int *)(v75 + 160);
          v79 = (*(_DWORD *)(v5 + 64) << 16) | (unsigned __int8)v78;
          if ( (unk_140070E71 & 2) != 0 )
          {
            v80 = *(_BYTE *)(v76 + 143);
            *(_DWORD *)v145 = v77;
            LODWORD(MessageGuid) = v78;
            McTemplateK0uqq_EtwWriteTransfer(v77, v78, v74, v80, (__int64)MessageGuid, *(__int64 *)v145);
          }
          **(_DWORD **)(v76 + 168) = v79;
          _InterlockedOr(v143, 0);
        }
        return;
      }
      v15 = 0LL;
      v161 = v26;
      if ( v26 < *v166 )
      {
        v162 = v156 - v166[6 * v26 + 4];
      }
      v157 = *(_DWORD *)(v5 + 192);
LABEL_47:
      v50 = *(_DWORD *)(v5 + 192);
      v27 = v153;
      v10 = v171;
      v30 = v172;
      if ( v50 == *(_DWORD *)(v5 + 196) )
      {
        if ( v29 != 4 )
        {
          v51 = v166;
          v52 = v157;
          v151 = v161;
          v53 = 3LL * v161;
          *(_DWORD *)(v5 + 192) = v157;
          v54 = v51[2 * v53 + 6] - v162;
          v156 = *(_QWORD *)&v51[2 * v53 + 4] + v162;
          v153 = 0;
          v152 = v54;
          v55 = *(_QWORD *)(v164 + 48);
          if ( (_DWORD)v3 == *(_DWORD *)(v164 + 96) - 1 )
          {
            v56 = *(_DWORD *)(v164 + 80);
          }
          else
          {
            v56 = *(_DWORD *)(v55 + 12LL * (unsigned int)(v3 + 1) + 140);
          }
          v12 = v56 - *(_DWORD *)(v55 + 12LL * (unsigned int)v3 + 140);
          v29 = 4;
          v150 = v12;
          v50 = v52;
        }
        v57 = v169;
        v58 = *(_QWORD *)(v5 + 184);
        v59 = *v169;
        if ( *v169 == v169 )
        {
          v27 = v153;
          v10 = v171;
          v15 = (_OWORD *)(v58 + 16LL * v50);
          v26 = v151;
        }
        else
        {
          if ( (_QWORD **)v59[1] != v169 )
          {
            goto LABEL_58;
          }
          v60 = (_QWORD *)*v59;
          if ( *(_QWORD **)(*v59 + 8LL) != v59 )
          {
            goto LABEL_58;
          }
          *v169 = v60;
          v60[1] = v57;
          v59[1] = v59;
          *v59 = v59;
          v61 = *(unsigned __int16 *)(v5 + 112);
          v62 = 6145 - (*(_DWORD *)(v5 + 200) != 0);
          v63 = *(_QWORD *)(v5 + 184);
          if ( (*(_DWORD *)(*(_QWORD *)(v5 + 40) + 736LL) & 0x800LL) != 0 )
          {
            v62 = 6161 - (*(_DWORD *)(v5 + 200) != 0);
          }
          v64 = 2LL * *(unsigned int *)(v5 + 192);
          *(_QWORD *)(v63 + 8 * v64) = v59[3];
          *(_DWORD *)(v63 + 8 * v64 + 8) = v61 << 22;
          *(_DWORD *)(v63 + 8 * v64 + 12) = v62;
          *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
          v65 = *(_QWORD **)(a1 + 32);
          if ( *v65 != a1 + 24 )
          {
            goto LABEL_58;
          }
          v109 = *(_QWORD **)(v5 + 176);
          v109[1] = v65;
          *v109 = a1 + 24;
          *v65 = v109;
          *(_QWORD *)(a1 + 32) = v109;
          *(_QWORD *)(v5 + 176) = v59;
          *(_QWORD *)(v5 + 184) = v59[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v59;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v27 = v153;
          v10 = v171;
          v30 = v172;
          v15 = (_OWORD *)(v58 + 16LL * v50);
          v157 = 0;
          v26 = v151;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v139 = *(_QWORD *)(v5 + 48);
    v140 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v149 = v90;
    *(_DWORD *)v148 = v3;
    v141 = *(unsigned __int8 *)(v139 + 143);
    v142 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)v147 = v98;
    *(_QWORD *)v146 = v2;
    WPP_RECORDER_SF_DDqqDDD(*(PVOID *)(v140 + 88), v141, v93, v1, (int)MessageGuid, v141, *(_DWORD *)(v140 + 160), v142);
  }
  Isoch_Stage_FreeScatterGatherList(v5, v2);
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  Isoch_Stage_Release(v5, v2);
  v99 = *(_BYTE *)(v5 + 104);
  *(_DWORD *)(v5 + 336) |= 0x10u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v99);
  XilUsbDevice_WriteDoorbell(
    *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL),
    *(unsigned int *)(*(_QWORD *)(v5 + 56) + 160LL),
    *(unsigned int *)(v5 + 64),
    1);
  *(_DWORD *)(v5 + 360) = 1;
}

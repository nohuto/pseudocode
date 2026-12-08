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
  char v26; // dl
  unsigned int v27; // r15d
  unsigned int v28; // r9d
  __int64 v29; // rax
  int v30; // r14d
  char v31; // r10
  _OWORD *v32; // r11
  _OWORD *v33; // rax
  int v34; // r10d
  int v35; // r9d
  int v36; // edi
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // r12d
  int v40; // esi
  unsigned int v41; // esi
  char v42; // r13
  unsigned int v43; // edi
  unsigned int v44; // esi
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
  unsigned int v68; // edx
  __int64 v69; // r10
  unsigned int v70; // ecx
  __int64 v71; // rsi
  unsigned __int16 v72; // ax
  int v73; // ecx
  unsigned int v74; // r9d
  __int64 v75; // r8
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rdi
  __int64 v79; // rcx
  __int64 v80; // rdx
  int v81; // ebx
  char v82; // r9
  KSPIN_LOCK *v83; // rsi
  KIRQL v84; // al
  __int64 v85; // r9
  int v86; // eax
  __int64 v87; // rdx
  int v88; // ecx
  int v89; // eax
  unsigned int v90; // eax
  KIRQL v91; // dl
  unsigned int v92; // r15d
  signed __int64 v93; // rdx
  unsigned int v94; // edi
  __int64 v95; // r8
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // rtt
  int v98; // ecx
  unsigned int v99; // eax
  unsigned int v100; // edi
  KIRQL v101; // dl
  _QWORD **v102; // rcx
  _QWORD *v103; // rdi
  _QWORD *v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdx
  int v107; // r8d
  int v108; // r9d
  _QWORD *v109; // rcx
  _QWORD *v110; // rax
  _QWORD *v111; // rax
  __int64 v112; // rax
  __int64 v113; // rcx
  char v114; // zf
  __int64 v115; // r8
  __int64 v116; // rdi
  int v117; // esi
  int v118; // r14d
  unsigned __int16 v119; // ax
  unsigned int v120; // eax
  __int64 v121; // r15
  unsigned int v122; // edi
  unsigned __int16 v123; // ax
  unsigned int v124; // eax
  unsigned int v125; // edx
  __int64 v126; // r14
  unsigned __int16 v127; // r15
  __int64 v128; // r14
  unsigned __int16 v129; // cx
  unsigned __int16 v130; // ax
  unsigned int v131; // eax
  unsigned int v132; // ecx
  unsigned int v133; // eax
  KIRQL v134; // al
  void *v135; // rcx
  __int64 v136; // rax
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // rax
  signed __int32 v140[8]; // [rsp+0h] [rbp-C9h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-A9h]
  char v142[8]; // [rsp+28h] [rbp-A1h]
  char v143[8]; // [rsp+40h] [rbp-89h]
  char v144[4]; // [rsp+48h] [rbp-81h]
  char v145[4]; // [rsp+50h] [rbp-79h]
  char v146[4]; // [rsp+58h] [rbp-71h]
  unsigned int v147; // [rsp+60h] [rbp-69h]
  unsigned int v148; // [rsp+64h] [rbp-65h]
  unsigned int v149; // [rsp+68h] [rbp-61h]
  unsigned int v150; // [rsp+6Ch] [rbp-5Dh]
  int v151; // [rsp+70h] [rbp-59h]
  __int128 v152; // [rsp+78h] [rbp-51h]
  __int64 v153; // [rsp+88h] [rbp-41h]
  unsigned int v154; // [rsp+90h] [rbp-39h]
  unsigned int v155; // [rsp+94h] [rbp-35h]
  unsigned int v156; // [rsp+98h] [rbp-31h]
  unsigned int v157; // [rsp+9Ch] [rbp-2Dh]
  unsigned int v158; // [rsp+A0h] [rbp-29h]
  unsigned int v159; // [rsp+A4h] [rbp-25h]
  _OWORD *v160; // [rsp+A8h] [rbp-21h]
  __int64 v161; // [rsp+B0h] [rbp-19h]
  __int64 v162; // [rsp+B8h] [rbp-11h]
  unsigned int *v163; // [rsp+C0h] [rbp-9h]
  __int64 v164; // [rsp+C8h] [rbp-1h]
  _OWORD *v165; // [rsp+D0h] [rbp+7h]
  _QWORD **v166; // [rsp+D8h] [rbp+Fh]
  char v168; // [rsp+138h] [rbp+6Fh]
  char v169; // [rsp+140h] [rbp+77h]
  char v170; // [rsp+148h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v2 = a1;
  v3 = *(unsigned int *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 72);
  v161 = v1;
  v5 = *(_QWORD *)(v1 + 56);
  v6 = *(_QWORD *)(v1 + 48);
  v149 = *(_DWORD *)(v4 + 24);
  v7 = *(_QWORD *)(v5 + 40);
  v8 = *(_DWORD *)(v5 + 192);
  v164 = v6;
  v151 = v3;
  v162 = *(_QWORD *)(v7 + 736) >> 33;
  v153 = *(_QWORD *)(v4 + 16);
  *(_DWORD *)(v2 + 88) = v8;
  v9 = *(_QWORD *)(v5 + 56);
  v10 = *(_QWORD *)(v1 + 48);
  v163 = (unsigned int *)v4;
  v157 = 0;
  v155 = *(_DWORD *)(v9 + 168);
  LODWORD(v9) = *(_DWORD *)(v1 + 96) - 1;
  v154 = v8;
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
  v147 = v12;
  if ( (*(_QWORD *)(v13 + 736) & 0x20000000000LL) == 0 )
  {
    goto LABEL_4;
  }
  v92 = (unsigned int)v3 / *(_DWORD *)(v5 + 364) + *(_DWORD *)(v6 + 128);
  v157 = v92;
  v93 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v13 + 844)) / 10000;
  v94 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v13 + 88) + 40LL) + 2) >> 3;
  v95 = v94 & 0x7FF;
  _m_prefetchw((const void *)(v13 + 832));
  v96 = *(_QWORD *)(v13 + 832);
  do
  {
    v97 = v96;
    v96 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 832), v96, v96);
  }
  while ( v97 != v96 );
  v98 = ((_DWORD)v96 << 11) - (v96 >> 21) + v93;
  v99 = v98 & 0x7FF;
  v100 = v98 ^ (v98 ^ v94) & 0x7FF;
  if ( v99 < (unsigned int)v95 )
  {
    v95 = (unsigned int)v95 - v99;
    if ( (unsigned int)v95 > 0x400 )
    {
      v100 -= 2048;
    }
  }
  else if ( v99 - (unsigned int)v95 > 0x400 )
  {
    v100 += 2048;
  }
  _InterlockedExchange64(
    (volatile __int64 *)(v13 + 832),
    ((unsigned __int64)v100 >> 11) | ((v93 - (v100 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v135 = *(void **)(v13 + 72);
    *(_DWORD *)v142 = v100;
    WPP_RECORDER_SF_D(v135, 5u, 4u, 0xD9u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_QWORD *)v142);
    v1 = v161;
  }
  if ( (int)(v100 - v92) < 0 )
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
      v154 = 0;
    }
    v156 = 0;
    v166 = (_QWORD **)(v2 + 8);
    v26 = 0;
    v27 = 0;
    v168 = 0;
    v148 = 0;
    v28 = 0;
    v162 = !(v162 & 1);
    v29 = *(_QWORD *)(v5 + 40);
    v30 = 4;
    v150 = 0;
    v158 = 0;
    v159 = 0;
    v31 = *(_BYTE *)(v29 + 1173);
    v170 = *(_BYTE *)(v29 + 1174);
    v169 = v31;
    while ( 1 )
    {
      v32 = (_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192));
      v165 = v32;
      v33 = v32;
      if ( v15 )
      {
        v33 = v15;
      }
      v160 = v33;
      v15 = v33;
      v152 = 0LL;
      switch ( v30 )
      {
        case 5:
          v41 = DWORD2(v152);
          v42 = 0;
          v43 = 1024;
          goto LABEL_26;
        case 7:
          goto LABEL_18;
        case 4:
          v116 = *(_QWORD *)(v5 + 56);
          v117 = *(_DWORD *)(v116 + 164);
          v157 = *(_DWORD *)(v164 + 128) + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
          v118 = ((v157 & 0x7FF) << 20) | 0x1400;
          if ( v31 )
          {
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
              || *(_WORD *)(v116 + 108)
              || !*(_BYTE *)(v116 + 43)
              || ((*(_DWORD *)(v116 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v119 = *(_WORD *)(v116 + 108) & 0x7FF;
            }
            else
            {
              v119 = *(_WORD *)(v116 + 113);
            }
            v120 = (v12 + v119 - 1) / v119;
            if ( !v120 )
            {
              v120 = 1;
            }
            v41 = DWORD2(v152) & 0xFFC1FFFF | ((((unsigned __int8)((v117 + v120) / (v117 + 1)) - 1) & 0x1F) << 17);
          }
          else
          {
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
              || *(_WORD *)(v116 + 108)
              || !*(_BYTE *)(v116 + 43)
              || ((*(_DWORD *)(v116 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v130 = *(_WORD *)(v116 + 108) & 0x7FF;
            }
            else
            {
              v130 = *(_WORD *)(v116 + 113);
            }
            v131 = (v12 + v130 - 1) / v130;
            if ( !v131 )
            {
              v131 = 1;
            }
            v132 = v117 + 1;
            v133 = v117 + v131;
            v41 = DWORD2(v152);
            v118 ^= (((unsigned __int16)(v133 / v132) - 1) << 7) & 0x180;
          }
          v121 = *(_QWORD *)(v5 + 56);
          v42 = v169;
          v122 = *(_DWORD *)(v121 + 164);
          if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
            || *(_WORD *)(v121 + 108)
            || !*(_BYTE *)(v121 + 43)
            || ((*(_DWORD *)(v121 + 136) - 1) & 0xFFFFFFFB) != 0 )
          {
            v123 = *(_WORD *)(v121 + 108) & 0x7FF;
          }
          else
          {
            v123 = *(_WORD *)(v121 + 113);
          }
          v124 = (v12 + v123 - 1) / v123;
          if ( !v124 )
          {
            v124 = 1;
          }
          v125 = v124 % (v122 + 1);
          if ( v125 )
          {
            v122 = v125 - 1;
          }
          v43 = v118 ^ (v118 ^ (v122 << 16)) & 0xF0000;
          if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) )
          {
            v126 = *(_QWORD *)(v5 + 56);
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
              || *(_WORD *)(v126 + 108)
              || !*(_BYTE *)(v126 + 43)
              || ((*(_DWORD *)(v126 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v127 = *(_WORD *)(v126 + 108) & 0x7FF;
            }
            else
            {
              v127 = *(_WORD *)(v126 + 113);
            }
            v128 = *(_QWORD *)(v5 + 56);
            if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
              || *(_WORD *)(v128 + 108)
              || !*(_BYTE *)(v128 + 43)
              || ((*(_DWORD *)(v128 + 136) - 1) & 0xFFFFFFFB) != 0 )
            {
              v129 = *(_WORD *)(v128 + 108) & 0x7FF;
            }
            else
            {
              v129 = *(_WORD *)(v128 + 113);
            }
            v156 = (v12 + v127 - 1) / v129;
          }
          else
          {
            v156 = 0;
          }
          v32 = v165;
          v15 = v160;
          v28 = v150;
          v27 = v148;
LABEL_26:
          v44 = v41 & 0xFFFE0000;
          if ( v149 <= v12 )
          {
            v66 = v12 - v149;
            v67 = v27 + 1;
            *(_QWORD *)&v152 = v153;
            v147 = v66;
            v40 = v149 & 0x1FFFF | v44;
            v148 = v67;
            v68 = *v163;
            if ( (unsigned int)v67 >= *v163 )
            {
              v69 = 0LL;
              v70 = 0;
            }
            else
            {
              v69 = *(_QWORD *)&v163[6 * v67 + 4];
              v70 = v163[6 * v67 + 6];
            }
            v149 = v70;
            v153 = v69;
            if ( v28 + (v40 & 0x1FFFF) > v155 )
            {
              v40 ^= (v40 ^ (v155 - v28)) & 0x1FFFF;
              while ( v66 )
              {
                if ( v70 > v66 )
                {
                  v70 -= v66;
                  v69 += v66;
                  v149 = v70;
                  v66 = 0;
                  v153 = v69;
                  v147 = 0;
                }
                else
                {
                  v66 -= v70;
                  v67 = (unsigned int)(v67 + 1);
                  v147 = v66;
                  v148 = v67;
                  if ( (unsigned int)v67 >= v68 )
                  {
                    v153 = 0LL;
                    v149 = 0;
                    goto LABEL_77;
                  }
                  v69 = *(_QWORD *)&v163[6 * v67 + 4];
                  v70 = v163[6 * v67 + 6];
                  v153 = v69;
                  v149 = v70;
                }
              }
            }
            else
            {
LABEL_77:
              if ( v66 )
              {
                v30 = 5;
                goto LABEL_32;
              }
            }
            if ( v170 )
            {
              v43 = v43 & 0xFFFFFE7F | 0x80;
            }
            v30 = (v151 == *(_DWORD *)(a1 + 44)) + 6;
          }
          else
          {
            *(_QWORD *)&v152 = v153;
            v149 -= v12;
            v40 = v12 & 0x1FFFF | v44;
            v153 += v12;
            if ( v28 + (v40 & 0x1FFFF) > v155 )
            {
              v40 ^= (v40 ^ (v155 - v28)) & 0x1FFFF;
            }
            if ( v170 )
            {
              v43 = v43 & 0xFFFFFE7F | 0x80;
            }
            v30 = 6;
          }
LABEL_32:
          v45 = v43;
          v46 = v40;
          v150 = (v40 & 0x1FFFF) + v28;
          if ( !v42 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) && (unsigned int)(v30 - 6) > 1 )
            {
              v71 = *(_QWORD *)(v5 + 56);
              if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
                || *(_WORD *)(v71 + 108)
                || !*(_BYTE *)(v71 + 43)
                || ((*(_DWORD *)(v71 + 136) - 1) & 0xFFFFFFFB) != 0 )
              {
                v72 = *(_WORD *)(v71 + 108) & 0x7FF;
              }
              else
              {
                v72 = *(_WORD *)(v71 + 113);
              }
              v32 = v165;
              v15 = v160;
              v47 = v156 - v150 / v72;
              if ( v47 > 0x1F )
              {
                v47 = 31;
              }
            }
            else
            {
              v47 = 0;
            }
            v40 = v46 ^ (v46 ^ (v47 << 17)) & 0x3E0000;
          }
          v48 = *(_QWORD *)(v5 + 40);
          v36 = v43 | 0x10;
          HIDWORD(v152) = v36;
          if ( (*(_QWORD *)(v48 + 736) & 0x800000000000LL) != 0
            && (v112 = *(_QWORD *)(v5 + 48), *(_DWORD *)(v112 + 20) == 1)
            && *(_DWORD *)(v112 + 40) )
          {
            if ( v30 != 6 )
            {
              if ( v30 == 7 )
              {
                v30 = 11;
              }
              goto LABEL_40;
            }
            if ( (unsigned int)(*(_DWORD *)(v5 + 196) - *(_DWORD *)(v5 + 192) - 1) < *(_DWORD *)(v5 + 440) )
            {
              v30 = 10;
              goto LABEL_40;
            }
          }
          else if ( v30 != 6 && v30 != 7 )
          {
            goto LABEL_40;
          }
          v36 = v45 | 0x12;
          HIDWORD(v152) = v45 | 0x12;
LABEL_40:
          v27 = v148;
          LODWORD(v3) = v151;
          v12 = v147;
LABEL_41:
          v26 = v168;
          break;
        case 6:
LABEL_18:
          v34 = v3;
          *(_QWORD *)&v152 = 1LL;
          v35 = v3;
          WORD1(v152) = v3;
          v36 = 7200;
          v3 = (unsigned int)(v3 + 1);
          HIDWORD(v152) = 7200;
          DWORD1(v152) = *(_DWORD *)(v164 + 128);
          v151 = v3;
          if ( v30 != 7 )
          {
            v37 = *(_DWORD *)(v161 + 96);
            if ( (_DWORD)v3 != v37 )
            {
              if ( (v3 & 0x7F) != 0 )
              {
                v36 = ((_DWORD)v162 << 9) | 0x1C20;
                HIDWORD(v152) = v36;
              }
              v38 = *(_QWORD *)(v161 + 48);
              v150 = 0;
              if ( v35 == v37 - 2 )
              {
                v39 = *(_DWORD *)(v161 + 80);
              }
              else
              {
                v39 = *(_DWORD *)(v38 + 12LL * (unsigned int)(v34 + 2) + 140);
              }
              v12 = v39 - *(_DWORD *)(v38 + 12 * v3 + 140);
              v30 = 4;
              v40 = DWORD2(v152);
              v15 = v160;
              v147 = v12;
              goto LABEL_41;
            }
          }
          v40 = DWORD2(v152);
          v30 = 9;
          break;
        default:
          v40 = DWORD2(v152);
          if ( v30 == 10 )
          {
            v36 = 1042;
            v26 = 1;
            HIDWORD(v152) = 1042;
            v30 = 6;
            v168 = 1;
          }
          else if ( v30 == 11 )
          {
            v36 = 1042;
            v26 = 1;
            HIDWORD(v152) = 1042;
            v30 = 7;
            v168 = 1;
          }
          else
          {
            v36 = HIDWORD(v152);
          }
          break;
      }
      if ( v32 != v15 )
      {
        HIDWORD(v152) = v36 & 0xFFFFFFFE | *(_DWORD *)(v5 + 200) & 1;
      }
      DWORD2(v152) = v40 & 0x3FFFFF | (*(unsigned __int16 *)(v5 + 112) << 22);
      *v32 = v152;
      v49 = *(_DWORD *)(v5 + 192) + 1;
      *(_DWORD *)(v5 + 192) = v49;
      if ( v26 )
      {
        v102 = v166;
        v103 = *v166;
        if ( *v166 != v166 )
        {
          if ( (_QWORD **)v103[1] != v166 )
          {
            goto LABEL_58;
          }
          v104 = (_QWORD *)*v103;
          if ( *(_QWORD **)(*v103 + 8LL) != v103 )
          {
            goto LABEL_58;
          }
          *v166 = v104;
          v104[1] = v102;
          v103[1] = v103;
          *v103 = v103;
          v105 = *(_QWORD *)(v5 + 184);
          v106 = 2LL * *(unsigned int *)(v5 + 192);
          v107 = *(unsigned __int16 *)(v5 + 112);
          v108 = *(_DWORD *)(v5 + 200) & 1 | 0x1810;
          *(_QWORD *)(v105 + 8 * v106) = v103[3];
          *(_DWORD *)(v105 + 8 * v106 + 8) = v107 << 22;
          *(_DWORD *)(v105 + 8 * v106 + 12) = v108;
          *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
          v109 = *(_QWORD **)(a1 + 32);
          if ( *v109 != a1 + 24 )
          {
            goto LABEL_58;
          }
          v110 = *(_QWORD **)(v5 + 176);
          v110[1] = v109;
          *v110 = a1 + 24;
          *v109 = v110;
          *(_QWORD *)(a1 + 32) = v110;
          *(_QWORD *)(v5 + 176) = v103;
          *(_QWORD *)(v5 + 184) = v103[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v103;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v49 = *(_DWORD *)(v5 + 192);
          v15 = v160;
        }
        v168 = 0;
      }
      if ( v30 != 9 && v30 != 4 )
      {
        goto LABEL_47;
      }
      *(_DWORD *)(a1 + 104) = v49;
      *(_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192)) = 0LL;
      if ( v30 == 9 )
      {
        v83 = (KSPIN_LOCK *)(v5 + 96);
        v84 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v85 = v161;
        *(_BYTE *)(v5 + 104) = v84;
        v86 = v3 - *(_DWORD *)(v85 + 108);
        ++*(_DWORD *)(v85 + 116);
        v87 = *(_QWORD *)(v85 + 48);
        *(_DWORD *)(v85 + 104) = v86;
        v88 = *(_DWORD *)(a1 + 44);
        if ( v88 == *(_DWORD *)(v85 + 96) - 1 )
        {
          v89 = *(_DWORD *)(v85 + 80);
        }
        else
        {
          v89 = *(_DWORD *)(v87 + 12LL * (unsigned int)(v88 + 1) + 140);
        }
        *(_DWORD *)(v85 + 88) += v89 - *(_DWORD *)(v87 + 12LL * *(unsigned int *)(a1 + 40) + 140);
        ++*(_DWORD *)(v5 + 384);
        v90 = v157;
        *(_DWORD *)(v5 + 336) |= 0x20u;
        v91 = *(_BYTE *)(v5 + 104);
        *(_DWORD *)(v5 + 372) = v90;
LABEL_92:
        *(_DWORD *)(v5 + 336) |= 0x11u;
LABEL_93:
        KeReleaseSpinLock(v83, v91);
        v15 = v160;
        goto LABEL_61;
      }
      if ( *(_BYTE *)(v5 + 341) )
      {
        v83 = (KSPIN_LOCK *)(v5 + 96);
        v134 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v114 = *(_BYTE *)(v5 + 341) == 0;
        v91 = v134;
        *(_BYTE *)(v5 + 104) = v134;
        if ( !v114 )
        {
          goto LABEL_92;
        }
        goto LABEL_93;
      }
LABEL_61:
      *((_BYTE *)v15 + 12) ^= 1u;
      _InterlockedOr(v140, 0);
      if ( *(_BYTE *)(v5 + 341) )
      {
        v113 = *(_QWORD *)(v5 + 56);
        v114 = *(_BYTE *)(v5 + 288) == 0;
        v115 = *(unsigned int *)(v5 + 64);
        *(_BYTE *)(v5 + 341) = 0;
        XilUsbDevice_WriteDoorbell(*(_QWORD *)(v113 + 16), *(unsigned int *)(v113 + 160), v115, v114);
      }
      if ( v30 == 9 )
      {
        v73 = *(_DWORD *)(v5 + 192);
        v74 = *(_DWORD *)(a1 + 88);
        v75 = *(_QWORD *)(a1 + 96);
        *(_QWORD *)v142 = a1 + 128;
        LODWORD(MessageGuid) = v73;
        *(_DWORD *)(a1 + 104) = v73;
        TR_AddTRBRangeToSecureTransferRing(v5, (_QWORD *)(a1 + 24), v75, v74, (int)MessageGuid, *(_OWORD **)v142);
        v77 = *(_QWORD *)(v5 + 56);
        v78 = *(_QWORD *)(v77 + 16);
        if ( *(_QWORD *)(v78 + 168) )
        {
          v79 = *(unsigned int *)(v5 + 64);
          v80 = *(unsigned int *)(v77 + 160);
          v81 = (*(_DWORD *)(v5 + 64) << 16) | (unsigned __int8)v80;
          if ( (unk_140070E71 & 2) != 0 )
          {
            v82 = *(_BYTE *)(v78 + 143);
            *(_DWORD *)v142 = v79;
            LODWORD(MessageGuid) = v80;
            McTemplateK0uqq_EtwWriteTransfer(v79, v80, v76, v82, (__int64)MessageGuid, *(__int64 *)v142);
          }
          **(_DWORD **)(v78 + 168) = v81;
          _InterlockedOr(v140, 0);
        }
        return;
      }
      v15 = 0LL;
      v158 = v27;
      if ( v27 < *v163 )
      {
        v159 = v153 - v163[6 * v27 + 4];
      }
      v154 = *(_DWORD *)(v5 + 192);
LABEL_47:
      v50 = *(_DWORD *)(v5 + 192);
      v28 = v150;
      v26 = v168;
      v31 = v169;
      if ( v50 == *(_DWORD *)(v5 + 196) )
      {
        if ( v30 != 4 )
        {
          v51 = v163;
          v52 = v154;
          v148 = v158;
          v53 = 3LL * v158;
          *(_DWORD *)(v5 + 192) = v154;
          v54 = v51[2 * v53 + 6] - v159;
          v153 = *(_QWORD *)&v51[2 * v53 + 4] + v159;
          v150 = 0;
          v149 = v54;
          v55 = *(_QWORD *)(v161 + 48);
          if ( (_DWORD)v3 == *(_DWORD *)(v161 + 96) - 1 )
          {
            v56 = *(_DWORD *)(v161 + 80);
          }
          else
          {
            v56 = *(_DWORD *)(v55 + 12LL * (unsigned int)(v3 + 1) + 140);
          }
          v12 = v56 - *(_DWORD *)(v55 + 12LL * (unsigned int)v3 + 140);
          v30 = 4;
          v147 = v12;
          v50 = v52;
        }
        v57 = v166;
        v58 = *(_QWORD *)(v5 + 184);
        v59 = *v166;
        if ( *v166 == v166 )
        {
          v28 = v150;
          v26 = v168;
          v15 = (_OWORD *)(v58 + 16LL * v50);
          v27 = v148;
        }
        else
        {
          if ( (_QWORD **)v59[1] != v166 )
          {
            goto LABEL_58;
          }
          v60 = (_QWORD *)*v59;
          if ( *(_QWORD **)(*v59 + 8LL) != v59 )
          {
            goto LABEL_58;
          }
          *v166 = v60;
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
          v111 = *(_QWORD **)(v5 + 176);
          v111[1] = v65;
          *v111 = a1 + 24;
          *v65 = v111;
          *(_QWORD *)(a1 + 32) = v111;
          *(_QWORD *)(v5 + 176) = v59;
          *(_QWORD *)(v5 + 184) = v59[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v59;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v28 = v150;
          v26 = v168;
          v31 = v169;
          v15 = (_OWORD *)(v58 + 16LL * v50);
          v154 = 0;
          v27 = v148;
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v136 = *(_QWORD *)(v5 + 48);
    v137 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v146 = v92;
    *(_DWORD *)v145 = v3;
    v138 = *(unsigned __int8 *)(v136 + 143);
    v139 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)v144 = v100;
    *(_QWORD *)v143 = v2;
    WPP_RECORDER_SF_DDqqDDD(*(PVOID *)(v137 + 88), v138, v95, v1, (int)MessageGuid, v138, *(_DWORD *)(v137 + 160), v139);
  }
  Isoch_Stage_FreeScatterGatherList(v5, v2);
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  Isoch_Stage_Release(v5, v2);
  v101 = *(_BYTE *)(v5 + 104);
  *(_DWORD *)(v5 + 336) |= 0x10u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v101);
  XilUsbDevice_WriteDoorbell(
    *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL),
    *(unsigned int *)(*(_QWORD *)(v5 + 56) + 160LL),
    *(unsigned int *)(v5 + 64),
    1);
  *(_DWORD *)(v5 + 360) = 1;
}

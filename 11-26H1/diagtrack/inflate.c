/*
 * XREFs of inflate @ 0x180308634
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016F4BC (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ZippCdeExtractCompressed @ 0x1803639AC (ZippCdeExtractCompressed.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     inflateStateCheck @ 0x180309EE0 (inflateStateCheck.c)
 *     updatewindow @ 0x180309F20 (updatewindow.c)
 *     adler32_z @ 0x18030D040 (adler32_z.c)
 *     inflate_table @ 0x18030D450 (inflate_table.c)
 *     inflate_fast @ 0x18030D8F0 (inflate_fast.c)
 */

__int64 __fastcall inflate(void **a1, int a2)
{
  int v2; // r12d
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  void **v7; // rax
  unsigned __int8 **v8; // rdx
  __int64 v9; // rdi
  int v10; // ecx
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  unsigned __int8 *v13; // rbx
  __int64 v14; // r9
  unsigned __int8 *v15; // r11
  unsigned int v16; // r13d
  unsigned int v17; // esi
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v20; // rax
  const char *v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rax
  unsigned int v34; // eax
  unsigned int v35; // ebx
  __int64 v36; // rcx
  int v37; // edx
  unsigned int v38; // ecx
  unsigned int v39; // edx
  unsigned int v40; // ecx
  unsigned int v41; // ebx
  __int64 v42; // rax
  unsigned __int8 v43; // r12
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  int v47; // eax
  __int64 v48; // rax
  unsigned int v49; // ebx
  __int64 v50; // rax
  unsigned __int8 v51; // r12
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  int v55; // eax
  unsigned int v56; // ebx
  unsigned int v57; // r12d
  int v58; // ecx
  __int64 result; // rax
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // rcx
  int v63; // eax
  int v64; // eax
  unsigned __int32 v65; // esi
  int v66; // ecx
  int v67; // eax
  int v68; // ecx
  int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // r12d
  int v72; // eax
  char v73; // cl
  unsigned int v74; // esi
  char v75; // dl
  unsigned int v76; // ecx
  int v77; // eax
  unsigned int v78; // edx
  __int64 v79; // rax
  int v80; // eax
  __int16 v81; // cx
  unsigned int v82; // eax
  __int64 v83; // r8
  unsigned int v84; // eax
  unsigned int v85; // ecx
  int v86; // eax
  int v87; // eax
  unsigned int v88; // edx
  int v89; // eax
  int v90; // eax
  int v91; // edx
  int v92; // edx
  __int16 v93; // r9
  int v94; // eax
  int v95; // ecx
  int v96; // eax
  unsigned int v97; // esi
  int v98; // eax
  unsigned int v99; // esi
  int v100; // r8d
  int v101; // r8d
  int v102; // eax
  unsigned __int8 **v103; // r12
  bool v104; // zf
  int v105; // ecx
  __int64 v106; // r10
  unsigned int i; // eax
  int v108; // eax
  int v109; // ecx
  char v110; // dl
  char v111; // cl
  unsigned int v112; // eax
  int v113; // eax
  unsigned int v114; // edx
  int v115; // eax
  int v116; // eax
  __int64 v117; // r10
  unsigned int j; // eax
  int v119; // eax
  int v120; // ecx
  char v121; // dl
  char v122; // cl
  unsigned int v123; // eax
  int v124; // eax
  unsigned int v125; // edx
  int v126; // eax
  int v127; // eax
  __int64 v128; // rcx
  unsigned int v129; // ecx
  unsigned int v130; // eax
  __int64 v131; // rdx
  unsigned int v132; // eax
  unsigned __int8 *v133; // rdx
  __int64 v134; // rdx
  int v135; // eax
  __int64 v136; // rcx
  __int64 v137; // rdx
  int v138; // eax
  unsigned __int32 v139; // eax
  int v140; // eax
  unsigned int v141; // ebx
  unsigned int v142; // r9d
  __int64 v143; // rcx
  __int64 v144; // rdx
  int v145; // eax
  int v146; // edx
  int v147; // r8d
  unsigned int v148; // [rsp+30h] [rbp-30h]
  unsigned int v149; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v150; // [rsp+38h] [rbp-28h]
  unsigned int v151; // [rsp+3Ch] [rbp-24h]
  void *Src; // [rsp+40h] [rbp-20h]
  void *v153; // [rsp+48h] [rbp-18h]
  unsigned __int8 **v154; // [rsp+50h] [rbp-10h]
  unsigned int v156; // [rsp+B0h] [rbp+50h]
  unsigned int v157; // [rsp+B8h] [rbp+58h]

  v2 = a2;
  v4 = inflateStateCheck();
  v6 = 0LL;
  if ( v4 )
    return 4294967294LL;
  v7 = (void **)(v5 + 16);
  if ( !*(_QWORD *)(v5 + 16) )
    return 4294967294LL;
  if ( *(_QWORD *)v5 )
  {
    v8 = (unsigned __int8 **)(v5 + 16);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v5 + 8) )
    return 4294967294LL;
  v8 = (unsigned __int8 **)(v5 + 16);
LABEL_7:
  v9 = *(_QWORD *)(v5 + 40);
  v154 = (unsigned __int8 **)(v5 + 16);
  v10 = *(_DWORD *)(v9 + 8);
  if ( v10 == 16191 )
  {
    *(_DWORD *)(v9 + 8) = 16192;
    v10 = 16192;
    v154 = v8;
  }
  v11 = *((_DWORD *)a1 + 6);
  v12 = v10 - 16180;
  v13 = (unsigned __int8 *)*v7;
  v14 = v11;
  v15 = (unsigned __int8 *)*a1;
  v16 = *((_DWORD *)a1 + 2);
  v17 = *(_DWORD *)(v9 + 72);
  v18 = *(_DWORD *)(v9 + 76);
  v153 = *v7;
  v148 = v11;
  Src = v15;
  v151 = v16;
  v156 = v11;
  v157 = 0;
  while ( 1 )
  {
    switch ( v12 )
    {
      case 0u:
        if ( !*(_DWORD *)(v9 + 16) )
        {
          *(_DWORD *)(v9 + 8) = 16192;
          break;
        }
        v6 = 16LL;
        while ( v18 < 0x10 )
        {
          if ( !v16 )
            goto LABEL_131;
          v19 = *v15++ << v18;
          v17 += v19;
          Src = v15;
          --v16;
          v18 += 8;
        }
        if ( (*(_BYTE *)(v9 + 16) & 2) != 0 && v17 == 35615 )
        {
          if ( !*(_DWORD *)(v9 + 48) )
            *(_DWORD *)(v9 + 48) = 15;
          *(_DWORD *)(v9 + 32) = crc32(0LL, 0LL, 0);
          LOWORD(v149) = -29921;
          *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), (__int64)&v149, 2u);
          *(_DWORD *)(v9 + 8) = 16181;
          goto LABEL_22;
        }
        v20 = *(_QWORD *)(v9 + 40);
        if ( v20 )
          *(_DWORD *)(v20 + 64) = -1;
        if ( (*(_BYTE *)(v9 + 16) & 1) != 0
          && (v17 >> 8) + ((unsigned __int8)v17 << 8) == 31 * (((v17 >> 8) + ((unsigned __int8)v17 << 8)) / 0x1F) )
        {
          if ( (v17 & 0xF) != 8 )
            goto LABEL_30;
          v22 = *(_DWORD *)(v9 + 48);
          v18 -= 4;
          v17 >>= 4;
          v23 = (v17 & 0xF) + 8;
          if ( !v22 )
          {
            *(_DWORD *)(v9 + 48) = v23;
            v22 = (v17 & 0xF) + 8;
          }
          if ( v23 <= 0xF && v23 <= v22 )
          {
            *(_DWORD *)(v9 + 24) = 0;
            *(_DWORD *)(v9 + 28) = 1 << v23;
            InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
            *(_DWORD *)(v9 + 32) = 1;
            *((_DWORD *)a1 + 19) = 1;
            *(_DWORD *)(v9 + 8) = ~BYTE1(v17) & 2 | 0x3F3D;
LABEL_22:
            v18 = 0;
            v17 = 0;
            goto LABEL_23;
          }
          v21 = "invalid window size";
        }
        else
        {
          v21 = "incorrect header check";
        }
        goto LABEL_353;
      case 1u:
        v6 = 16LL;
        while ( 2 )
        {
          if ( v18 < 0x10 )
          {
            if ( v16 )
            {
              v24 = *v15++ << v18;
              v17 += v24;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
            goto LABEL_131;
          }
          break;
        }
        *(_DWORD *)(v9 + 24) = v17;
        if ( (_BYTE)v17 != 8 )
        {
LABEL_30:
          v21 = "unknown compression method";
          goto LABEL_353;
        }
        if ( (v17 & 0xE000) != 0 )
        {
          v21 = "unknown header flags set";
          goto LABEL_353;
        }
        v25 = *(unsigned int **)(v9 + 40);
        if ( v25 )
          *v25 = (v17 >> 8) & 1;
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          LOWORD(v149) = v17;
          v26 = crc32(*(unsigned int *)(v9 + 32), (__int64)&v149, 2u);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v26;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16182;
        v18 = 0;
        do
        {
          if ( !v16 )
            goto LABEL_131;
          --v16;
          v17 += *v15++ << v18;
          v18 += 8;
LABEL_52:
          Src = v15;
        }
        while ( v18 < 0x20 );
        v27 = *(_QWORD *)(v9 + 40);
        if ( v27 )
          *(_DWORD *)(v27 + 4) = v17;
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          v149 = v17;
          v28 = crc32(*(unsigned int *)(v9 + 32), (__int64)&v149, 4u);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v28;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16183;
        v18 = 0;
        do
        {
          if ( !v16 )
            goto LABEL_131;
          --v16;
          v17 += *v15++ << v18;
          v18 += 8;
LABEL_62:
          Src = v15;
        }
        while ( v18 < 0x10 );
        v29 = *(_QWORD *)(v9 + 40);
        if ( v29 )
        {
          *(_DWORD *)(v29 + 8) = (unsigned __int8)v17;
          *(_DWORD *)(*(_QWORD *)(v9 + 40) + 12LL) = v17 >> 8;
        }
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          LOWORD(v149) = v17;
          v30 = crc32(*(unsigned int *)(v9 + 32), (__int64)&v149, 2u);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v30;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16184;
        v18 = 0;
LABEL_71:
        if ( (*(_DWORD *)(v9 + 24) & 0x400) != 0 )
        {
          while ( v18 < 0x10 )
          {
            if ( !v16 )
              goto LABEL_131;
            v32 = *v15++ << v18;
            v17 += v32;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v33 = *(_QWORD *)(v9 + 40);
          *(_DWORD *)(v9 + 80) = v17;
          if ( v33 )
            *(_DWORD *)(v33 + 24) = v17;
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            LOWORD(v149) = v17;
            *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), (__int64)&v149, 2u);
          }
          v17 = 0;
          v18 = 0;
        }
        else
        {
          v31 = *(_QWORD *)(v9 + 40);
          if ( v31 )
            *(_QWORD *)(v31 + 16) = 0LL;
        }
        v15 = (unsigned __int8 *)Src;
        *(_DWORD *)(v9 + 8) = 16185;
LABEL_84:
        if ( (*(_DWORD *)(v9 + 24) & 0x400) != 0 )
        {
          v34 = *(_DWORD *)(v9 + 80);
          v35 = v16;
          if ( v34 <= v16 )
            v35 = *(_DWORD *)(v9 + 80);
          if ( v35 )
          {
            v36 = *(_QWORD *)(v9 + 40);
            if ( v36 )
            {
              v14 = *(_QWORD *)(v36 + 16);
              if ( v14 )
              {
                v37 = *(_DWORD *)(v36 + 24);
                v38 = *(_DWORD *)(v36 + 28);
                v39 = v37 - v34;
                if ( v39 < v38 )
                {
                  if ( v35 + v39 <= v38 )
                    v40 = v35;
                  else
                    v40 = v38 - v39;
                  memcpy_0((void *)(v14 + v39), v15, v40);
                }
              }
            }
            if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
              *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), (__int64)Src, v35);
            v16 -= v35;
            v15 = (unsigned __int8 *)Src + v35;
            v34 = *(_DWORD *)(v9 + 80) - v35;
            Src = v15;
            *(_DWORD *)(v9 + 80) = v34;
          }
          if ( v34 )
            goto LABEL_131;
        }
        *(_DWORD *)(v9 + 80) = 0;
        *(_DWORD *)(v9 + 8) = 16186;
LABEL_101:
        if ( (*(_DWORD *)(v9 + 24) & 0x800) != 0 )
        {
          if ( !v16 )
            goto LABEL_131;
          v41 = 0;
          do
          {
            v42 = v41++;
            v43 = v15[v42];
            v44 = *(_QWORD *)(v9 + 40);
            if ( v44 )
            {
              v45 = *(_QWORD *)(v44 + 32);
              if ( v45 )
              {
                v46 = *(unsigned int *)(v9 + 80);
                if ( (unsigned int)v46 < *(_DWORD *)(v44 + 40) )
                {
                  *(_BYTE *)(v46 + v45) = v43;
                  ++*(_DWORD *)(v9 + 80);
                }
              }
            }
          }
          while ( v43 && v41 < v16 );
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v47 = crc32(*(unsigned int *)(v9 + 32), (__int64)v15, v41);
            v15 = (unsigned __int8 *)Src;
            *(_DWORD *)(v9 + 32) = v47;
          }
          v16 -= v41;
          v15 += v41;
          Src = v15;
          if ( v43 )
            goto LABEL_131;
        }
        else
        {
          v48 = *(_QWORD *)(v9 + 40);
          if ( v48 )
            *(_QWORD *)(v48 + 32) = 0LL;
        }
        *(_DWORD *)(v9 + 80) = 0;
        *(_DWORD *)(v9 + 8) = 16187;
LABEL_118:
        if ( (*(_DWORD *)(v9 + 24) & 0x1000) != 0 )
        {
          if ( !v16 )
            goto LABEL_131;
          v49 = 0;
          do
          {
            v50 = v49++;
            v51 = v15[v50];
            v52 = *(_QWORD *)(v9 + 40);
            if ( v52 )
            {
              v53 = *(_QWORD *)(v52 + 48);
              if ( v53 )
              {
                v54 = *(unsigned int *)(v9 + 80);
                if ( (unsigned int)v54 < *(_DWORD *)(v52 + 56) )
                {
                  *(_BYTE *)(v54 + v53) = v51;
                  ++*(_DWORD *)(v9 + 80);
                }
              }
            }
          }
          while ( v51 && v49 < v16 );
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v55 = crc32(*(unsigned int *)(v9 + 32), (__int64)v15, v49);
            v15 = (unsigned __int8 *)Src;
            *(_DWORD *)(v9 + 32) = v55;
          }
          v16 -= v49;
          v15 += v49;
          Src = v15;
          if ( v51 )
            goto LABEL_131;
        }
        else
        {
          v60 = *(_QWORD *)(v9 + 40);
          if ( v60 )
            *(_QWORD *)(v60 + 48) = 0LL;
        }
        v11 = v148;
        v13 = (unsigned __int8 *)v153;
        *(_DWORD *)(v9 + 8) = 16188;
LABEL_145:
        if ( (*(_DWORD *)(v9 + 24) & 0x200) == 0 )
          goto LABEL_154;
        v6 = 16LL;
        while ( v18 < 0x10 )
        {
          if ( !v16 )
            goto LABEL_131;
          v61 = *v15++ << v18;
          v17 += v61;
          Src = v15;
          --v16;
          v18 += 8;
        }
        if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && v17 != *(unsigned __int16 *)(v9 + 32) )
        {
          v21 = "header crc mismatch";
          goto LABEL_353;
        }
        v17 = 0;
        v18 = 0;
LABEL_154:
        v62 = *(_QWORD *)(v9 + 40);
        if ( v62 )
        {
          *(_DWORD *)(v62 + 60) = (*(int *)(v9 + 24) >> 9) & 1;
          *(_DWORD *)(*(_QWORD *)(v9 + 40) + 64LL) = 1;
        }
        v63 = crc32(0LL, 0LL, 0);
        *(_DWORD *)(v9 + 32) = v63;
        *((_DWORD *)a1 + 19) = v63;
        *(_DWORD *)(v9 + 8) = 16191;
LABEL_23:
        v15 = (unsigned __int8 *)Src;
        goto LABEL_24;
      case 2u:
        v150 = v17;
        goto LABEL_52;
      case 3u:
        v150 = v17;
        goto LABEL_62;
      case 4u:
        goto LABEL_71;
      case 5u:
        goto LABEL_84;
      case 6u:
        goto LABEL_101;
      case 7u:
        goto LABEL_118;
      case 8u:
        goto LABEL_145;
      case 9u:
        while ( 2 )
        {
          if ( v18 < 0x20 )
          {
            if ( v16 )
            {
              v64 = *v15++ << v18;
              v17 += v64;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
            goto LABEL_131;
          }
          break;
        }
        v65 = _byteswap_ulong(v17);
        *(_DWORD *)(v9 + 32) = v65;
        *((_DWORD *)a1 + 19) = v65;
        v18 = 0;
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16190;
LABEL_161:
        if ( !*(_DWORD *)(v9 + 20) )
        {
          a1[2] = v13;
          result = 2LL;
          *((_DWORD *)a1 + 6) = v11;
          *a1 = v15;
          *((_DWORD *)a1 + 2) = v16;
          *(_DWORD *)(v9 + 72) = v17;
          *(_DWORD *)(v9 + 76) = v18;
          return result;
        }
        InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
        v15 = (unsigned __int8 *)Src;
        v11 = v148;
        *(_DWORD *)(v9 + 32) = 1;
        *((_DWORD *)a1 + 19) = 1;
        *(_DWORD *)(v9 + 8) = 16191;
LABEL_163:
        if ( (unsigned int)(v2 - 5) <= 1 )
          goto LABEL_131;
LABEL_164:
        if ( *(_DWORD *)(v9 + 12) )
        {
          *(_DWORD *)(v9 + 8) = 16206;
          v66 = v18 & 7;
          v17 >>= v66;
          v18 -= v66;
        }
        else
        {
          while ( v18 < 3 )
          {
            if ( !v16 )
              goto LABEL_131;
            v67 = *v15++ << v18;
            v17 += v67;
            Src = v15;
            --v16;
            v18 += 8;
          }
          *(_DWORD *)(v9 + 12) = v17 & 1;
          if ( ((v17 >> 1) & 3) != 0 )
          {
            switch ( (v17 >> 1) & 3 )
            {
              case 1u:
                *(_DWORD *)(v9 + 112) = 9;
                *(_QWORD *)(v9 + 96) = "`\a";
                *(_QWORD *)(v9 + 104) = &unk_1803F0E40;
                *(_DWORD *)(v9 + 116) = 5;
                *(_DWORD *)(v9 + 8) = 16199;
                if ( v2 == 6 )
                {
                  v18 -= 3;
                  v17 >>= 3;
                  goto LABEL_131;
                }
                break;
              case 2u:
                *(_DWORD *)(v9 + 8) = 16196;
                break;
              case 3u:
                a1[4] = "invalid block type";
                *(_DWORD *)(v9 + 8) = 16209;
                break;
            }
          }
          else
          {
            *(_DWORD *)(v9 + 8) = 16193;
          }
          v18 -= 3;
          v17 >>= 3;
        }
        break;
      case 0xAu:
        goto LABEL_161;
      case 0xBu:
        goto LABEL_163;
      case 0xCu:
        goto LABEL_164;
      case 0xDu:
        v68 = v18 & 7;
        v17 >>= v68;
        v18 -= v68;
        while ( 2 )
        {
          if ( v18 < 0x20 )
          {
            if ( v16 )
            {
              v69 = *v15++ << v18;
              v17 += v69;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
            goto LABEL_131;
          }
          break;
        }
        if ( (unsigned __int16)v17 != ~v17 >> 16 )
        {
          v21 = "invalid stored block lengths";
LABEL_353:
          a1[4] = (void *)v21;
          *(_DWORD *)(v9 + 8) = 16209;
          break;
        }
        *(_DWORD *)(v9 + 80) = (unsigned __int16)v17;
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16194;
        v18 = 0;
        if ( v2 == 6 )
          goto LABEL_131;
LABEL_186:
        *(_DWORD *)(v9 + 8) = 16195;
LABEL_187:
        v70 = *(_DWORD *)(v9 + 80);
        if ( v70 )
        {
          v71 = v16;
          if ( v70 <= v16 )
            v71 = *(_DWORD *)(v9 + 80);
          if ( v71 > v11 )
            v71 = v11;
          if ( !v71 )
            goto LABEL_131;
          memcpy_0(v153, v15, v71);
          v16 -= v71;
          v15 = (unsigned __int8 *)Src + v71;
          v153 = (char *)v153 + v71;
          v11 = v148 - v71;
          *(_DWORD *)(v9 + 80) -= v71;
          v13 = (unsigned __int8 *)v153;
          Src = v15;
          v148 -= v71;
        }
        else
        {
          *(_DWORD *)(v9 + 8) = 16191;
        }
        break;
      case 0xEu:
        goto LABEL_186;
      case 0xFu:
        goto LABEL_187;
      case 0x10u:
        while ( 2 )
        {
          if ( v18 < 0xE )
          {
            if ( v16 )
            {
              v72 = *v15++ << v18;
              v17 += v72;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
LABEL_131:
            v56 = v156;
LABEL_132:
            v57 = v157;
            goto LABEL_133;
          }
          break;
        }
        v73 = v17;
        v18 -= 14;
        v74 = v17 >> 5;
        v75 = v74;
        v76 = (v73 & 0x1F) + 257;
        v74 >>= 5;
        *(_DWORD *)(v9 + 124) = v76;
        v77 = v74 & 0xF;
        v17 = v74 >> 4;
        v78 = (v75 & 0x1F) + 1;
        *(_DWORD *)(v9 + 128) = v78;
        *(_DWORD *)(v9 + 120) = v77 + 4;
        if ( v76 > 0x11E || v78 > 0x1E )
        {
          v21 = "too many length or distance symbols";
          goto LABEL_353;
        }
        *(_DWORD *)(v9 + 132) = 0;
        *(_DWORD *)(v9 + 8) = 16197;
LABEL_202:
        while ( 1 )
        {
          v79 = *(unsigned int *)(v9 + 132);
          if ( (unsigned int)v79 >= *(_DWORD *)(v9 + 120) )
            break;
          while ( v18 < 3 )
          {
            if ( !v16 )
              goto LABEL_131;
            v80 = *v15++ << v18;
            v17 += v80;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v81 = v17 & 7;
          v17 >>= 3;
          *(_WORD *)(v9 + 2LL * (unsigned __int16)word_1803F0EC0[(*(_DWORD *)(v9 + 132))++] + 144) = v81;
          v18 -= 3;
        }
        while ( (unsigned int)v79 < 0x13 )
        {
          *(_WORD *)(v9 + 2LL * (unsigned __int16)word_1803F0EC0[v79] + 144) = 0;
          v79 = (unsigned int)++*(_DWORD *)(v9 + 132);
        }
        *(_DWORD *)(v9 + 112) = 7;
        *(_QWORD *)(v9 + 96) = v9 + 1360;
        *(_QWORD *)(v9 + 136) = v9 + 1360;
        v82 = inflate_table(0, (int)v9 + 144, 19, (int)v9 + 136, v9 + 112, v9 + 784);
        v15 = (unsigned __int8 *)Src;
        v11 = v148;
        v157 = v82;
        if ( v82 )
        {
          v21 = "invalid code lengths set";
          goto LABEL_353;
        }
        *(_DWORD *)(v9 + 132) = 0;
        *(_DWORD *)(v9 + 8) = 16198;
LABEL_213:
        if ( *(_DWORD *)(v9 + 132) < (unsigned int)(*(_DWORD *)(v9 + 124) + *(_DWORD *)(v9 + 128)) )
        {
          do
          {
            v83 = *(_QWORD *)(v9 + 96);
            v84 = *(_DWORD *)(v83 + 4LL * (v17 & ((1 << *(_DWORD *)(v9 + 112)) - 1)));
            v85 = v84 >> 8;
            v14 = 0xFFFFFFFFLL;
            while ( 1 )
            {
              v150 = v84;
              if ( (unsigned __int8)v85 <= v18 )
                break;
              if ( !v16 )
                goto LABEL_131;
              v86 = *v15++ << v18;
              v17 += v86;
              --v16;
              v87 = (1 << *(_DWORD *)(v9 + 112)) - 1;
              Src = v15;
              v18 += 8;
              v84 = *(_DWORD *)(v83 + 4LL * (v17 & v87));
              v85 = v84 >> 8;
            }
            v6 = 16LL;
            if ( HIWORD(v84) >= 0x10u )
            {
              if ( HIWORD(v84) == 16 )
              {
                v88 = BYTE1(v84) + 2;
                while ( v18 < v88 )
                {
                  if ( !v16 )
                    goto LABEL_131;
                  v89 = *v15++ << v18;
                  v17 += v89;
                  Src = v15;
                  --v16;
                  v18 += 8;
                }
                v90 = *(_DWORD *)(v9 + 132);
                v18 -= BYTE1(v150);
                v17 >>= SBYTE1(v150);
                if ( !v90 )
                {
LABEL_243:
                  a1[4] = "invalid bit length repeat";
                  *(_DWORD *)(v9 + 8) = 16209;
                  break;
                }
                v18 -= 2;
                v91 = v17 & 3;
                v17 >>= 2;
                v92 = v91 + 3;
                v93 = *(_WORD *)(v9 + 2LL * (unsigned int)(v90 - 1) + 144);
              }
              else
              {
                if ( HIWORD(v150) == 17 )
                {
                  while ( v18 < (unsigned int)BYTE1(v150) + 3 )
                  {
                    if ( !v16 )
                      goto LABEL_131;
                    v94 = *v15++ << v18;
                    v17 += v94;
                    Src = v15;
                    --v16;
                    v18 += 8;
                  }
                  v95 = BYTE1(v150);
                  v96 = -3;
                  v97 = v17 >> SBYTE1(v150);
                  v93 = 0;
                  v92 = (v97 & 7) + 3;
                  v17 = v97 >> 3;
                }
                else
                {
                  while ( v18 < (unsigned int)BYTE1(v150) + 7 )
                  {
                    if ( !v16 )
                      goto LABEL_131;
                    v98 = *v15++ << v18;
                    v17 += v98;
                    Src = v15;
                    --v16;
                    v18 += 8;
                  }
                  v95 = BYTE1(v150);
                  v96 = -7;
                  v99 = v17 >> SBYTE1(v150);
                  v93 = 0;
                  v92 = (v99 & 0x7F) + 11;
                  v17 = v99 >> 7;
                }
                v18 += v96 - v95;
              }
              v6 = *(unsigned int *)(v9 + 132);
              if ( (int)v6 + v92 > (unsigned int)(*(_DWORD *)(v9 + 124) + *(_DWORD *)(v9 + 128)) )
                goto LABEL_243;
              do
              {
                *(_WORD *)(v9 + 2LL * (unsigned int)v6 + 144) = v93;
                v6 = (unsigned int)(*(_DWORD *)(v9 + 132) + 1);
                *(_DWORD *)(v9 + 132) = v6;
                --v92;
              }
              while ( v92 );
            }
            else
            {
              v18 -= BYTE1(v84);
              v17 >>= SBYTE1(v84);
              *(_WORD *)(v9 + 2LL * (unsigned int)(*(_DWORD *)(v9 + 132))++ + 144) = HIWORD(v84);
              v6 = *(unsigned int *)(v9 + 132);
            }
          }
          while ( (unsigned int)v6 < *(_DWORD *)(v9 + 124) + *(_DWORD *)(v9 + 128) );
        }
        if ( *(_DWORD *)(v9 + 8) != 16209 )
        {
          if ( !*(_WORD *)(v9 + 656) )
          {
            v21 = "invalid code -- missing end-of-block";
            goto LABEL_353;
          }
          v100 = *(_DWORD *)(v9 + 124);
          *(_QWORD *)(v9 + 96) = v9 + 1360;
          *(_QWORD *)(v9 + 136) = v9 + 1360;
          *(_DWORD *)(v9 + 112) = 10;
          v157 = inflate_table(1, (int)v9 + 144, v100, (int)v9 + 136, v9 + 112, v9 + 784);
          if ( v157 )
          {
            v21 = "invalid literal/lengths set";
            goto LABEL_249;
          }
          v101 = *(_DWORD *)(v9 + 128);
          *(_QWORD *)(v9 + 104) = *(_QWORD *)(v9 + 136);
          v102 = *(_DWORD *)(v9 + 124) + 72;
          *(_DWORD *)(v9 + 116) = 9;
          v157 = inflate_table(2, (int)v9 + 2 * v102, v101, (int)v9 + 136, v9 + 116, v9 + 784);
          if ( v157 )
          {
            v21 = "invalid distances set";
LABEL_249:
            v15 = (unsigned __int8 *)Src;
            v11 = v148;
LABEL_352:
            v13 = (unsigned __int8 *)v153;
            goto LABEL_353;
          }
          v58 = a2;
          *(_DWORD *)(v9 + 8) = 16199;
          if ( a2 == 6 )
          {
            v56 = v156;
            v57 = 0;
            goto LABEL_134;
          }
          v15 = (unsigned __int8 *)Src;
          v14 = v156;
          v11 = v148;
          v13 = (unsigned __int8 *)v153;
LABEL_254:
          *(_DWORD *)(v9 + 8) = 16200;
LABEL_255:
          if ( v16 < 6 || v11 < 0x102 )
          {
            v105 = *(_DWORD *)(v9 + 112);
            v106 = *(_QWORD *)(v9 + 96);
            *(_DWORD *)(v9 + 9060) = 0;
            for ( i = *(_DWORD *)(v106 + 4LL * (v17 & ((1 << v105) - 1)));
                  BYTE1(i) > v18;
                  i = *(_DWORD *)(v106 + 4LL * (v17 & ((1 << v109) - 1))) )
            {
              if ( !v16 )
                goto LABEL_131;
              v108 = *v15++ << v18;
              v109 = *(_DWORD *)(v9 + 112);
              v17 += v108;
              --v16;
              Src = v15;
              v18 += 8;
            }
            if ( (_BYTE)i && (i & 0xF0) == 0 )
            {
              v150 = i;
              v110 = i;
              v14 = BYTE1(i);
              v111 = i;
              v112 = HIWORD(i);
              while ( 1 )
              {
                i = *(_DWORD *)(v106 + 4LL * (v112 + ((v17 & ((1 << (v14 + v111)) - 1)) >> v14)));
                v6 = (unsigned int)v14 + BYTE1(i);
                if ( (unsigned int)v6 <= v18 )
                  break;
                if ( !v16 )
                  goto LABEL_131;
                v113 = *v15;
                v14 = BYTE1(v150);
                ++v15;
                --v16;
                v17 += v113 << v18;
                Src = v15;
                v112 = HIWORD(v150);
                v18 += 8;
                v111 = v110;
              }
              v17 >>= SBYTE1(v150);
              v18 -= BYTE1(v150);
              *(_DWORD *)(v9 + 9060) = BYTE1(v150);
            }
            *(_DWORD *)(v9 + 9060) += BYTE1(i);
            v17 >>= SBYTE1(i);
            v18 -= BYTE1(i);
            *(_DWORD *)(v9 + 80) = HIWORD(i);
            if ( !(_BYTE)i )
            {
              *(_DWORD *)(v9 + 8) = 16205;
LABEL_24:
              v11 = v148;
              break;
            }
            if ( (i & 0x20) != 0 )
            {
              *(_DWORD *)(v9 + 9060) = -1;
              *(_DWORD *)(v9 + 8) = 16191;
              goto LABEL_24;
            }
            if ( (i & 0x40) != 0 )
            {
              v11 = v148;
              v21 = "invalid literal/length code";
              goto LABEL_353;
            }
            *(_DWORD *)(v9 + 8) = 16201;
            *(_DWORD *)(v9 + 88) = i & 0xF;
LABEL_277:
            v114 = *(_DWORD *)(v9 + 88);
            if ( v114 )
            {
              while ( v18 < v114 )
              {
                if ( !v16 )
                  goto LABEL_131;
                v115 = *v15++ << v18;
                v17 += v115;
                Src = v15;
                --v16;
                v18 += 8;
              }
              v18 -= v114;
              v116 = v17 & ((1 << v114) - 1);
              v17 >>= v114;
              *(_DWORD *)(v9 + 80) += v116;
              *(_DWORD *)(v9 + 9060) += v114;
            }
            *(_DWORD *)(v9 + 9064) = *(_DWORD *)(v9 + 80);
            *(_DWORD *)(v9 + 8) = 16202;
LABEL_284:
            v117 = *(_QWORD *)(v9 + 104);
            for ( j = *(_DWORD *)(v117 + 4LL * (v17 & ((1 << *(_DWORD *)(v9 + 116)) - 1)));
                  BYTE1(j) > v18;
                  j = *(_DWORD *)(v117 + 4LL * (v17 & ((1 << v120) - 1))) )
            {
              if ( !v16 )
                goto LABEL_131;
              v119 = *v15++ << v18;
              v120 = *(_DWORD *)(v9 + 116);
              v17 += v119;
              --v16;
              Src = v15;
              v18 += 8;
            }
            if ( (j & 0xF0) == 0 )
            {
              v150 = j;
              v121 = j;
              v14 = BYTE1(j);
              v122 = j;
              v123 = HIWORD(j);
              while ( 1 )
              {
                j = *(_DWORD *)(v117 + 4LL * (v123 + ((v17 & ((1 << (v14 + v122)) - 1)) >> v14)));
                v6 = (unsigned int)v14 + BYTE1(j);
                if ( (unsigned int)v6 <= v18 )
                  break;
                if ( !v16 )
                  goto LABEL_131;
                v124 = *v15;
                v14 = BYTE1(v150);
                ++v15;
                --v16;
                v17 += v124 << v18;
                Src = v15;
                v123 = HIWORD(v150);
                v18 += 8;
                v122 = v121;
              }
              v17 >>= SBYTE1(v150);
              v18 -= BYTE1(v150);
              *(_DWORD *)(v9 + 9060) += BYTE1(v150);
            }
            v11 = v148;
            *(_DWORD *)(v9 + 9060) += BYTE1(j);
            v18 -= BYTE1(j);
            v17 >>= SBYTE1(j);
            if ( (j & 0x40) != 0 )
            {
              v21 = "invalid distance code";
              goto LABEL_353;
            }
            v14 = v156;
            *(_DWORD *)(v9 + 84) = HIWORD(j);
            *(_DWORD *)(v9 + 8) = 16203;
            *(_DWORD *)(v9 + 88) = j & 0xF;
LABEL_297:
            v125 = *(_DWORD *)(v9 + 88);
            if ( v125 )
            {
              while ( v18 < v125 )
              {
                if ( !v16 )
                  goto LABEL_131;
                v126 = *v15++ << v18;
                v17 += v126;
                Src = v15;
                --v16;
                v18 += 8;
              }
              v18 -= v125;
              v127 = v17 & ((1 << v125) - 1);
              v17 >>= v125;
              *(_DWORD *)(v9 + 84) += v127;
              *(_DWORD *)(v9 + 9060) += v125;
            }
            *(_DWORD *)(v9 + 8) = 16204;
LABEL_304:
            if ( !v11 )
              goto LABEL_131;
            v128 = *(unsigned int *)(v9 + 84);
            if ( (unsigned int)v128 <= (unsigned int)v14 - v11 )
            {
              v132 = *(_DWORD *)(v9 + 80);
              v133 = &v13[-v128];
              LODWORD(v6) = v132;
            }
            else
            {
              v129 = v128 - (v14 - v11);
              if ( v129 > *(_DWORD *)(v9 + 56) && *(_DWORD *)(v9 + 9056) )
              {
                v21 = "invalid distance too far back";
                goto LABEL_353;
              }
              v130 = *(_DWORD *)(v9 + 60);
              if ( v129 <= v130 )
              {
                v131 = v130 - v129;
              }
              else
              {
                v129 -= v130;
                v131 = *(_DWORD *)(v9 + 52) - v129;
              }
              v132 = *(_DWORD *)(v9 + 80);
              LODWORD(v6) = v132;
              v133 = (unsigned __int8 *)(*(_QWORD *)(v9 + 64) + v131);
              if ( v129 <= v132 )
                LODWORD(v6) = v129;
            }
            if ( (unsigned int)v6 > v11 )
              LODWORD(v6) = v11;
            v11 -= v6;
            v148 = v11;
            v134 = v133 - v13;
            *(_DWORD *)(v9 + 80) = v132 - v6;
            do
            {
              *v13 = v13[v134];
              ++v13;
              v104 = (_DWORD)v6 == 1;
              v6 = (unsigned int)(v6 - 1);
            }
            while ( !v104 );
            v153 = v13;
            if ( !*(_DWORD *)(v9 + 80) )
LABEL_321:
              *(_DWORD *)(v9 + 8) = 16200;
          }
          else
          {
            v103 = v154;
            *((_DWORD *)a1 + 6) = v11;
            *a1 = v15;
            *((_DWORD *)a1 + 2) = v16;
            *v103 = v13;
            *(_DWORD *)(v9 + 72) = v17;
            *(_DWORD *)(v9 + 76) = v18;
            inflate_fast(a1, (unsigned int)v14, v6);
            v104 = *(_DWORD *)(v9 + 8) == 16191;
            v15 = (unsigned __int8 *)*a1;
            v13 = *v103;
            v11 = *((_DWORD *)a1 + 6);
            v16 = *((_DWORD *)a1 + 2);
            v17 = *(_DWORD *)(v9 + 72);
            v18 = *(_DWORD *)(v9 + 76);
            Src = *a1;
            v153 = v13;
            v148 = v11;
            if ( v104 )
              *(_DWORD *)(v9 + 9060) = -1;
          }
        }
        break;
      case 0x11u:
        goto LABEL_202;
      case 0x12u:
        goto LABEL_213;
      case 0x13u:
        goto LABEL_254;
      case 0x14u:
        goto LABEL_255;
      case 0x15u:
        goto LABEL_277;
      case 0x16u:
        goto LABEL_284;
      case 0x17u:
        goto LABEL_297;
      case 0x18u:
        goto LABEL_304;
      case 0x19u:
        if ( !v11 )
          goto LABEL_131;
        *v13++ = *(_BYTE *)(v9 + 80);
        --v11;
        v153 = v13;
        v148 = v11;
        goto LABEL_321;
      case 0x1Au:
        if ( *(_DWORD *)(v9 + 16) )
        {
          while ( v18 < 0x20 )
          {
            if ( !v16 )
              goto LABEL_131;
            v135 = *v15++ << v18;
            v17 += v135;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v14 = (unsigned int)v14 - v11;
          *((_DWORD *)a1 + 7) += v14;
          *(_DWORD *)(v9 + 36) += v14;
          if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && (_DWORD)v14 )
          {
            v136 = *(unsigned int *)(v9 + 32);
            v137 = (__int64)&v13[-(unsigned int)v14];
            if ( *(_DWORD *)(v9 + 24) )
              v138 = crc32(v136, v137, v14);
            else
              v138 = adler32_z(v136, v137);
            v15 = (unsigned __int8 *)Src;
            v11 = v148;
            *(_DWORD *)(v9 + 32) = v138;
            *((_DWORD *)a1 + 19) = v138;
          }
          v56 = v11;
          v156 = v11;
          if ( (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v139 = v17;
            if ( !*(_DWORD *)(v9 + 24) )
              v139 = _byteswap_ulong(v17);
            if ( v139 != *(_DWORD *)(v9 + 32) )
            {
              v21 = "incorrect data check";
              goto LABEL_352;
            }
          }
          v17 = 0;
          v18 = 0;
        }
        else
        {
          v56 = v156;
        }
        *(_DWORD *)(v9 + 8) = 16207;
LABEL_343:
        if ( !*(_DWORD *)(v9 + 16) || !*(_DWORD *)(v9 + 24) )
          goto LABEL_358;
        while ( v18 < 0x20 )
        {
          if ( !v16 )
            goto LABEL_132;
          v140 = *v15++ << v18;
          v17 += v140;
          Src = v15;
          --v16;
          v18 += 8;
        }
        if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && v17 != *(_DWORD *)(v9 + 36) )
        {
          v21 = "incorrect length check";
          goto LABEL_352;
        }
        v17 = 0;
        v18 = 0;
LABEL_358:
        *(_DWORD *)(v9 + 8) = 16208;
LABEL_360:
        v57 = 1;
LABEL_133:
        v58 = a2;
LABEL_134:
        a1[2] = v153;
        *((_DWORD *)a1 + 6) = v148;
        *a1 = Src;
        *((_DWORD *)a1 + 2) = v16;
        *(_DWORD *)(v9 + 72) = v17;
        *(_DWORD *)(v9 + 76) = v18;
        if ( !*(_DWORD *)(v9 + 52)
          && (v56 == *((_DWORD *)a1 + 6) || *(int *)(v9 + 8) >= 16209 || *(int *)(v9 + 8) >= 16206 && v58 == 4)
          || !(unsigned int)updatewindow(a1, a1[2], v56 - *((_DWORD *)a1 + 6), v14) )
        {
          v141 = v56 - *((_DWORD *)a1 + 6);
          v142 = v151 - *((_DWORD *)a1 + 2);
          *((_DWORD *)a1 + 3) += v142;
          *((_DWORD *)a1 + 7) += v141;
          *(_DWORD *)(v9 + 36) += v141;
          v104 = (*(_BYTE *)(v9 + 16) & 4) == 0;
          v151 = v142;
          if ( !v104 && v141 )
          {
            v143 = *(unsigned int *)(v9 + 32);
            v144 = (__int64)a1[2] - v141;
            if ( *(_DWORD *)(v9 + 24) )
              v145 = crc32(v143, v144, v141);
            else
              v145 = adler32_z(v143, v144);
            v142 = v151;
            *(_DWORD *)(v9 + 32) = v145;
            *((_DWORD *)a1 + 19) = v145;
          }
          v146 = 128;
          if ( *(_DWORD *)(v9 + 8) != 16191 )
            v146 = 0;
          if ( *(_DWORD *)(v9 + 8) == 16199 || (v147 = 0, *(_DWORD *)(v9 + 8) == 16194) )
            v147 = 256;
          *((_DWORD *)a1 + 18) = v147 + v146 + (*(_DWORD *)(v9 + 12) != 0 ? 0x40 : 0) + *(_DWORD *)(v9 + 76);
          if ( (!v142 && !v141 || a2 == 4) && !v57 )
            return (unsigned int)-5;
          return v57;
        }
        else
        {
          *(_DWORD *)(v9 + 8) = 16210;
          return 4294967292LL;
        }
      case 0x1Bu:
        v56 = v156;
        goto LABEL_343;
      case 0x1Cu:
        v56 = v156;
        goto LABEL_360;
      case 0x1Du:
        v56 = v156;
        v57 = -3;
        goto LABEL_133;
      case 0x1Eu:
        return 4294967292LL;
      default:
        return 4294967294LL;
    }
    v12 = *(_DWORD *)(v9 + 8) - 16180;
    if ( v12 > 0x1F )
      return 4294967294LL;
    v14 = v156;
    v2 = a2;
  }
}

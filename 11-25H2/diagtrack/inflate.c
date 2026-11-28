/*
 * XREFs of inflate @ 0x18011DBDC
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011DA64 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ZippCdeExtractCompressed @ 0x180351A30 (ZippCdeExtractCompressed.c)
 * Callees:
 *     updatewindow @ 0x1801267E4 (updatewindow.c)
 *     crc32 @ 0x180170FA0 (crc32.c)
 *     inflate_table @ 0x180171030 (inflate_table.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     chunkcopy_core @ 0x1802E95B4 (chunkcopy_core.c)
 *     chunkset_core @ 0x1802E95F8 (chunkset_core.c)
 *     inflateStateCheck @ 0x1802E98A4 (inflateStateCheck.c)
 *     inflate_fast_chunk_ @ 0x1802EBAF0 (inflate_fast_chunk_.c)
 *     adler32_z @ 0x1802EC034 (adler32_z.c)
 */

__int64 __fastcall inflate(void **a1, int a2)
{
  int v2; // r12d
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int8 **v7; // rax
  unsigned __int8 **v8; // rdx
  __int64 v9; // rdi
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // ecx
  unsigned __int8 *v13; // r9
  unsigned int v14; // r10d
  unsigned __int8 *v15; // r11
  unsigned int v16; // r13d
  unsigned int v17; // esi
  unsigned int v18; // r14d
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rax
  const char *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rcx
  int v38; // edx
  unsigned int v39; // ecx
  unsigned int v40; // edx
  unsigned int v41; // ecx
  unsigned int v42; // ebx
  __int64 v43; // rax
  unsigned __int8 v44; // r12
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // rax
  unsigned int v50; // ebx
  __int64 v51; // rax
  unsigned __int8 v52; // r12
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // eax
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
  char v68; // al
  unsigned int v69; // esi
  int v70; // ecx
  int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // r12d
  int v74; // eax
  char v75; // cl
  unsigned int v76; // esi
  char v77; // dl
  unsigned int v78; // ecx
  int v79; // eax
  unsigned int v80; // edx
  __int64 v81; // rax
  int v82; // eax
  __int16 v83; // cx
  unsigned int v84; // eax
  const char *v85; // rax
  __int64 v86; // r8
  unsigned int v87; // eax
  unsigned int i; // ecx
  int v89; // eax
  int v90; // eax
  unsigned int v91; // edx
  int v92; // eax
  int v93; // eax
  int v94; // edx
  int v95; // edx
  __int16 v96; // r9
  int v97; // eax
  unsigned int v98; // esi
  int v99; // ecx
  int v100; // eax
  unsigned int v101; // esi
  int v102; // r8d
  const char *v103; // rax
  int v104; // r8d
  int v105; // eax
  unsigned __int8 **v106; // r12
  bool v107; // zf
  int v108; // ecx
  __int64 v109; // r10
  unsigned int j; // eax
  int v111; // eax
  int v112; // ecx
  char v113; // dl
  int v114; // r9d
  char v115; // cl
  unsigned int v116; // eax
  int v117; // eax
  unsigned int v118; // edx
  int v119; // eax
  int v120; // eax
  __int64 v121; // r10
  unsigned int k; // eax
  int v123; // eax
  int v124; // ecx
  char v125; // dl
  int v126; // r9d
  char v127; // cl
  unsigned int v128; // eax
  int v129; // eax
  unsigned int v130; // edx
  int v131; // eax
  int v132; // eax
  __int64 v133; // rcx
  unsigned int v134; // ecx
  unsigned int v135; // eax
  __int64 v136; // rdx
  unsigned __int8 *v137; // rdx
  unsigned int v138; // r10d
  unsigned int v139; // edx
  __int64 v140; // rax
  int v141; // eax
  unsigned int v142; // r10d
  __int64 v143; // rcx
  unsigned __int8 *v144; // rdx
  int v145; // eax
  unsigned __int32 v146; // eax
  const char *v147; // rax
  int v148; // eax
  unsigned int v149; // ebx
  __int64 v150; // r9
  __int64 v151; // rcx
  unsigned __int8 *v152; // rdx
  int v153; // eax
  int v154; // edx
  int v155; // r8d
  unsigned int v156; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v157; // [rsp+34h] [rbp-2Ch]
  unsigned int v158; // [rsp+38h] [rbp-28h]
  unsigned int v159; // [rsp+3Ch] [rbp-24h]
  void *Src; // [rsp+40h] [rbp-20h]
  unsigned __int8 *v161; // [rsp+48h] [rbp-18h]
  unsigned __int8 **v162; // [rsp+50h] [rbp-10h]
  unsigned int v164; // [rsp+B0h] [rbp+50h]
  unsigned int v165; // [rsp+B8h] [rbp+58h]

  v2 = a2;
  v4 = inflateStateCheck();
  v6 = 0LL;
  if ( v4 )
    return 4294967294LL;
  v7 = (unsigned __int8 **)(v5 + 16);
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
  v162 = (unsigned __int8 **)(v5 + 16);
  v10 = *(_DWORD *)(v9 + 8);
  if ( v10 == 16191 )
  {
    *(_DWORD *)(v9 + 8) = 16192;
    v10 = 16192;
    v162 = v8;
  }
  v11 = *((_DWORD *)a1 + 6);
  v12 = v10 - 16180;
  v13 = *v7;
  v14 = v11;
  v15 = (unsigned __int8 *)*a1;
  v16 = *((_DWORD *)a1 + 2);
  v17 = *(_DWORD *)(v9 + 72);
  v18 = *(_DWORD *)(v9 + 76);
  v161 = *v7;
  v157 = v11;
  Src = v15;
  v159 = v16;
  v164 = v11;
  v165 = 0;
  while ( 2 )
  {
    switch ( v12 )
    {
      case 0u:
        if ( !*(_DWORD *)(v9 + 16) )
        {
          *(_DWORD *)(v9 + 8) = 16192;
          goto LABEL_25;
        }
        v6 = 16LL;
        while ( v18 < 0x10 )
        {
          if ( !v16 )
            goto LABEL_134;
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
          *(_DWORD *)(v9 + 32) = crc32(0LL, 0LL, 0LL, v13);
          LOWORD(v156) = -29921;
          *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), &v156, 2LL, v20);
          *(_DWORD *)(v9 + 8) = 16181;
          goto LABEL_22;
        }
        v21 = *(_QWORD *)(v9 + 40);
        if ( v21 )
          *(_DWORD *)(v21 + 64) = -1;
        if ( (*(_BYTE *)(v9 + 16) & 1) != 0
          && (v17 >> 8) + ((unsigned __int8)v17 << 8) == 31 * (((v17 >> 8) + ((unsigned __int8)v17 << 8)) / 0x1F) )
        {
          if ( (v17 & 0xF) != 8 )
            goto LABEL_32;
          v23 = *(_DWORD *)(v9 + 48);
          v18 -= 4;
          v17 >>= 4;
          v24 = (v17 & 0xF) + 8;
          if ( !v23 )
          {
            *(_DWORD *)(v9 + 48) = v24;
            v23 = (v17 & 0xF) + 8;
          }
          if ( v24 <= 0xF && v24 <= v23 )
          {
            *(_DWORD *)(v9 + 24) = 0;
            *(_DWORD *)(v9 + 28) = 1 << v24;
            InitOnceExecuteOnce(&InitOnce, cpu_check_features_forwarder, 0LL, 0LL);
            *(_DWORD *)(v9 + 32) = 1;
            *((_DWORD *)a1 + 19) = 1;
            *(_DWORD *)(v9 + 8) = ~BYTE1(v17) & 2 | 0x3F3D;
LABEL_22:
            v18 = 0;
            v17 = 0;
            goto LABEL_23;
          }
          v22 = "invalid window size";
        }
        else
        {
          v22 = "incorrect header check";
        }
        goto LABEL_40;
      case 1u:
        v6 = 16LL;
        while ( 2 )
        {
          if ( v18 < 0x10 )
          {
            if ( v16 )
            {
              v25 = *v15++ << v18;
              v17 += v25;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
            goto LABEL_134;
          }
          break;
        }
        *(_DWORD *)(v9 + 24) = v17;
        if ( (_BYTE)v17 != 8 )
        {
LABEL_32:
          v22 = "unknown compression method";
          goto LABEL_40;
        }
        if ( (v17 & 0xE000) != 0 )
        {
          v22 = "unknown header flags set";
          goto LABEL_40;
        }
        v26 = *(unsigned int **)(v9 + 40);
        if ( v26 )
          *v26 = (v17 >> 8) & 1;
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          LOBYTE(v156) = 8;
          BYTE1(v156) = BYTE1(v17);
          v27 = crc32(*(unsigned int *)(v9 + 32), &v156, 2LL, v13);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v27;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16182;
        v18 = 0;
        do
        {
          if ( !v16 )
            goto LABEL_134;
          --v16;
          v17 += *v15++ << v18;
          v18 += 8;
LABEL_55:
          Src = v15;
        }
        while ( v18 < 0x20 );
        v28 = *(_QWORD *)(v9 + 40);
        if ( v28 )
          *(_DWORD *)(v28 + 4) = v17;
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          v156 = v17;
          v29 = crc32(*(unsigned int *)(v9 + 32), &v156, 4LL, v13);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v29;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16183;
        v18 = 0;
        do
        {
          if ( !v16 )
            goto LABEL_134;
          --v16;
          v17 += *v15++ << v18;
          v18 += 8;
LABEL_65:
          Src = v15;
        }
        while ( v18 < 0x10 );
        v30 = *(_QWORD *)(v9 + 40);
        if ( v30 )
        {
          *(_DWORD *)(v30 + 8) = (unsigned __int8)v17;
          *(_DWORD *)(*(_QWORD *)(v9 + 40) + 12LL) = v17 >> 8;
        }
        if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
        {
          LOWORD(v156) = v17;
          v31 = crc32(*(unsigned int *)(v9 + 32), &v156, 2LL, v13);
          v15 = (unsigned __int8 *)Src;
          *(_DWORD *)(v9 + 32) = v31;
        }
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16184;
        v18 = 0;
LABEL_74:
        if ( (*(_DWORD *)(v9 + 24) & 0x400) != 0 )
        {
          while ( v18 < 0x10 )
          {
            if ( !v16 )
              goto LABEL_134;
            v33 = *v15++ << v18;
            v17 += v33;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v34 = *(_QWORD *)(v9 + 40);
          *(_DWORD *)(v9 + 80) = v17;
          if ( v34 )
            *(_DWORD *)(v34 + 24) = v17;
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            LOWORD(v156) = v17;
            *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), &v156, 2LL, v13);
          }
          v17 = 0;
          v18 = 0;
        }
        else
        {
          v32 = *(_QWORD *)(v9 + 40);
          if ( v32 )
            *(_QWORD *)(v32 + 16) = 0LL;
        }
        v15 = (unsigned __int8 *)Src;
        *(_DWORD *)(v9 + 8) = 16185;
LABEL_87:
        if ( (*(_DWORD *)(v9 + 24) & 0x400) != 0 )
        {
          v35 = *(_DWORD *)(v9 + 80);
          v36 = v16;
          if ( v35 <= v16 )
            v36 = *(_DWORD *)(v9 + 80);
          if ( v36 )
          {
            v37 = *(_QWORD *)(v9 + 40);
            if ( v37 )
            {
              v13 = *(unsigned __int8 **)(v37 + 16);
              if ( v13 )
              {
                v38 = *(_DWORD *)(v37 + 24);
                v39 = *(_DWORD *)(v37 + 28);
                v40 = v38 - v35;
                if ( v40 < v39 )
                {
                  if ( v36 + v40 <= v39 )
                    v41 = v36;
                  else
                    v41 = v39 - v40;
                  memcpy_0(&v13[v40], v15, v41);
                }
              }
            }
            if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
              *(_DWORD *)(v9 + 32) = crc32(*(unsigned int *)(v9 + 32), Src, v36, v13);
            v16 -= v36;
            v15 = (unsigned __int8 *)Src + v36;
            v35 = *(_DWORD *)(v9 + 80) - v36;
            Src = v15;
            *(_DWORD *)(v9 + 80) = v35;
          }
          if ( v35 )
            goto LABEL_134;
        }
        *(_DWORD *)(v9 + 80) = 0;
        *(_DWORD *)(v9 + 8) = 16186;
LABEL_104:
        if ( (*(_DWORD *)(v9 + 24) & 0x800) != 0 )
        {
          if ( !v16 )
            goto LABEL_134;
          v42 = 0;
          do
          {
            v43 = v42++;
            v44 = v15[v43];
            v45 = *(_QWORD *)(v9 + 40);
            if ( v45 )
            {
              v46 = *(_QWORD *)(v45 + 32);
              if ( v46 )
              {
                v47 = *(unsigned int *)(v9 + 80);
                if ( (unsigned int)v47 < *(_DWORD *)(v45 + 40) )
                {
                  *(_BYTE *)(v47 + v46) = v44;
                  ++*(_DWORD *)(v9 + 80);
                }
              }
            }
          }
          while ( v44 && v42 < v16 );
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v48 = crc32(*(unsigned int *)(v9 + 32), v15, v42, v13);
            v15 = (unsigned __int8 *)Src;
            *(_DWORD *)(v9 + 32) = v48;
          }
          v16 -= v42;
          v15 += v42;
          Src = v15;
          if ( v44 )
            goto LABEL_134;
        }
        else
        {
          v49 = *(_QWORD *)(v9 + 40);
          if ( v49 )
            *(_QWORD *)(v49 + 32) = 0LL;
        }
        *(_DWORD *)(v9 + 80) = 0;
        *(_DWORD *)(v9 + 8) = 16187;
LABEL_121:
        if ( (*(_DWORD *)(v9 + 24) & 0x1000) != 0 )
        {
          if ( !v16 )
            goto LABEL_134;
          v50 = 0;
          do
          {
            v51 = v50++;
            v52 = v15[v51];
            v53 = *(_QWORD *)(v9 + 40);
            if ( v53 )
            {
              v54 = *(_QWORD *)(v53 + 48);
              if ( v54 )
              {
                v55 = *(unsigned int *)(v9 + 80);
                if ( (unsigned int)v55 < *(_DWORD *)(v53 + 56) )
                {
                  *(_BYTE *)(v55 + v54) = v52;
                  ++*(_DWORD *)(v9 + 80);
                }
              }
            }
          }
          while ( v52 && v50 < v16 );
          if ( (*(_DWORD *)(v9 + 24) & 0x200) != 0 && (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v56 = crc32(*(unsigned int *)(v9 + 32), v15, v50, v13);
            v15 = (unsigned __int8 *)Src;
            *(_DWORD *)(v9 + 32) = v56;
          }
          v16 -= v50;
          v15 += v50;
          Src = v15;
          if ( v52 )
            goto LABEL_134;
        }
        else
        {
          v60 = *(_QWORD *)(v9 + 40);
          if ( v60 )
            *(_QWORD *)(v60 + 48) = 0LL;
        }
        v13 = v161;
        v11 = v157;
        *(_DWORD *)(v9 + 8) = 16188;
LABEL_148:
        if ( (*(_DWORD *)(v9 + 24) & 0x200) == 0 )
          goto LABEL_157;
        v6 = 16LL;
        while ( v18 < 0x10 )
        {
          if ( !v16 )
            goto LABEL_134;
          v61 = *v15++ << v18;
          v17 += v61;
          Src = v15;
          --v16;
          v18 += 8;
        }
        if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && v17 != *(unsigned __int16 *)(v9 + 32) )
        {
          v22 = "header crc mismatch";
          goto LABEL_40;
        }
        v17 = 0;
        v18 = 0;
LABEL_157:
        v62 = *(_QWORD *)(v9 + 40);
        if ( v62 )
        {
          *(_DWORD *)(v62 + 60) = (*(int *)(v9 + 24) >> 9) & 1;
          *(_DWORD *)(*(_QWORD *)(v9 + 40) + 64LL) = 1;
        }
        v63 = crc32(0LL, 0LL, 0LL, v13);
        *(_DWORD *)(v9 + 32) = v63;
        *((_DWORD *)a1 + 19) = v63;
        *(_DWORD *)(v9 + 8) = 16191;
LABEL_23:
        v15 = (unsigned __int8 *)Src;
        goto LABEL_24;
      case 2u:
        v158 = v17;
        goto LABEL_55;
      case 3u:
        v158 = v17;
        goto LABEL_65;
      case 4u:
        goto LABEL_74;
      case 5u:
        goto LABEL_87;
      case 6u:
        goto LABEL_104;
      case 7u:
        goto LABEL_121;
      case 8u:
        goto LABEL_148;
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
            goto LABEL_134;
          }
          break;
        }
        v65 = _byteswap_ulong(v17);
        *(_DWORD *)(v9 + 32) = v65;
        *((_DWORD *)a1 + 19) = v65;
        v18 = 0;
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16190;
LABEL_164:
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
        v13 = v161;
        *(_DWORD *)(v9 + 32) = 1;
        *((_DWORD *)a1 + 19) = 1;
        *(_DWORD *)(v9 + 8) = 16191;
LABEL_166:
        if ( (unsigned int)(v2 - 5) <= 1 )
          goto LABEL_134;
LABEL_167:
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
              goto LABEL_134;
            v67 = *v15++ << v18;
            v17 += v67;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v68 = v17;
          v69 = v17 >> 1;
          *(_DWORD *)(v9 + 12) = v68 & 1;
          if ( (v69 & 3) != 0 )
          {
            switch ( v69 & 3 )
            {
              case 1u:
                *(_DWORD *)(v9 + 112) = 9;
                *(_QWORD *)(v9 + 96) = &unk_1803B6B00;
                *(_QWORD *)(v9 + 104) = &unk_1803B6A80;
                *(_DWORD *)(v9 + 116) = 5;
                *(_DWORD *)(v9 + 8) = 16199;
                if ( v2 == 6 )
                {
                  v17 = v69 >> 2;
                  v18 -= 3;
                  goto LABEL_134;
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
          v17 = v69 >> 2;
          v18 -= 3;
        }
        goto LABEL_25;
      case 0xAu:
        goto LABEL_164;
      case 0xBu:
        goto LABEL_166;
      case 0xCu:
        goto LABEL_167;
      case 0xDu:
        v70 = v18 & 7;
        v17 >>= v70;
        v18 -= v70;
        while ( 2 )
        {
          if ( v18 < 0x20 )
          {
            if ( v16 )
            {
              v71 = *v15++ << v18;
              v17 += v71;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
            goto LABEL_134;
          }
          break;
        }
        if ( (unsigned __int16)v17 != ~v17 >> 16 )
        {
          v22 = "invalid stored block lengths";
LABEL_40:
          a1[4] = (void *)v22;
          *(_DWORD *)(v9 + 8) = 16209;
          goto LABEL_25;
        }
        *(_DWORD *)(v9 + 80) = (unsigned __int16)v17;
        v17 = 0;
        *(_DWORD *)(v9 + 8) = 16194;
        v18 = 0;
        if ( v2 == 6 )
          goto LABEL_134;
LABEL_189:
        *(_DWORD *)(v9 + 8) = 16195;
LABEL_190:
        v72 = *(_DWORD *)(v9 + 80);
        if ( v72 )
        {
          v73 = v16;
          if ( v72 <= v16 )
            v73 = *(_DWORD *)(v9 + 80);
          if ( v73 > v11 )
            v73 = v11;
          if ( !v73 )
            goto LABEL_134;
          memcpy_0(v13, v15, v73);
          v16 -= v73;
          v15 = (unsigned __int8 *)Src + v73;
          v157 -= v73;
          v13 = &v161[v73];
          *(_DWORD *)(v9 + 80) -= v73;
          Src = v15;
          v161 = v13;
          goto LABEL_197;
        }
        *(_DWORD *)(v9 + 8) = 16191;
        goto LABEL_25;
      case 0xEu:
        goto LABEL_189;
      case 0xFu:
        goto LABEL_190;
      case 0x10u:
        while ( 2 )
        {
          if ( v18 < 0xE )
          {
            if ( v16 )
            {
              v74 = *v15++ << v18;
              v17 += v74;
              Src = v15;
              --v16;
              v18 += 8;
              continue;
            }
LABEL_134:
            v11 = v164;
LABEL_135:
            v57 = v165;
            goto LABEL_136;
          }
          break;
        }
        v75 = v17;
        v18 -= 14;
        v76 = v17 >> 5;
        v77 = v76;
        v78 = (v75 & 0x1F) + 257;
        v76 >>= 5;
        *(_DWORD *)(v9 + 124) = v78;
        v79 = v76 & 0xF;
        v17 = v76 >> 4;
        v80 = (v77 & 0x1F) + 1;
        *(_DWORD *)(v9 + 128) = v80;
        *(_DWORD *)(v9 + 120) = v79 + 4;
        if ( v78 > 0x11E || v80 > 0x1E )
        {
          v22 = "too many length or distance symbols";
          goto LABEL_40;
        }
        *(_DWORD *)(v9 + 132) = 0;
        *(_DWORD *)(v9 + 8) = 16197;
LABEL_206:
        v81 = *(unsigned int *)(v9 + 132);
        while ( (unsigned int)v81 < *(_DWORD *)(v9 + 120) )
        {
          while ( v18 < 3 )
          {
            if ( !v16 )
              goto LABEL_134;
            v82 = *v15++ << v18;
            v17 += v82;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v83 = v17 & 7;
          v17 >>= 3;
          *(_WORD *)(v9 + 2LL * (unsigned __int16)word_1803E0C90[*(unsigned int *)(v9 + 132)] + 144) = v83;
          v81 = (unsigned int)(*(_DWORD *)(v9 + 132) + 1);
          *(_DWORD *)(v9 + 132) = v81;
          v18 -= 3;
        }
        while ( (unsigned int)v81 < 0x13 )
        {
          *(_WORD *)(v9 + 2LL * (unsigned __int16)word_1803E0C90[v81] + 144) = 0;
          v81 = (unsigned int)(*(_DWORD *)(v9 + 132) + 1);
          *(_DWORD *)(v9 + 132) = v81;
        }
        *(_DWORD *)(v9 + 112) = 7;
        *(_QWORD *)(v9 + 96) = v9 + 1360;
        *(_QWORD *)(v9 + 136) = v9 + 1360;
        v84 = inflate_table(0, (int)v9 + 144, 19, (int)v9 + 136, v9 + 112, v9 + 784);
        v15 = (unsigned __int8 *)Src;
        v165 = v84;
        if ( v84 )
        {
          v85 = "invalid code lengths set";
          goto LABEL_217;
        }
        *(_DWORD *)(v9 + 132) = 0;
        *(_DWORD *)(v9 + 8) = 16198;
LABEL_219:
        if ( *(_DWORD *)(v9 + 132) < (unsigned int)(*(_DWORD *)(v9 + 124) + *(_DWORD *)(v9 + 128)) )
        {
          do
          {
            v86 = *(_QWORD *)(v9 + 96);
            v87 = *(_DWORD *)(v86 + 4LL * (v17 & ((1 << *(_DWORD *)(v9 + 112)) - 1)));
            for ( i = v87 >> 8; ; i = v87 >> 8 )
            {
              v158 = v87;
              if ( (unsigned __int8)i <= v18 )
                break;
              if ( !v16 )
                goto LABEL_134;
              v89 = *v15++ << v18;
              v17 += v89;
              --v16;
              v90 = (1 << *(_DWORD *)(v9 + 112)) - 1;
              Src = v15;
              v18 += 8;
              v87 = *(_DWORD *)(v86 + 4LL * (v17 & v90));
            }
            v6 = 16LL;
            if ( HIWORD(v87) >= 0x10u )
            {
              if ( HIWORD(v87) == 16 )
              {
                v91 = BYTE1(v87) + 2;
                while ( v18 < v91 )
                {
                  if ( !v16 )
                    goto LABEL_134;
                  v92 = *v15++ << v18;
                  v17 += v92;
                  Src = v15;
                  --v16;
                  v18 += 8;
                }
                v93 = *(_DWORD *)(v9 + 132);
                v18 -= BYTE1(v158);
                v17 >>= SBYTE1(v158);
                if ( !v93 )
                {
LABEL_249:
                  a1[4] = "invalid bit length repeat";
                  *(_DWORD *)(v9 + 8) = 16209;
                  break;
                }
                v18 -= 2;
                v94 = v17 & 3;
                v17 >>= 2;
                v95 = v94 + 3;
                v96 = *(_WORD *)(v9 + 2LL * (unsigned int)(v93 - 1) + 144);
              }
              else
              {
                if ( HIWORD(v158) == 17 )
                {
                  while ( v18 < (unsigned int)BYTE1(v158) + 3 )
                  {
                    if ( !v16 )
                      goto LABEL_134;
                    v97 = *v15++ << v18;
                    v17 += v97;
                    Src = v15;
                    --v16;
                    v18 += 8;
                  }
                  v96 = 0;
                  v98 = v17 >> SBYTE1(v158);
                  v99 = -3;
                  v95 = (v98 & 7) + 3;
                  v17 = v98 >> 3;
                }
                else
                {
                  while ( v18 < (unsigned int)BYTE1(v158) + 7 )
                  {
                    if ( !v16 )
                      goto LABEL_134;
                    v100 = *v15++ << v18;
                    v17 += v100;
                    Src = v15;
                    --v16;
                    v18 += 8;
                  }
                  v96 = 0;
                  v101 = v17 >> SBYTE1(v158);
                  v99 = -7;
                  v95 = (v101 & 0x7F) + 11;
                  v17 = v101 >> 7;
                }
                v18 += v99 - BYTE1(v158);
              }
              v6 = *(unsigned int *)(v9 + 132);
              if ( (int)v6 + v95 > (unsigned int)(*(_DWORD *)(v9 + 128) + *(_DWORD *)(v9 + 124)) )
                goto LABEL_249;
              do
              {
                *(_WORD *)(v9 + 2LL * (unsigned int)v6 + 144) = v96;
                v6 = (unsigned int)(*(_DWORD *)(v9 + 132) + 1);
                *(_DWORD *)(v9 + 132) = v6;
                --v95;
              }
              while ( v95 );
            }
            else
            {
              v18 -= BYTE1(v87);
              v17 >>= SBYTE1(v87);
              *(_WORD *)(v9 + 2LL * (unsigned int)(*(_DWORD *)(v9 + 132))++ + 144) = HIWORD(v87);
              v6 = *(unsigned int *)(v9 + 132);
            }
          }
          while ( (unsigned int)v6 < *(_DWORD *)(v9 + 128) + *(_DWORD *)(v9 + 124) );
        }
        if ( *(_DWORD *)(v9 + 8) == 16209 )
          goto LABEL_24;
        if ( !*(_WORD *)(v9 + 656) )
        {
          v85 = "invalid code -- missing end-of-block";
          goto LABEL_217;
        }
        v102 = *(_DWORD *)(v9 + 124);
        *(_QWORD *)(v9 + 96) = v9 + 1360;
        *(_QWORD *)(v9 + 136) = v9 + 1360;
        *(_DWORD *)(v9 + 112) = 10;
        v165 = inflate_table(1, (int)v9 + 144, v102, (int)v9 + 136, v9 + 112, v9 + 784);
        if ( v165 )
        {
          v103 = "invalid literal/lengths set";
          goto LABEL_255;
        }
        v104 = *(_DWORD *)(v9 + 128);
        *(_QWORD *)(v9 + 104) = *(_QWORD *)(v9 + 136);
        v105 = *(_DWORD *)(v9 + 124) + 72;
        *(_DWORD *)(v9 + 116) = 9;
        v165 = inflate_table(2, (int)v9 + 2 * v105, v104, (int)v9 + 136, v9 + 116, v9 + 784);
        if ( v165 )
        {
          v103 = "invalid distances set";
LABEL_255:
          v15 = (unsigned __int8 *)Src;
          v11 = v157;
          a1[4] = (void *)v103;
          *(_DWORD *)(v9 + 8) = 16209;
LABEL_24:
          v13 = v161;
          goto LABEL_25;
        }
        v58 = a2;
        *(_DWORD *)(v9 + 8) = 16199;
        if ( a2 == 6 )
        {
          v11 = v164;
          v57 = 0;
          goto LABEL_137;
        }
        v15 = (unsigned __int8 *)Src;
        v13 = v161;
        v14 = v164;
        v11 = v157;
LABEL_260:
        *(_DWORD *)(v9 + 8) = 16200;
LABEL_261:
        if ( v16 >= 0xF && v11 >= 0x104 )
        {
          v106 = v162;
          *((_DWORD *)a1 + 6) = v11;
          *a1 = v15;
          *((_DWORD *)a1 + 2) = v16;
          *v106 = v13;
          *(_DWORD *)(v9 + 72) = v17;
          *(_DWORD *)(v9 + 76) = v18;
          inflate_fast_chunk_(a1, v14, v6);
          v107 = *(_DWORD *)(v9 + 8) == 16191;
          v13 = *v106;
          v15 = (unsigned __int8 *)*a1;
          v11 = *((_DWORD *)a1 + 6);
          v16 = *((_DWORD *)a1 + 2);
          v17 = *(_DWORD *)(v9 + 72);
          v18 = *(_DWORD *)(v9 + 76);
          v161 = *v106;
          Src = v15;
          v157 = v11;
          if ( v107 )
            *(_DWORD *)(v9 + 9060) = -1;
          goto LABEL_25;
        }
        v108 = *(_DWORD *)(v9 + 112);
        v109 = *(_QWORD *)(v9 + 96);
        *(_DWORD *)(v9 + 9060) = 0;
        for ( j = *(_DWORD *)(v109 + 4LL * (v17 & ((1 << v108) - 1)));
              BYTE1(j) > v18;
              j = *(_DWORD *)(v109 + 4LL * (v17 & ((1 << v112) - 1))) )
        {
          if ( !v16 )
            goto LABEL_134;
          v111 = *v15++ << v18;
          v112 = *(_DWORD *)(v9 + 112);
          v17 += v111;
          --v16;
          Src = v15;
          v18 += 8;
        }
        if ( (_BYTE)j && (j & 0xF0) == 0 )
        {
          v158 = j;
          v113 = j;
          v114 = BYTE1(j);
          v115 = j;
          v116 = HIWORD(j);
          while ( 1 )
          {
            j = *(_DWORD *)(v109 + 4LL * (v116 + ((v17 & ((1 << (v114 + v115)) - 1)) >> v114)));
            v6 = v114 + (unsigned int)BYTE1(j);
            if ( (unsigned int)v6 <= v18 )
              break;
            if ( !v16 )
              goto LABEL_134;
            v117 = *v15;
            v114 = BYTE1(v158);
            ++v15;
            --v16;
            v17 += v117 << v18;
            Src = v15;
            v116 = HIWORD(v158);
            v18 += 8;
            v115 = v113;
          }
          v17 >>= SBYTE1(v158);
          v18 -= BYTE1(v158);
          *(_DWORD *)(v9 + 9060) = BYTE1(v158);
        }
        *(_DWORD *)(v9 + 9060) += BYTE1(j);
        v17 >>= SBYTE1(j);
        v18 -= BYTE1(j);
        *(_DWORD *)(v9 + 80) = HIWORD(j);
        if ( !(_BYTE)j )
        {
          *(_DWORD *)(v9 + 8) = 16205;
          goto LABEL_24;
        }
        if ( (j & 0x20) != 0 )
        {
          *(_DWORD *)(v9 + 9060) = -1;
          *(_DWORD *)(v9 + 8) = 16191;
          goto LABEL_24;
        }
        if ( (j & 0x40) != 0 )
        {
          v85 = "invalid literal/length code";
LABEL_217:
          a1[4] = (void *)v85;
          *(_DWORD *)(v9 + 8) = 16209;
          goto LABEL_24;
        }
        *(_DWORD *)(v9 + 8) = 16201;
        *(_DWORD *)(v9 + 88) = j & 0xF;
LABEL_283:
        v118 = *(_DWORD *)(v9 + 88);
        if ( v118 )
        {
          while ( v18 < v118 )
          {
            if ( !v16 )
              goto LABEL_134;
            v119 = *v15++ << v18;
            v17 += v119;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v18 -= v118;
          v120 = v17 & ((1 << v118) - 1);
          v17 >>= v118;
          *(_DWORD *)(v9 + 80) += v120;
          *(_DWORD *)(v9 + 9060) += v118;
        }
        *(_DWORD *)(v9 + 9064) = *(_DWORD *)(v9 + 80);
        *(_DWORD *)(v9 + 8) = 16202;
LABEL_290:
        v121 = *(_QWORD *)(v9 + 104);
        for ( k = *(_DWORD *)(v121 + 4LL * (v17 & ((1 << *(_DWORD *)(v9 + 116)) - 1)));
              BYTE1(k) > v18;
              k = *(_DWORD *)(v121 + 4LL * (v17 & ((1 << v124) - 1))) )
        {
          if ( !v16 )
            goto LABEL_134;
          v123 = *v15++ << v18;
          v124 = *(_DWORD *)(v9 + 116);
          v17 += v123;
          --v16;
          Src = v15;
          v18 += 8;
        }
        if ( (k & 0xF0) == 0 )
        {
          v158 = k;
          v125 = k;
          v126 = BYTE1(k);
          v127 = k;
          v128 = HIWORD(k);
          while ( 1 )
          {
            k = *(_DWORD *)(v121 + 4LL * (v128 + ((v17 & ((1 << (v126 + v127)) - 1)) >> v126)));
            v6 = v126 + (unsigned int)BYTE1(k);
            if ( (unsigned int)v6 <= v18 )
              break;
            if ( !v16 )
              goto LABEL_134;
            v129 = *v15;
            v126 = BYTE1(v158);
            ++v15;
            --v16;
            v17 += v129 << v18;
            Src = v15;
            v128 = HIWORD(v158);
            v18 += 8;
            v127 = v125;
          }
          v17 >>= SBYTE1(v158);
          v18 -= BYTE1(v158);
          *(_DWORD *)(v9 + 9060) += BYTE1(v158);
        }
        v13 = v161;
        *(_DWORD *)(v9 + 9060) += BYTE1(k);
        v18 -= BYTE1(k);
        v17 >>= SBYTE1(k);
        if ( (k & 0x40) != 0 )
        {
          v22 = "invalid distance code";
          goto LABEL_40;
        }
        v14 = v164;
        *(_DWORD *)(v9 + 84) = HIWORD(k);
        *(_DWORD *)(v9 + 8) = 16203;
        *(_DWORD *)(v9 + 88) = k & 0xF;
LABEL_303:
        v130 = *(_DWORD *)(v9 + 88);
        if ( v130 )
        {
          while ( v18 < v130 )
          {
            if ( !v16 )
              goto LABEL_134;
            v131 = *v15++ << v18;
            v17 += v131;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v18 -= v130;
          v132 = v17 & ((1 << v130) - 1);
          v17 >>= v130;
          *(_DWORD *)(v9 + 84) += v132;
          *(_DWORD *)(v9 + 9060) += v130;
        }
        *(_DWORD *)(v9 + 8) = 16204;
LABEL_310:
        if ( !v11 )
          goto LABEL_134;
        v133 = *(unsigned int *)(v9 + 84);
        if ( (unsigned int)v133 <= v14 - v11 )
        {
          v138 = *(_DWORD *)(v9 + 80);
          if ( v138 > v11 )
            v138 = v11;
          v139 = v138;
          if ( v11 < 0x30 )
          {
            if ( v138 )
            {
              do
              {
                *v13 = v13[-v133];
                ++v13;
                --v139;
              }
              while ( v139 );
            }
            goto LABEL_336;
          }
          if ( (unsigned int)v133 < v138 && (unsigned int)v133 < 0x10 )
          {
            v140 = chunkset_core(v13, (unsigned int)v133, v138);
            goto LABEL_342;
          }
          v137 = &v13[-v133];
        }
        else
        {
          v134 = v133 - (v14 - v11);
          if ( v134 > *(_DWORD *)(v9 + 56) && *(_DWORD *)(v9 + 9056) )
          {
            v22 = "invalid distance too far back";
            goto LABEL_40;
          }
          v135 = *(_DWORD *)(v9 + 60);
          if ( v134 <= v135 )
          {
            v136 = v135 - v134;
          }
          else
          {
            v134 -= v135;
            v136 = *(_DWORD *)(v9 + 52) - v134;
          }
          v137 = (unsigned __int8 *)(*(_QWORD *)(v9 + 64) + v136);
          v138 = *(_DWORD *)(v9 + 80);
          if ( v134 <= v138 )
            v138 = v134;
          if ( v138 > v11 )
            v138 = v11;
          if ( v11 < 0x10 )
          {
            if ( (v138 & 8) != 0 )
            {
              *(_QWORD *)v13 = *(_QWORD *)v137;
              v13 += 8;
              v137 += 8;
            }
            if ( (v138 & 4) != 0 )
            {
              *(_DWORD *)v13 = *(_DWORD *)v137;
              v13 += 4;
              v137 += 4;
            }
            if ( (v138 & 2) != 0 )
            {
              *(_WORD *)v13 = *(_WORD *)v137;
              v13 += 2;
              v137 += 2;
            }
            if ( (v138 & 1) != 0 )
              *v13++ = *v137;
LABEL_336:
            v161 = v13;
            goto LABEL_343;
          }
        }
        v140 = chunkcopy_core(v13, v137, v138);
LABEL_342:
        v161 = (unsigned __int8 *)v140;
LABEL_343:
        v13 = v161;
        v11 -= v138;
        v107 = *(_DWORD *)(v9 + 80) == v138;
        *(_DWORD *)(v9 + 80) -= v138;
        v157 = v11;
        if ( v107 )
LABEL_344:
          *(_DWORD *)(v9 + 8) = 16200;
LABEL_25:
        v12 = *(_DWORD *)(v9 + 8) - 16180;
        if ( v12 > 0x1F )
          return 4294967294LL;
        v14 = v164;
        v2 = a2;
        continue;
      case 0x11u:
        goto LABEL_206;
      case 0x12u:
        goto LABEL_219;
      case 0x13u:
        goto LABEL_260;
      case 0x14u:
        goto LABEL_261;
      case 0x15u:
        goto LABEL_283;
      case 0x16u:
        goto LABEL_290;
      case 0x17u:
        goto LABEL_303;
      case 0x18u:
        goto LABEL_310;
      case 0x19u:
        if ( !v11 )
          goto LABEL_134;
        *v13++ = *(_BYTE *)(v9 + 80);
        --v11;
        v161 = v13;
        v157 = v11;
        goto LABEL_344;
      case 0x1Au:
        if ( *(_DWORD *)(v9 + 16) )
        {
          while ( v18 < 0x20 )
          {
            if ( !v16 )
              goto LABEL_134;
            v141 = *v15++ << v18;
            v17 += v141;
            Src = v15;
            --v16;
            v18 += 8;
          }
          v142 = v14 - v11;
          *((_DWORD *)a1 + 7) += v142;
          *(_DWORD *)(v9 + 36) += v142;
          if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && v142 )
          {
            v143 = *(unsigned int *)(v9 + 32);
            v144 = &v13[-v142];
            if ( *(_DWORD *)(v9 + 24) )
              v145 = crc32(v143, v144, v142, v13);
            else
              v145 = adler32_z(v143, v144);
            v15 = (unsigned __int8 *)Src;
            v13 = v161;
            *(_DWORD *)(v9 + 32) = v145;
            *((_DWORD *)a1 + 19) = v145;
          }
          v164 = v11;
          if ( (*(_BYTE *)(v9 + 16) & 4) != 0 )
          {
            v146 = v17;
            if ( !*(_DWORD *)(v9 + 24) )
              v146 = _byteswap_ulong(v17);
            if ( v146 != *(_DWORD *)(v9 + 32) )
            {
              v147 = "incorrect data check";
LABEL_364:
              a1[4] = (void *)v147;
              *(_DWORD *)(v9 + 8) = 16209;
LABEL_197:
              v11 = v157;
              goto LABEL_25;
            }
          }
          v17 = 0;
          v18 = 0;
        }
        else
        {
          v11 = v164;
        }
        *(_DWORD *)(v9 + 8) = 16207;
LABEL_367:
        if ( !*(_DWORD *)(v9 + 16) || !*(_DWORD *)(v9 + 24) )
          goto LABEL_378;
        while ( v18 < 0x20 )
        {
          if ( !v16 )
            goto LABEL_135;
          v148 = *v15++ << v18;
          v17 += v148;
          Src = v15;
          --v16;
          v18 += 8;
        }
        if ( (*(_BYTE *)(v9 + 16) & 4) != 0 && v17 != *(_DWORD *)(v9 + 36) )
        {
          v147 = "incorrect length check";
          goto LABEL_364;
        }
        v17 = 0;
        v18 = 0;
LABEL_378:
        *(_DWORD *)(v9 + 8) = 16208;
LABEL_380:
        v57 = 1;
LABEL_136:
        v58 = a2;
LABEL_137:
        a1[2] = v161;
        *((_DWORD *)a1 + 6) = v157;
        *a1 = Src;
        *((_DWORD *)a1 + 2) = v16;
        *(_DWORD *)(v9 + 72) = v17;
        *(_DWORD *)(v9 + 76) = v18;
        if ( !*(_DWORD *)(v9 + 52)
          && (v11 == *((_DWORD *)a1 + 6) || *(int *)(v9 + 8) >= 16209 || *(int *)(v9 + 8) >= 16206 && v58 == 4)
          || !(unsigned int)updatewindow(a1, a1[2], v11 - *((_DWORD *)a1 + 6)) )
        {
          v149 = v11 - *((_DWORD *)a1 + 6);
          v150 = v159 - *((_DWORD *)a1 + 2);
          *((_DWORD *)a1 + 3) += v150;
          *((_DWORD *)a1 + 7) += v149;
          *(_DWORD *)(v9 + 36) += v149;
          v107 = (*(_BYTE *)(v9 + 16) & 4) == 0;
          v159 = v150;
          if ( !v107 && v149 )
          {
            v151 = *(unsigned int *)(v9 + 32);
            v152 = (unsigned __int8 *)a1[2] - v149;
            if ( *(_DWORD *)(v9 + 24) )
              v153 = crc32(v151, v152, v149, v150);
            else
              v153 = adler32_z(v151, v152);
            LODWORD(v150) = v159;
            *(_DWORD *)(v9 + 32) = v153;
            *((_DWORD *)a1 + 19) = v153;
          }
          v154 = 128;
          if ( *(_DWORD *)(v9 + 8) != 16191 )
            v154 = 0;
          if ( *(_DWORD *)(v9 + 8) == 16199 || (v155 = 0, *(_DWORD *)(v9 + 8) == 16194) )
            v155 = 256;
          *((_DWORD *)a1 + 18) = (*(_DWORD *)(v9 + 12) != 0 ? 0x40 : 0) + v154 + v155 + *(_DWORD *)(v9 + 76);
          if ( (!(_DWORD)v150 && !v149 || a2 == 4) && !v57 )
            return (unsigned int)-5;
          return v57;
        }
        else
        {
          *(_DWORD *)(v9 + 8) = 16210;
          return 4294967292LL;
        }
      case 0x1Bu:
        v11 = v164;
        goto LABEL_367;
      case 0x1Cu:
        v11 = v164;
        goto LABEL_380;
      case 0x1Du:
        v11 = v164;
        v57 = -3;
        goto LABEL_136;
      case 0x1Eu:
        return 4294967292LL;
      default:
        return 4294967294LL;
    }
  }
}

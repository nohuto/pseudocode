/*
 * XREFs of LfsFlushLfcb
 * Callers:
 *     LfsFlushLfcbCallout
 * Callees:
 *     _guard_dispatch_icall
 *     LfsComputeLogPageChecksum
 *     LfsDeallocateLbcb
 *     LfsFindFirstIo
 *     LfsFlushLfcbPriv
 *     LfsIncrementFailedFlushCount
 *     LfsPrepareToWriteHeadOfTheLog
 *     LfsReleaseLfcb
 *     memmove
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  char v12; // r8
  __int64 v13; // rax
  __int64 v14; // r13
  char v15; // dl
  __int64 v16; // r10
  ULONG *v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // r9d
  LARGE_INTEGER v23; // r11
  __int64 v24; // rax
  unsigned int *v25; // r11
  unsigned int i; // r9d
  unsigned __int16 *v27; // rdx
  __int64 v28; // rax
  unsigned int v29; // eax
  char v30; // dl
  __int64 v31; // rax
  LARGE_INTEGER v32; // r8
  char v33; // cl
  bool v34; // zf
  NTSTATUS Status; // r8d
  unsigned __int16 *v36; // rax
  __int64 v37; // rax
  _ERESOURCE *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rdx
  unsigned __int16 *v42; // r10
  int v43; // ecx
  unsigned __int64 v44; // r9
  signed __int64 v45; // rdx
  signed __int64 v46; // r9
  LARGE_INTEGER v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // r9d
  LARGE_INTEGER v51; // r11
  LARGE_INTEGER v52; // rax
  unsigned __int16 *v53; // rcx
  size_t v54; // r8
  int v55; // r11d
  __int64 v56; // rax
  LARGE_INTEGER v57; // rax
  NTSTATUS v58; // r14d
  __int64 v59; // rcx
  __int64 v60; // rax
  unsigned __int16 *v61; // r8
  unsigned __int16 *v62; // rdx
  void (__fastcall *v63)(_QWORD, _QWORD); // r8
  LARGE_INTEGER v64; // r10
  LARGE_INTEGER v65; // rdx
  unsigned int v66; // r8d
  bool v67; // cc
  __int64 v68; // r9
  unsigned __int16 **v69; // r9
  unsigned __int16 **v70; // rax
  __int64 v71; // r9
  __int64 *v72; // rcx
  __int64 **v73; // rax
  __int64 v74; // r8
  LARGE_INTEGER *v75; // rbx
  LARGE_INTEGER v76; // rax
  _DWORD *v77; // rdx
  ULONG *v78; // rcx
  int v79; // r8d
  __int64 v80; // rcx
  __int64 v81; // r9
  __int64 v82; // r10
  __int64 v83; // rcx
  unsigned __int64 v84; // r11
  unsigned __int64 v85; // r9
  unsigned int v86; // edx
  ULONG v87; // ecx
  __int64 v88; // rbx
  __int64 *v89; // rbx
  __int64 v90; // rdi
  _KEVENT *v91; // rcx
  _QWORD *v92; // rsi
  __int64 v93; // rax
  _QWORD *v94; // rdx
  _QWORD *v95; // rcx
  unsigned __int16 **v96; // rax
  unsigned __int16 *v97; // rdx
  unsigned __int16 ***v98; // rcx
  unsigned __int16 *v99; // rcx
  __int64 v100; // rdx
  char v101; // [rsp+50h] [rbp-218h]
  char v102; // [rsp+51h] [rbp-217h]
  unsigned int v103; // [rsp+54h] [rbp-214h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+59h] [rbp-20Fh]
  unsigned int v106; // [rsp+5Ch] [rbp-20Ch]
  int v107; // [rsp+5Ch] [rbp-20Ch]
  ULONG v108; // [rsp+5Ch] [rbp-20Ch]
  NTSTATUS v109; // [rsp+60h] [rbp-208h]
  unsigned int v110; // [rsp+64h] [rbp-204h]
  signed int v111; // [rsp+68h] [rbp-200h]
  NTSTATUS v112; // [rsp+6Ch] [rbp-1FCh]
  NTSTATUS v113; // [rsp+70h] [rbp-1F8h] BYREF
  unsigned __int16 *v114; // [rsp+78h] [rbp-1F0h]
  LARGE_INTEGER v115; // [rsp+80h] [rbp-1E8h]
  char v116; // [rsp+88h] [rbp-1E0h]
  NTSTATUS v117; // [rsp+8Ch] [rbp-1DCh]
  unsigned int v118; // [rsp+90h] [rbp-1D8h]
  int v119; // [rsp+94h] [rbp-1D4h]
  unsigned int v120; // [rsp+98h] [rbp-1D0h] BYREF
  _DWORD Length[3]; // [rsp+9Ch] [rbp-1CCh]
  ULONG *v122; // [rsp+A8h] [rbp-1C0h]
  LARGE_INTEGER v123; // [rsp+B0h] [rbp-1B8h]
  int v124; // [rsp+B8h] [rbp-1B0h]
  __int64 v125; // [rsp+C0h] [rbp-1A8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1A0h]
  unsigned __int16 *v127; // [rsp+D0h] [rbp-198h]
  unsigned int v128; // [rsp+D8h] [rbp-190h]
  _QWORD *v129; // [rsp+E0h] [rbp-188h] BYREF
  unsigned __int16 **v130; // [rsp+E8h] [rbp-180h]
  ULONG v131; // [rsp+F0h] [rbp-178h]
  int v132; // [rsp+F4h] [rbp-174h]
  LARGE_INTEGER v133; // [rsp+F8h] [rbp-170h] BYREF
  int v134; // [rsp+100h] [rbp-168h]
  LARGE_INTEGER v135; // [rsp+108h] [rbp-160h]
  LARGE_INTEGER v136; // [rsp+110h] [rbp-158h]
  unsigned int v137; // [rsp+118h] [rbp-150h]
  int v138; // [rsp+11Ch] [rbp-14Ch]
  NTSTATUS v139; // [rsp+120h] [rbp-148h]
  int v140; // [rsp+124h] [rbp-144h]
  __int64 v141; // [rsp+128h] [rbp-140h]
  LARGE_INTEGER v142; // [rsp+130h] [rbp-138h] BYREF
  void *v143; // [rsp+138h] [rbp-130h] BYREF
  int v144; // [rsp+140h] [rbp-128h]
  LARGE_INTEGER StartingOffset; // [rsp+148h] [rbp-120h] BYREF
  unsigned int v146; // [rsp+150h] [rbp-118h] BYREF
  unsigned __int16 *v147; // [rsp+158h] [rbp-110h]
  __int64 v148; // [rsp+160h] [rbp-108h]
  int v149; // [rsp+168h] [rbp-100h]
  NTSTATUS v150; // [rsp+16Ch] [rbp-FCh]
  int v151; // [rsp+170h] [rbp-F8h]
  _DWORD *v152; // [rsp+178h] [rbp-F0h] BYREF
  __int64 v153; // [rsp+180h] [rbp-E8h]
  unsigned __int16 *v154; // [rsp+188h] [rbp-E0h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-D8h] BYREF
  __int64 v156; // [rsp+198h] [rbp-D0h]
  __int64 v157; // [rsp+1A0h] [rbp-C8h]
  __int64 v158; // [rsp+1A8h] [rbp-C0h] BYREF
  _KEVENT Event; // [rsp+1B0h] [rbp-B8h] BYREF
  LARGE_INTEGER v160; // [rsp+1C8h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1D0h] [rbp-98h] BYREF
  __int64 v162; // [rsp+1E0h] [rbp-88h]
  __int64 *v163; // [rsp+1E8h] [rbp-80h]
  unsigned __int16 *v164; // [rsp+1F0h] [rbp-78h]
  __int64 v165; // [rsp+1F8h] [rbp-70h]
  __int64 v166; // [rsp+200h] [rbp-68h]
  __int64 v167; // [rsp+208h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+210h] [rbp-58h] BYREF
  __int64 v169; // [rsp+220h] [rbp-48h]

  v5 = a1;
  v158 = 0LL;
  v142.QuadPart = 0LL;
  v153 = 0LL;
  v141 = 0LL;
  v136.QuadPart = 0LL;
  v160.QuadPart = 0LL;
  v124 = 0;
  v134 = 0;
  v132 = 0;
  v144 = 0;
  v123.QuadPart = 0LL;
  v135.QuadPart = 0LL;
  v111 = 0;
  v118 = 0;
  v101 = 0;
  v146 = 0;
  v120 = 0;
  v151 = 0;
  v6 = 0LL;
  v148 = 0LL;
  v7 = 0LL;
  v166 = 0LL;
  v8 = LfsZeroLsn;
  v167 = LfsZeroLsn;
  v109 = 0;
  v150 = 0;
  v112 = 0;
  v113 = 0;
  v133.QuadPart = 0LL;
  v138 = 0;
  v149 = 0;
  v102 = 0;
  v164 = 0LL;
  v127 = 0LL;
  v143 = 0LL;
  v130 = (unsigned __int16 **)&v129;
  v129 = &v129;
  v9 = 0LL;
  v157 = 0LL;
  v10 = 0LL;
  v156 = 0LL;
  v119 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  }
  v11 = *(_QWORD *)(v5 + 128);
  if ( v11 != v5 + 128 )
  {
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v74 = *(_QWORD *)(v5 + 136) - 8LL;
      v147 = (unsigned __int16 *)v74;
      if ( (*(_DWORD *)(v5 + 428) & 8) == 0 || (*(_DWORD *)(v74 + 108) & 0x20) != 0 )
      {
        a2 = *(_QWORD *)(v74 + 88);
      }
      else
      {
        v154 = (unsigned __int16 *)(*(_QWORD *)(v74 + 72) + (*(_DWORD *)(v74 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v154 + 4);
      }
      if ( (*(_DWORD *)(v74 + 108) & 0x20) != 0 )
      {
        v12 = 1;
        a3 = 1;
      }
      else
      {
        v12 = 0;
        a3 = 0;
        v10 = a2;
        v156 = a2;
      }
    }
    else
    {
      v12 = a3;
    }
    v13 = v11 - 8;
    *(_QWORD *)&Length[1] = v11 - 8;
    v165 = v11 - 8;
    v14 = *(_QWORD *)(v5 + 264);
    v169 = v14;
    v15 = 0;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v57 = v123;
        v5 = a1;
        if ( !v123.QuadPart )
        {
          goto LABEL_98;
        }
        v81 = LfsZeroLsn;
        if ( v102 )
        {
          v81 = v8;
        }
        LfsFlushLfcbPriv(a1, v123, v111, v81, 0, v15 & 4, IsResourceAcquiredExclusiveLite, &v129, &v113, &v133);
        v57.QuadPart = 0LL;
        v135.QuadPart = 0LL;
        v118 = 0;
        v58 = v113;
        goto LABEL_236;
      }
      LfsFindFirstIo(a1, a2, v12, v13, &v158, (__int64)&v142, &v146, &v120);
      v16 = a1;
      v17 = (ULONG *)(a1 + 40);
      v122 = (ULONG *)(a1 + 40);
      v18 = *(unsigned int *)(a1 + 40);
      v19 = v120;
      v20 = v120 * *(_DWORD *)(a1 + 40);
      v110 = v20;
      v131 = v20;
      v21 = v146;
      v103 = v146;
      if ( (v146 & 4) == 0 )
      {
        LOBYTE(v20) = 0;
        v137 = v20;
        v116 = 0;
        v115 = v142;
        goto LABEL_17;
      }
      v22 = *(_DWORD *)(*(_QWORD *)&Length[1] + 108LL) >> 6;
      LOBYTE(v22) = (*(_DWORD *)(*(_QWORD *)&Length[1] + 108LL) & 0x40) != 0;
      v137 = v22;
      v136 = v142;
      v160 = v142;
      v23 = *(LARGE_INTEGER *)(a1 + 160);
      v115 = v23;
      v142 = v23;
      v24 = (unsigned int)(2 * v18);
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v23.QuadPart == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v18);
          v24 = v18;
          v141 = v18;
          v21 = v103;
          goto LABEL_13;
        }
        *(_QWORD *)(a1 + 160) = v24;
      }
      else
      {
        if ( v23.QuadPart == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v18);
          v24 = v18;
          v141 = v18;
          goto LABEL_13;
        }
        *(_QWORD *)(a1 + 160) = v24;
        v24 = (unsigned int)(17 * v18);
      }
      v141 = v24;
LABEL_13:
      if ( v119 )
      {
        v24 = 0LL;
      }
      v153 = v24;
      v141 = v24;
      v116 = v22;
      v17 = (ULONG *)(a1 + 40);
      v122 = (ULONG *)(a1 + 40);
LABEL_17:
      if ( (v21 & 2) != 0 )
      {
        v152 = 0LL;
        v75 = *(LARGE_INTEGER **)&Length[1];
        if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 14LL) &= ~1u;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            *(_DWORD *)(a1 + 192) = 16 * *v17;
            v17 = (ULONG *)(a1 + 40);
          }
          *(_DWORD *)(a1 + 428) |= 2u;
          v122 = v17;
        }
        LfsReleaseLfcb(a1);
        if ( v119 )
        {
          v76 = v75[5];
        }
        else
        {
          v76.QuadPart = 0LL;
        }
        LfsPrepareToWriteHeadOfTheLog(a1, 0LL, v76, *v122, (PVOID *)&v152);
        v77 = v152;
        *v152 = 1381258066;
        *((_QWORD *)v77 + 1) = LfsLi0;
        *((_WORD *)v77 + 2) = *(_WORD *)(a1 + 416);
        *((_WORD *)v77 + 3) = *(_WORD *)(a1 + 418);
        v78 = v122;
        v77[4] = *v122;
        v77[5] = *v78;
        *((_WORD *)v77 + 12) = *(_WORD *)(a1 + 76);
        *((_WORD *)v77 + 14) = *(_WORD *)(a1 + 422);
        *((_WORD *)v77 + 13) = *(_WORD *)(a1 + 424);
        memmove(
          (char *)v77 + *(unsigned int *)(a1 + 76),
          *(const void **)(*(_QWORD *)&Length[1] + 72LL),
          *(unsigned int *)(*(_QWORD *)&Length[1] + 48LL));
        v21 = *(_QWORD *)&Length[1];
        v6 = *(_QWORD *)(*(_QWORD *)&Length[1] + 88LL);
        v148 = v6;
        v30 = 1;
        v101 = 1;
        if ( v119 )
        {
          LfsComputeLogPageChecksum(*(__int64 *)&Length[1], (__int64)v152, *v122);
          v30 = 1;
          v21 = *(_QWORD *)&Length[1];
        }
        v131 = *v122;
        v110 = v131;
        *(_DWORD *)(v21 + 48) = 0;
        *(_DWORD *)(v21 + 52) = v110;
        LOBYTE(v21) = v103;
      }
      else
      {
        LODWORD(v125) = 0;
        Length[0] = 0;
        v25 = *(unsigned int **)&Length[1];
        VirtualAddress = *(PVOID *)&Length[1];
        v147 = *(unsigned __int16 **)&Length[1];
        for ( i = 1; ; ++i )
        {
          LODWORD(v122) = i;
          LODWORD(v125) = i;
          v106 = i;
          if ( i > v19 )
          {
            break;
          }
          v27 = (unsigned __int16 *)(*((_QWORD *)v25 + 9) + v25[13]);
          v114 = v27;
          v154 = v27;
          if ( (v21 & 4) != 0 )
          {
            if ( (_DWORD)v125 == 1 )
            {
              if ( *(__int16 *)(v16 + 422) < 2 )
              {
                v48 = 0LL;
              }
              else
              {
                v44 = *((_QWORD *)v27 + 1);
                v45 = -*(_DWORD *)(v16 + 40) & (v44 << *(_DWORD *)(v16 + 120) >> ((unsigned __int8)*(_DWORD *)(v16 + 120)
                                                                                - 3));
                v46 = v44 >> *(_DWORD *)(v16 + 124);
                v162 = v46;
                v47 = v136;
                if ( v45 > v136.QuadPart )
                {
                  v162 = ++v46;
                }
                v48 = 0LL;
                if ( *(_QWORD *)(v16 + 176) == v136.QuadPart )
                {
                  if ( *(_QWORD *)(v16 + 168) < v46 )
                  {
                    *(_QWORD *)(v16 + 168) = v46;
                    *(_QWORD *)(v16 + 184) = 0LL;
                  }
                }
                else
                {
                  *(_QWORD *)(v16 + 168) = v46;
                  *(LARGE_INTEGER *)(v16 + 176) = v47;
                  *(_QWORD *)(v16 + 184) = 0LL;
                }
              }
              v49 = *(unsigned int *)(v16 + 184);
              v50 = *(_DWORD *)(v16 + 40);
              if ( (_DWORD)v49 )
              {
                v110 -= v49;
                v131 = v110;
                v136.QuadPart += v49;
                v160 = v136;
                v51.QuadPart = v49 + v115.QuadPart;
                v115 = v51;
                v142 = v51;
                v19 -= (unsigned int)v49 / v50;
                v120 = v19;
                v48 = 0LL;
              }
              else
              {
                v51 = v115;
              }
              v52 = v51;
              if ( !v119 )
              {
                v52.QuadPart = 0LL;
                v48 = v51.QuadPart - v153;
              }
              LfsPrepareToWriteHeadOfTheLog(v16, v48, v52, v19 * v50, &v143);
              v53 = (unsigned __int16 *)v143;
              v16 = a1;
              v27 = v114;
              i = v106;
            }
            else
            {
              v59 = *(unsigned int *)(v16 + 40);
              if ( v119 )
              {
                v53 = (unsigned __int16 *)((char *)v127 + v59);
              }
              else
              {
                v53 = (unsigned __int16 *)(v115.QuadPart
                                         + *(_QWORD *)(v16 + 528)
                                         + (unsigned int)(((_DWORD)v122 - 1) * v59)
                                         - v153);
              }
              v143 = v53;
            }
            v127 = v53;
            LODWORD(v125) = i - 1;
            v54 = *(unsigned int *)(v16 + 40);
            v114 = (unsigned __int16 *)((char *)v27 + *(_DWORD *)(v16 + 184) + (unsigned int)v54 * (i - 1));
            v154 = v114;
            memmove(v53, v114, v54);
            v19 = v120;
            i = v106;
            v27 = v114;
            if ( v106 == v120 )
            {
              v7 = *((_QWORD *)v114 + 1);
              v166 = v7;
              v16 = a1;
              if ( *(__int16 *)(a1 + 422) >= 2 )
              {
                v124 = *(_DWORD *)(a1 + 184);
                v134 = v124;
                v144 = v124;
                v55 = *(_DWORD *)(a1 + 40);
                v132 = v124 + v120 * v55;
                v144 = v132;
                if ( v55 - (unsigned int)v114[12] < *(unsigned __int16 *)(a1 + 96) )
                {
                  v124 = v132;
                  v134 = v132;
                }
                else
                {
                  v124 += v55 * (v120 - 1);
                  v134 = v124;
                }
              }
            }
            else
            {
              v16 = a1;
            }
            v56 = (unsigned int)(*(_DWORD *)(v16 + 40) * v125);
            if ( *(__int16 *)(v16 + 422) < 2 )
            {
              *((_QWORD *)v127 + 1) = v136.QuadPart + v56;
            }
            else
            {
              *((_DWORD *)v127 + 15) = v136.LowPart + v56;
            }
            v21 = v103;
            v25 = (unsigned int *)VirtualAddress;
            v28 = (__int64)v127;
          }
          else
          {
            v28 = (__int64)v27;
            v127 = v27;
            v143 = v27;
          }
          *(_WORD *)(v28 + 22) = i;
          *(_WORD *)(v28 + 20) = v19;
          if ( v119 )
          {
            LfsComputeLogPageChecksum(v21, v28, *(_DWORD *)(v16 + 40));
            v16 = a1;
            v21 = v103;
            v27 = v114;
            v19 = v120;
            i = v106;
            v25 = (unsigned int *)VirtualAddress;
          }
          if ( (*((_DWORD *)v27 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (v25[27] & 0x20) != 0 )
            {
              v6 = *((_QWORD *)v25 + 12);
            }
            else
            {
              v6 = *((_QWORD *)v27 + 4);
            }
            v148 = v6;
            v101 = 1;
          }
          if ( (v21 & 4) == 0 )
          {
            if ( i == v19 )
            {
              v114 = (unsigned __int16 *)*(unsigned int *)(v16 + 40);
              if ( (_DWORD)v114 != 4096 )
              {
                v125 = v25[13];
                v122 = (ULONG *)*((_QWORD *)v25 + 5);
                if ( ((((((__int64)v122 + v125) >> 63) & 0xFFF) + (unsigned __int16)v122 + (unsigned __int16)v125) & 0xFFF) == ((((__int64)v122 + v125) >> 63) & 0xFFF)
                  && (__int64)v122 + (unsigned int)v114 + v125 < *(_QWORD *)(v16 + 32) )
                {
                  v110 += (unsigned int)v114;
                  v131 = v110;
                }
              }
            }
            v25[13] += *(_DWORD *)(v16 + 40);
            Length[0] += *(_DWORD *)(v16 + 40);
          }
          if ( i < v19 )
          {
            v29 = v25[13];
            if ( v25[12] == v29 )
            {
              if ( (v21 & 4) == 0 )
              {
                MmSetAddressRangeModified((PVOID)(*((_QWORD *)v25 + 9) + v29 - Length[0]), Length[0]);
                Length[0] = 0;
                v16 = a1;
                v21 = v103;
                v19 = v120;
                i = v106;
                v25 = (unsigned int *)VirtualAddress;
              }
              v25 = (unsigned int *)(*((_QWORD *)v25 + 1) - 8LL);
              VirtualAddress = v25;
              v147 = (unsigned __int16 *)v25;
            }
          }
        }
        if ( (v21 & 6) == 0 )
        {
          LfsReleaseLfcb(v16);
          LOBYTE(v21) = v103;
          v25 = (unsigned int *)VirtualAddress;
        }
        if ( (v21 & 4) == 0 && Length[0] )
        {
          MmSetAddressRangeModified((PVOID)(*((_QWORD *)v25 + 9) + v25[13] - Length[0]), Length[0]);
          LOBYTE(v21) = v103;
        }
        v30 = v101;
      }
      if ( (v21 & 6) != 0 )
      {
        if ( v123.QuadPart )
        {
          v71 = LfsZeroLsn;
          if ( v102 )
          {
            v71 = v8;
          }
          LfsFlushLfcbPriv(a1, v123, v111, v71, 0, v21 & 4, IsResourceAcquiredExclusiveLite, &v129, &v113, &v133);
          v123.QuadPart = 0LL;
          v135.QuadPart = 0LL;
          v102 = 0;
          v111 = 0;
          v118 = 0;
          v112 = v113;
        }
        v31 = a1;
        v32 = v115;
        **(LARGE_INTEGER **)(a1 + 496) = v115;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v110;
        v33 = v103;
        if ( (v103 & 4) != 0 )
        {
          if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
          }
          v31 = a1;
          if ( *(_QWORD *)(a1 + 576) && v7 > v9 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(a1 + 576))(*(_QWORD *)(a1 + 568), v7);
            v9 = v7;
            v157 = v7;
            v31 = a1;
          }
          v33 = v103;
          v32 = v115;
        }
        if ( (v33 & 2) != 0 && qword_140098DB8 )
        {
          v138 = qword_140098DB8(*(_QWORD *)(v31 + 24));
          v149 = v138;
          v31 = a1;
          v32 = v115;
        }
        FileOffset = v32;
        v34 = (*(_DWORD *)(v31 + 428) & 0x4000000) == 0;
        v139 = 0;
        IoStatus = 0LL;
        if ( v34 )
        {
          StartingOffset = v32;
          v117 = 0;
          IoStatusBlock = 0LL;
          v128 = 0;
          v140 = 0;
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v114 = (unsigned __int16 *)(a1 + 520);
          v109 = IoSynchronousPageWrite(
                   *(PFILE_OBJECT *)(a1 + 24),
                   *(PMDL *)(a1 + 520),
                   &StartingOffset,
                   &Event,
                   &IoStatusBlock);
          v117 = v109;
          if ( v109 == STATUS_PENDING )
          {
            Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v109 = Status;
            v117 = Status;
            if ( Status >= 0 )
            {
              Status = IoStatusBlock.Status;
              v109 = IoStatusBlock.Status;
              v117 = IoStatusBlock.Status;
              v36 = (unsigned __int16 *)(a1 + 520);
LABEL_53:
              if ( Status == STATUS_INSUFFICIENT_RESOURCES
                || Status == STATUS_NO_MEMORY
                || Status == STATUS_WORKING_SET_QUOTA )
              {
                v82 = *(_QWORD *)v36;
                v83 = *(unsigned int *)(*(_QWORD *)v36 + 44LL);
                v84 = *(unsigned int *)(*(_QWORD *)v36 + 40LL);
                v114 = (unsigned __int16 *)v84;
                v85 = ((v83 & 0xFFF) + v84 + 4095) >> 12;
                v115.QuadPart = v85;
                if ( (unsigned int)v85 <= 1 )
                {
                  v37 = a1;
                }
                else
                {
                  v86 = 0;
                  v128 = 0;
                  VirtualAddress = (PVOID)(*(_QWORD *)(v82 + 32) + v83);
                  v140 = v84;
                  v37 = a1;
                  while ( v86 < (unsigned int)v85 )
                  {
                    if ( (*(_BYTE *)(v82 + 10) & 0x20) != 0 )
                    {
                      MmUnmapLockedPages(*(PVOID *)(v82 + 24), (PMDL)v82);
                      v37 = a1;
                      v82 = *(_QWORD *)(a1 + 520);
                      v86 = v128;
                      LODWORD(v84) = (_DWORD)v114;
                      LODWORD(v85) = v115.LowPart;
                    }
                    if ( v86 )
                    {
                      if ( v86 == (_DWORD)v85 - 1 )
                      {
                        v87 = v84;
                        if ( (unsigned int)v84 > 0x1000 )
                        {
                          v87 = 4096;
                        }
                      }
                      else
                      {
                        v87 = 4096;
                      }
                    }
                    else
                    {
                      v87 = 4096 - *(_DWORD *)(v82 + 44);
                    }
                    v108 = v87;
                    IoBuildPartialMdl(*(PMDL *)(v37 + 512), (PMDL)v82, VirtualAddress, v87);
                    v109 = IoSynchronousPageWrite(
                             *(PFILE_OBJECT *)(a1 + 24),
                             *(PMDL *)(a1 + 520),
                             &StartingOffset,
                             &Event,
                             &IoStatusBlock);
                    v117 = v109;
                    if ( v109 == STATUS_PENDING )
                    {
                      Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                      v109 = Status;
                      v117 = Status;
                      if ( Status >= 0 )
                      {
                        Status = IoStatusBlock.Status;
                        v109 = IoStatusBlock.Status;
                        v117 = IoStatusBlock.Status;
                      }
                    }
                    else
                    {
                      KeResetEvent(&Event);
                      Status = v109;
                    }
                    v37 = a1;
                    if ( Status < 0 )
                    {
                      goto LABEL_230;
                    }
                    v82 = *(_QWORD *)(a1 + 520);
                    VirtualAddress = (PVOID)(v108 + *(_QWORD *)(v82 + 32));
                    StartingOffset.QuadPart += v108;
                    v86 = ++v128;
                    v84 = (unsigned int)v114 - v108;
                    v114 = (unsigned __int16 *)v84;
                    v140 = v84;
                    LODWORD(v85) = v115.LowPart;
                  }
                }
                if ( Status < 0 )
                {
LABEL_230:
                  if ( v112 >= 0 )
                  {
                    v112 = Status;
                    v113 = Status;
                    v133 = StartingOffset;
                  }
                }
              }
              else
              {
                v37 = a1;
              }
              v139 = Status;
LABEL_58:
              v150 = Status;
              goto LABEL_59;
            }
          }
          else
          {
            KeResetEvent(&Event);
            Status = v109;
          }
          v36 = v114;
          goto LABEL_53;
        }
        CcUnpinData(*(PVOID *)(v31 + 536));
        *(_QWORD *)(a1 + 536) = 0LL;
        CcFlushCache(
          *(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 24) + 40LL),
          &FileOffset,
          *(_DWORD *)(a1 + 544),
          &IoStatus);
        Status = 0;
        v109 = 0;
        v139 = 0;
        if ( IoStatus.Status < 0 && v112 >= 0 )
        {
          v112 = IoStatus.Status;
          v113 = IoStatus.Status;
          v133 = FileOffset;
        }
        v37 = a1;
        goto LABEL_58;
      }
      v37 = a1;
      v63 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
      if ( v63 && v30 && v6 > v9 )
      {
        if ( v6 > v10 )
        {
          v10 = v6;
        }
        v156 = v10;
        v63(*(_QWORD *)(a1 + 568), v10);
        v9 = v10;
        v157 = v10;
        v37 = a1;
        LOBYTE(v21) = v103;
      }
      v64 = v123;
      v65 = v115;
      if ( !v123.QuadPart )
      {
        v64 = v115;
        v123 = v115;
        v135 = v115;
        v66 = v110;
        v111 = v110;
        v118 = v110;
        goto LABEL_121;
      }
      v66 = v111;
      v67 = v115.QuadPart < v123.QuadPart;
      if ( v115.QuadPart > v123.QuadPart )
      {
        v66 = v110 + v111;
        v111 = v66;
        v118 = v66;
        goto LABEL_121;
      }
      while ( v67 || v66 >= 0x100000 )
      {
        v68 = LfsZeroLsn;
        if ( v102 )
        {
          v68 = v8;
        }
        LfsFlushLfcbPriv(v37, v64, v66, v68, 0, v21 & 4, IsResourceAcquiredExclusiveLite, &v129, &v113, &v133);
        v65 = v115;
        if ( v115.QuadPart >= v123.QuadPart )
        {
          v64.QuadPart = 0LL;
          v123.QuadPart = 0LL;
          v135.QuadPart = 0LL;
          v66 = 0;
          v111 = 0;
          v118 = 0;
        }
        else
        {
          v64 = v115;
          v123 = v115;
          v135 = v115;
          v66 = v110;
          v111 = v110;
          v118 = v110;
        }
        v102 = 0;
        v112 = v113;
        v37 = a1;
        LOBYTE(v21) = v103;
LABEL_121:
        v67 = v65.QuadPart < v64.QuadPart;
      }
LABEL_59:
      v38 = *(_ERESOURCE **)(v37 + 456);
      if ( IsResourceAcquiredExclusiveLite )
      {
        ExAcquireResourceExclusiveLite(v38, 1u);
      }
      else
      {
        ExAcquireResourceSharedLite(v38, 1u);
      }
      v15 = v103;
      if ( (v103 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v124;
        *(_DWORD *)(a1 + 188) = v132;
      }
      if ( (v103 & 2) != 0 && qword_140098DB8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v80 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v80 )
        {
          *(_QWORD *)(a1 + 344) = v80;
        }
        if ( v80 < v14 )
        {
          *(_QWORD *)(a1 + 352) = v14;
        }
        if ( v138 < 0 )
        {
          ++*(_DWORD *)(a1 + 364);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v15 = v103;
      }
      if ( v101 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v39 = a1;
        if ( (v103 & 2) != 0 )
        {
          *(_QWORD *)(a1 + 288) = v6;
        }
        else
        {
          v40 = *(_QWORD *)(a1 + 280);
          if ( v123.QuadPart )
          {
            if ( v40 <= v6 && (!v102 || v8 < v6 && v40 <= v8) )
            {
              v8 = v6;
              v167 = v6;
              v102 = 1;
            }
          }
          else if ( v40 < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v123.QuadPart )
        {
          v41 = *(__int64 **)(a1 + 472);
          v163 = v41;
          while ( v41 != (__int64 *)(v39 + 472) && v6 > v41[5] )
          {
            v72 = (__int64 *)*v41;
            v73 = (__int64 **)v41[1];
            if ( *(__int64 **)(*v41 + 8) != v41 || *v73 != v41 )
            {
LABEL_141:
              __fastfail(3u);
            }
            *v73 = v72;
            v72[1] = (__int64)v73;
            KeSetEvent((PRKEVENT)(v41 + 2), 0, 0);
            v39 = a1;
            v41 = *(__int64 **)(a1 + 472);
            v163 = v41;
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v39 + 456) + 120LL));
        v15 = v103;
      }
      if ( (v15 & 2) != 0 )
      {
        if ( v112 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v151 = 0;
        }
        v42 = *(unsigned __int16 **)&Length[1];
        if ( v109 >= 0 )
        {
          v79 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v79 )
          {
            *(_DWORD *)(a1 + 488) = v79;
          }
        }
      }
      else
      {
        v42 = *(unsigned __int16 **)&Length[1];
      }
      v43 = v15 & 4;
      v107 = v43;
      if ( (v15 & 4) == 0 || (_BYTE)v137 )
      {
        v147 = v42;
        v60 = a1;
        do
        {
          v61 = v42 + 4;
          v62 = (unsigned __int16 *)*((_QWORD *)v42 + 1);
          v114 = v62;
          if ( !v43 )
          {
            if ( *((_DWORD *)v42 + 12) > *((_DWORD *)v42 + 13) )
            {
              break;
            }
            v43 = v107;
          }
          v69 = (unsigned __int16 **)*((_QWORD *)v42 + 2);
          if ( *((unsigned __int16 **)v62 + 1) != v61 || *v69 != v61 )
          {
            goto LABEL_141;
          }
          *v69 = v62;
          *((_QWORD *)v62 + 1) = v69;
          if ( v123.QuadPart )
          {
            v70 = v130;
            if ( *v130 != (unsigned __int16 *)&v129 )
            {
              goto LABEL_141;
            }
            *(_QWORD *)v61 = &v129;
            *((_QWORD *)v42 + 2) = v70;
            *v70 = v61;
            v130 = (unsigned __int16 **)(v42 + 4);
          }
          else
          {
            LfsDeallocateLbcb(v60, v42);
            v43 = v107;
            v62 = v114;
            v42 = *(unsigned __int16 **)&Length[1];
          }
          v164 = v42;
          if ( v43 )
          {
            break;
          }
          v42 = v62 - 4;
          *(_QWORD *)&Length[1] = v62 - 4;
          v147 = v62 - 4;
          v60 = a1;
          v43 = v107;
        }
        while ( v62 != (unsigned __int16 *)(a1 + 128) );
        v15 = v103;
      }
      v13 = v158;
      *(_QWORD *)&Length[1] = v158;
      v165 = v158;
      v12 = a3;
    }
  }
  v57 = v123;
LABEL_98:
  v58 = v112;
LABEL_236:
  v88 = *(_QWORD *)(v5 + 456);
  if ( v57.QuadPart )
  {
    while ( v129 != &v129 )
    {
      v96 = v130;
      if ( v130 == (unsigned __int16 **)&v129 )
      {
        v96 = (unsigned __int16 **)v130[1];
      }
      v97 = (__int64)*v96;
      v98 = v96[1];
      if ( *((unsigned __int16 ***)*v96 + 1) != v96 )
      {
        goto LABEL_259;
      }
      if ( (unsigned __int16 **)*v98 != v96 )
      {
        goto LABEL_259;
      }
      *v98 = v97;
      *(_QWORD *)(v97 + 8) = v98;
      v99 = (_QWORD *)(v5 + 128);
      v100 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v100 + 8) != v5 + 128 )
      {
        goto LABEL_259;
      }
      *v96 = (unsigned __int16 *)v100;
      v96[1] = (unsigned __int16 *)v99;
      *(_QWORD *)(v100 + 8) = v96;
      *v99 = v96;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  }
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v88 + 176) = 0;
  v89 = (__int64 *)(v5 + 472);
  v90 = *(_QWORD *)(v5 + 472);
  if ( v90 == v5 + 472 )
  {
    v91 = *(_KEVENT **)(v5 + 608);
    if ( v91 )
    {
      KeSetEvent(v91, 0, 0);
    }
  }
  v92 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( (__int64 *)v90 == v89 )
    {
      goto LABEL_244;
    }
    v92 = (_QWORD *)(v5 + 280);
    v93 = *(_QWORD *)(v5 + 280);
    if ( v93 <= *(_QWORD *)(v5 + 288) )
    {
      v93 = *(_QWORD *)(v5 + 288);
    }
    v94 = *(_QWORD **)v90;
    v95 = *(_QWORD **)(v90 + 8);
    if ( v93 < *(_QWORD *)(v90 + 40) )
    {
      break;
    }
    if ( v94[1] != v90 || *v95 != v90 )
    {
      goto LABEL_259;
    }
    *v95 = v94;
    v94[1] = v95;
    KeSetEvent((PRKEVENT)(v90 + 16), 0, 0);
    v90 = *v89;
  }
  if ( v94[1] != v90 || *v95 != v90 )
  {
LABEL_259:
    __fastfail(3u);
  }
  *v95 = v94;
  v94[1] = v95;
  if ( v95 != v94 )
  {
    v92 = (_QWORD *)(v5 + 280);
  }
  KeSetEvent((PRKEVENT)(v90 + 16), 0, 0);
LABEL_244:
  if ( v58 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v133;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v58;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v92;
    LfsIncrementFailedFlushCount(v5, v58);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v58 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v58);
  }
}

/*
 * XREFs of LfsFlushLfcb @ 0x1400286C0
 * Callers:
 *     LfsFlushLfcbCallout @ 0x140028670 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsPrepareToWriteHeadOfTheLog @ 0x14002A10C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbPriv @ 0x14002A1D0 (LfsFlushLfcbPriv.c)
 *     LfsComputeLogPageChecksum @ 0x140056FC0 (LfsComputeLogPageChecksum.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     LfsIncrementFailedFlushCount @ 0x140128958 (LfsIncrementFailedFlushCount.c)
 *     LfsFindFirstIo @ 0x140247998 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x140254DC8 (LfsDeallocateLbcb.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, unsigned __int8 a3, char a4)
{
  __int64 v5; // r13
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r13
  char v15; // dl
  __int64 v16; // r10
  _DWORD *v17; // r9
  __int64 v18; // rdx
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r9d
  signed __int64 v23; // r11
  __int64 v24; // rax
  _QWORD *v25; // r11
  unsigned int i; // r9d
  unsigned __int16 *v27; // rdx
  unsigned __int16 *v28; // rax
  int v29; // eax
  char v30; // dl
  __int64 v31; // rax
  LARGE_INTEGER v32; // r8
  char v33; // cl
  bool v34; // zf
  NTSTATUS Status; // r8d
  unsigned __int16 *v36; // rax
  __int64 v37; // rax
  struct _ERESOURCE *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 *v41; // rdx
  unsigned __int16 *v42; // r10
  int v43; // ecx
  unsigned __int64 v44; // r9
  signed __int64 v45; // rdx
  signed __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // r9d
  signed __int64 v51; // r11
  signed __int64 v52; // rax
  unsigned __int16 *v53; // rcx
  size_t v54; // r8
  int v55; // r11d
  __int64 v56; // rax
  signed __int64 v57; // rax
  int v58; // r14d
  __int64 v59; // rcx
  __int64 v60; // rax
  unsigned __int16 *v61; // r8
  unsigned __int16 *v62; // rdx
  void (__fastcall *v63)(_QWORD, _QWORD); // r8
  signed __int64 v64; // r10
  signed __int64 v65; // rdx
  __int64 v66; // r8
  bool v67; // cc
  __int64 v68; // r9
  unsigned __int16 **v69; // r9
  unsigned __int16 **v70; // rax
  __int64 v71; // r9
  __int64 *v72; // rcx
  __int64 **v73; // rax
  __int64 v74; // rbx
  __int64 v75; // rax
  _DWORD *v76; // rdx
  _DWORD *v77; // rcx
  int v78; // r8d
  __int64 v79; // rcx
  __int64 v80; // r9
  __int64 v81; // r10
  __int64 v82; // rcx
  unsigned __int64 v83; // r11
  unsigned __int64 v84; // r9
  unsigned int v85; // edx
  ULONG v86; // ecx
  __int64 v87; // rbx
  __int64 *v88; // rbx
  __int64 v89; // rdi
  struct _KEVENT *v90; // rcx
  _QWORD *v91; // rsi
  __int64 v92; // rax
  _QWORD *v93; // rdx
  _QWORD *v94; // rcx
  unsigned __int16 **v95; // rax
  unsigned __int16 *v96; // rdx
  unsigned __int16 ***v97; // rcx
  unsigned __int16 *v98; // rcx
  __int64 v99; // rdx
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-248h]
  int v101; // [rsp+28h] [rbp-240h]
  int v102; // [rsp+30h] [rbp-238h]
  char v103; // [rsp+50h] [rbp-218h]
  char v104; // [rsp+51h] [rbp-217h]
  unsigned int v105; // [rsp+54h] [rbp-214h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+59h] [rbp-20Fh]
  unsigned int v108; // [rsp+5Ch] [rbp-20Ch]
  int v109; // [rsp+5Ch] [rbp-20Ch]
  ULONG v110; // [rsp+5Ch] [rbp-20Ch]
  NTSTATUS v111; // [rsp+60h] [rbp-208h]
  unsigned int v112; // [rsp+64h] [rbp-204h]
  unsigned int v113; // [rsp+68h] [rbp-200h]
  NTSTATUS v114; // [rsp+6Ch] [rbp-1FCh]
  NTSTATUS v115; // [rsp+70h] [rbp-1F8h] BYREF
  unsigned __int16 *v116; // [rsp+78h] [rbp-1F0h]
  signed __int64 v117; // [rsp+80h] [rbp-1E8h]
  char v118; // [rsp+88h] [rbp-1E0h]
  NTSTATUS v119; // [rsp+8Ch] [rbp-1DCh]
  unsigned int v120; // [rsp+90h] [rbp-1D8h]
  int v121; // [rsp+94h] [rbp-1D4h]
  unsigned int v122; // [rsp+98h] [rbp-1D0h] BYREF
  _DWORD Length[3]; // [rsp+9Ch] [rbp-1CCh]
  _DWORD *v124; // [rsp+A8h] [rbp-1C0h]
  signed __int64 v125; // [rsp+B0h] [rbp-1B8h]
  int v126; // [rsp+B8h] [rbp-1B0h]
  __int64 v127; // [rsp+C0h] [rbp-1A8h]
  PVOID VirtualAddress; // [rsp+C8h] [rbp-1A0h]
  unsigned __int16 *v129; // [rsp+D0h] [rbp-198h]
  unsigned int v130; // [rsp+D8h] [rbp-190h]
  _QWORD *v131; // [rsp+E0h] [rbp-188h] BYREF
  unsigned __int16 **v132; // [rsp+E8h] [rbp-180h]
  int v133; // [rsp+F0h] [rbp-178h]
  int v134; // [rsp+F4h] [rbp-174h]
  LARGE_INTEGER v135; // [rsp+F8h] [rbp-170h] BYREF
  int v136; // [rsp+100h] [rbp-168h]
  signed __int64 v137; // [rsp+108h] [rbp-160h]
  signed __int64 v138; // [rsp+110h] [rbp-158h]
  int v139; // [rsp+118h] [rbp-150h]
  int v140; // [rsp+11Ch] [rbp-14Ch]
  NTSTATUS v141; // [rsp+120h] [rbp-148h]
  int v142; // [rsp+124h] [rbp-144h]
  __int64 v143; // [rsp+128h] [rbp-140h]
  signed __int64 v144; // [rsp+130h] [rbp-138h] BYREF
  void *v145; // [rsp+138h] [rbp-130h] BYREF
  int v146; // [rsp+140h] [rbp-128h]
  LARGE_INTEGER StartingOffset; // [rsp+148h] [rbp-120h] BYREF
  unsigned int v148; // [rsp+150h] [rbp-118h] BYREF
  unsigned __int16 *v149; // [rsp+158h] [rbp-110h]
  __int64 v150; // [rsp+160h] [rbp-108h]
  int v151; // [rsp+168h] [rbp-100h]
  NTSTATUS v152; // [rsp+16Ch] [rbp-FCh]
  int v153; // [rsp+170h] [rbp-F8h]
  _DWORD *v154; // [rsp+178h] [rbp-F0h] BYREF
  __int64 v155; // [rsp+180h] [rbp-E8h]
  unsigned __int16 *v156; // [rsp+188h] [rbp-E0h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-D8h] BYREF
  __int64 v158; // [rsp+198h] [rbp-D0h]
  __int64 v159; // [rsp+1A0h] [rbp-C8h]
  __int64 v160; // [rsp+1A8h] [rbp-C0h] BYREF
  struct _KEVENT Event; // [rsp+1B0h] [rbp-B8h] BYREF
  signed __int64 v162; // [rsp+1C8h] [rbp-A0h]
  _IO_STATUS_BLOCK v163; // [rsp+1D0h] [rbp-98h] BYREF
  __int64 v164; // [rsp+1E0h] [rbp-88h]
  __int64 *v165; // [rsp+1E8h] [rbp-80h]
  unsigned __int16 *v166; // [rsp+1F0h] [rbp-78h]
  __int64 v167; // [rsp+1F8h] [rbp-70h]
  __int64 v168; // [rsp+200h] [rbp-68h]
  __int64 v169; // [rsp+208h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+210h] [rbp-58h] BYREF
  __int64 v171; // [rsp+220h] [rbp-48h]

  v5 = a1;
  v160 = 0LL;
  v144 = 0LL;
  v155 = 0LL;
  v143 = 0LL;
  v138 = 0LL;
  v162 = 0LL;
  v126 = 0;
  v136 = 0;
  v134 = 0;
  v146 = 0;
  v125 = 0LL;
  v137 = 0LL;
  v113 = 0;
  v120 = 0;
  v103 = 0;
  v148 = 0;
  v122 = 0;
  v153 = 0;
  v6 = 0LL;
  v150 = 0LL;
  v7 = 0LL;
  v168 = 0LL;
  v8 = LfsZeroLsn;
  v169 = LfsZeroLsn;
  v111 = 0;
  v152 = 0;
  v114 = 0;
  v115 = 0;
  v135.QuadPart = 0LL;
  v140 = 0;
  v151 = 0;
  v104 = 0;
  v166 = 0LL;
  v129 = 0LL;
  v145 = 0LL;
  v132 = (unsigned __int16 **)&v131;
  v131 = &v131;
  v9 = 0LL;
  v159 = 0LL;
  v10 = 0LL;
  v158 = 0LL;
  v121 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  v11 = *(_QWORD *)(v5 + 128);
  if ( v11 != v5 + 128 )
  {
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v12 = *(_QWORD *)(v5 + 136) - 8LL;
      v149 = (unsigned __int16 *)v12;
      if ( (*(_DWORD *)(v5 + 428) & 8) == 0 || (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
      {
        a2 = *(_QWORD *)(v12 + 88);
      }
      else
      {
        v156 = (unsigned __int16 *)(*(_QWORD *)(v12 + 72) + (*(_DWORD *)(v12 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v156 + 4);
      }
      if ( (*(_DWORD *)(v12 + 108) & 0x20) != 0 )
      {
        LOBYTE(v12) = 1;
        a3 = 1;
      }
      else
      {
        LOBYTE(v12) = 0;
        a3 = 0;
        v10 = a2;
        v158 = a2;
      }
    }
    else
    {
      LODWORD(v12) = a3;
    }
    v13 = v11 - 8;
    *(_QWORD *)&Length[1] = v11 - 8;
    v167 = v11 - 8;
    v14 = *(_QWORD *)(v5 + 264);
    v171 = v14;
    v15 = 0;
    while ( 1 )
    {
      if ( (v15 & 1) != 0 )
      {
        v57 = v125;
        v5 = a1;
        if ( !v125 )
          goto LABEL_98;
        v80 = LfsZeroLsn;
        if ( v104 )
          v80 = v8;
        LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v101) = v15 & 4;
        LOBYTE(IoStatusBlock) = 0;
        LfsFlushLfcbPriv(a1, v125, v113, v80, IoStatusBlock, v101, v102, &v131, &v115, &v135);
        v57 = 0LL;
        v137 = 0LL;
        v120 = 0;
        v58 = v115;
        goto LABEL_236;
      }
      LfsFindFirstIo(a1, a2, v12, v13, (__int64)&v160, (__int64)&v144, (__int64)&v148, (__int64)&v122);
      v16 = a1;
      v17 = (_DWORD *)(a1 + 40);
      v124 = (_DWORD *)(a1 + 40);
      v18 = *(unsigned int *)(a1 + 40);
      v19 = v122;
      v20 = v122 * *(_DWORD *)(a1 + 40);
      v112 = v20;
      v133 = v20;
      v21 = v148;
      v105 = v148;
      if ( (v148 & 4) == 0 )
      {
        LOBYTE(v20) = 0;
        v139 = v20;
        v118 = 0;
        v117 = v144;
        goto LABEL_17;
      }
      v22 = *(_DWORD *)(*(_QWORD *)&Length[1] + 108LL) >> 6;
      LOBYTE(v22) = (*(_DWORD *)(*(_QWORD *)&Length[1] + 108LL) & 0x40) != 0;
      v139 = v22;
      v138 = v144;
      v162 = v144;
      v23 = *(_QWORD *)(a1 + 160);
      v117 = v23;
      v144 = v23;
      v24 = (unsigned int)(2 * v18);
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v23 == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v18);
          v24 = v18;
          v143 = v18;
          v21 = v105;
          goto LABEL_13;
        }
        *(_QWORD *)(a1 + 160) = v24;
      }
      else
      {
        if ( v23 == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v18);
          v24 = v18;
          v143 = v18;
          goto LABEL_13;
        }
        *(_QWORD *)(a1 + 160) = v24;
        v24 = (unsigned int)(17 * v18);
      }
      v143 = v24;
LABEL_13:
      if ( v121 )
        v24 = 0LL;
      v155 = v24;
      v143 = v24;
      v118 = v22;
      v17 = (_DWORD *)(a1 + 40);
      v124 = (_DWORD *)(a1 + 40);
LABEL_17:
      if ( (v21 & 2) != 0 )
      {
        v154 = 0LL;
        v74 = *(_QWORD *)&Length[1];
        if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 14LL) &= ~1u;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            *(_DWORD *)(a1 + 192) = 16 * *v17;
            v17 = (_DWORD *)(a1 + 40);
          }
          *(_DWORD *)(a1 + 428) |= 2u;
          v124 = v17;
        }
        LfsReleaseLfcb(a1);
        if ( v121 )
          v75 = *(_QWORD *)(v74 + 40);
        else
          v75 = 0LL;
        LfsPrepareToWriteHeadOfTheLog(a1, 0LL, v75, (unsigned int)*v124, &v154);
        v76 = v154;
        *v154 = 1381258066;
        *((_QWORD *)v76 + 1) = LfsLi0;
        *((_WORD *)v76 + 2) = *(_WORD *)(a1 + 416);
        *((_WORD *)v76 + 3) = *(_WORD *)(a1 + 418);
        v77 = v124;
        v76[4] = *v124;
        v76[5] = *v77;
        *((_WORD *)v76 + 12) = *(_WORD *)(a1 + 76);
        *((_WORD *)v76 + 14) = *(_WORD *)(a1 + 422);
        *((_WORD *)v76 + 13) = *(_WORD *)(a1 + 424);
        memmove(
          (char *)v76 + *(unsigned int *)(a1 + 76),
          *(const void **)(*(_QWORD *)&Length[1] + 72LL),
          *(unsigned int *)(*(_QWORD *)&Length[1] + 48LL));
        v21 = *(_QWORD *)&Length[1];
        v6 = *(_QWORD *)(*(_QWORD *)&Length[1] + 88LL);
        v150 = v6;
        v30 = 1;
        v103 = 1;
        if ( v121 )
        {
          LfsComputeLogPageChecksum(*(_QWORD *)&Length[1], v154, (unsigned int)*v124);
          v30 = 1;
          v21 = *(_QWORD *)&Length[1];
        }
        v133 = *v124;
        v112 = v133;
        *(_DWORD *)(v21 + 48) = 0;
        *(_DWORD *)(v21 + 52) = v112;
        LOBYTE(v21) = v105;
      }
      else
      {
        LODWORD(v127) = 0;
        Length[0] = 0;
        v25 = *(_QWORD **)&Length[1];
        VirtualAddress = *(PVOID *)&Length[1];
        v149 = *(unsigned __int16 **)&Length[1];
        for ( i = 1; ; ++i )
        {
          LODWORD(v124) = i;
          LODWORD(v127) = i;
          v108 = i;
          if ( i > v19 )
            break;
          v27 = (unsigned __int16 *)(v25[9] + *((unsigned int *)v25 + 13));
          v116 = v27;
          v156 = v27;
          if ( (v21 & 4) != 0 )
          {
            if ( (_DWORD)v127 == 1 )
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
                v164 = v46;
                v47 = v138;
                if ( v45 > v138 )
                  v164 = ++v46;
                v48 = 0LL;
                if ( *(_QWORD *)(v16 + 176) == v138 )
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
                  *(_QWORD *)(v16 + 176) = v47;
                  *(_QWORD *)(v16 + 184) = 0LL;
                }
              }
              v49 = *(unsigned int *)(v16 + 184);
              v50 = *(_DWORD *)(v16 + 40);
              if ( (_DWORD)v49 )
              {
                v112 -= v49;
                v133 = v112;
                v138 += v49;
                v162 = v138;
                v51 = v49 + v117;
                v117 = v51;
                v144 = v51;
                v19 -= (unsigned int)v49 / v50;
                v122 = v19;
                v48 = 0LL;
              }
              else
              {
                v51 = v117;
              }
              v52 = v51;
              if ( !v121 )
              {
                v52 = 0LL;
                v48 = v51 - v155;
              }
              LfsPrepareToWriteHeadOfTheLog(v16, v48, v52, v19 * v50, &v145);
              v53 = (unsigned __int16 *)v145;
              v16 = a1;
              v27 = v116;
              i = v108;
            }
            else
            {
              v59 = *(unsigned int *)(v16 + 40);
              if ( v121 )
                v53 = (unsigned __int16 *)((char *)v129 + v59);
              else
                v53 = (unsigned __int16 *)(v117
                                         + *(_QWORD *)(v16 + 528)
                                         + (unsigned int)(((_DWORD)v124 - 1) * v59)
                                         - v155);
              v145 = v53;
            }
            v129 = v53;
            LODWORD(v127) = i - 1;
            v54 = *(unsigned int *)(v16 + 40);
            v116 = (unsigned __int16 *)((char *)v27 + *(_DWORD *)(v16 + 184) + (unsigned int)v54 * (i - 1));
            v156 = v116;
            memmove(v53, v116, v54);
            v19 = v122;
            i = v108;
            v27 = v116;
            if ( v108 == v122 )
            {
              v7 = *((_QWORD *)v116 + 1);
              v168 = v7;
              v16 = a1;
              if ( *(__int16 *)(a1 + 422) >= 2 )
              {
                v126 = *(_DWORD *)(a1 + 184);
                v136 = v126;
                v146 = v126;
                v55 = *(_DWORD *)(a1 + 40);
                v134 = v126 + v122 * v55;
                v146 = v134;
                if ( v55 - (unsigned int)v116[12] < *(unsigned __int16 *)(a1 + 96) )
                {
                  v126 = v134;
                  v136 = v134;
                }
                else
                {
                  v126 += v55 * (v122 - 1);
                  v136 = v126;
                }
              }
            }
            else
            {
              v16 = a1;
            }
            v56 = (unsigned int)(*(_DWORD *)(v16 + 40) * v127);
            if ( *(__int16 *)(v16 + 422) < 2 )
              *((_QWORD *)v129 + 1) = v138 + v56;
            else
              *((_DWORD *)v129 + 15) = v138 + v56;
            v21 = v105;
            v25 = VirtualAddress;
            v28 = v129;
          }
          else
          {
            v28 = v27;
            v129 = v27;
            v145 = v27;
          }
          v28[11] = i;
          v28[10] = v19;
          if ( v121 )
          {
            LfsComputeLogPageChecksum(v21, v28, *(unsigned int *)(v16 + 40));
            v16 = a1;
            v21 = v105;
            v27 = v116;
            v19 = v122;
            i = v108;
            v25 = VirtualAddress;
          }
          if ( (*((_DWORD *)v27 + 4) & 1) != 0 )
          {
            if ( (*(_DWORD *)(v16 + 428) & 8) == 0 || (*((_DWORD *)v25 + 27) & 0x20) != 0 )
              v6 = v25[12];
            else
              v6 = *((_QWORD *)v27 + 4);
            v150 = v6;
            v103 = 1;
          }
          if ( (v21 & 4) == 0 )
          {
            if ( i == v19 )
            {
              v116 = (unsigned __int16 *)*(unsigned int *)(v16 + 40);
              if ( (_DWORD)v116 != 4096 )
              {
                v127 = *((unsigned int *)v25 + 13);
                v124 = (_DWORD *)v25[5];
                if ( ((((((__int64)v124 + v127) >> 63) & 0xFFF) + (unsigned __int16)v124 + (unsigned __int16)v127) & 0xFFF) == ((((__int64)v124 + v127) >> 63) & 0xFFF)
                  && (__int64)v124 + (unsigned int)v116 + v127 < *(_QWORD *)(v16 + 32) )
                {
                  v112 += (unsigned int)v116;
                  v133 = v112;
                }
              }
            }
            *((_DWORD *)v25 + 13) += *(_DWORD *)(v16 + 40);
            Length[0] += *(_DWORD *)(v16 + 40);
          }
          if ( i < v19 )
          {
            v29 = *((_DWORD *)v25 + 13);
            if ( *((_DWORD *)v25 + 12) == v29 )
            {
              if ( (v21 & 4) == 0 )
              {
                MmSetAddressRangeModified((PVOID)(v25[9] + (unsigned int)(v29 - Length[0])), Length[0]);
                Length[0] = 0;
                v16 = a1;
                v21 = v105;
                v19 = v122;
                i = v108;
                v25 = VirtualAddress;
              }
              v25 = (_QWORD *)(v25[1] - 8LL);
              VirtualAddress = v25;
              v149 = (unsigned __int16 *)v25;
            }
          }
        }
        if ( (v21 & 6) == 0 )
        {
          LfsReleaseLfcb(v16);
          LOBYTE(v21) = v105;
          v25 = VirtualAddress;
        }
        if ( (v21 & 4) == 0 && Length[0] )
        {
          MmSetAddressRangeModified((PVOID)(v25[9] + (unsigned int)(*((_DWORD *)v25 + 13) - Length[0])), Length[0]);
          LOBYTE(v21) = v105;
        }
        v30 = v103;
      }
      if ( (v21 & 6) != 0 )
      {
        if ( v125 )
        {
          v71 = LfsZeroLsn;
          if ( v104 )
            v71 = v8;
          LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v101) = v21 & 4;
          LOBYTE(IoStatusBlock) = 0;
          LfsFlushLfcbPriv(a1, v125, v113, v71, IoStatusBlock, v101, v102, &v131, &v115, &v135);
          v125 = 0LL;
          v137 = 0LL;
          v104 = 0;
          v113 = 0;
          v120 = 0;
          v114 = v115;
        }
        v31 = a1;
        v32.QuadPart = v117;
        **(_QWORD **)(a1 + 496) = v117;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v112;
        v33 = v105;
        if ( (v105 & 4) != 0 )
        {
          if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
          v31 = a1;
          if ( *(_QWORD *)(a1 + 576) && v7 > v9 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(a1 + 576))(*(_QWORD *)(a1 + 568), v7);
            v9 = v7;
            v159 = v7;
            v31 = a1;
          }
          v33 = v105;
          v32.QuadPart = v117;
        }
        if ( (v33 & 2) != 0 && qword_140098DB8 )
        {
          v140 = ((__int64 (__fastcall *)(_QWORD))qword_140098DB8)(*(_QWORD *)(v31 + 24));
          v151 = v140;
          v31 = a1;
          v32.QuadPart = v117;
        }
        FileOffset = v32;
        v34 = (*(_DWORD *)(v31 + 428) & 0x4000000) == 0;
        v141 = 0;
        IoStatus = 0LL;
        if ( v34 )
        {
          StartingOffset = v32;
          v119 = 0;
          v163 = 0LL;
          v130 = 0;
          v142 = 0;
          memset(&Event, 0, sizeof(Event));
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v116 = (unsigned __int16 *)(a1 + 520);
          v111 = IoSynchronousPageWrite(*(PFILE_OBJECT *)(a1 + 24), *(PMDL *)(a1 + 520), &StartingOffset, &Event, &v163);
          v119 = v111;
          if ( v111 == 259 )
          {
            Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v111 = Status;
            v119 = Status;
            if ( Status >= 0 )
            {
              Status = v163.Status;
              v111 = v163.Status;
              v119 = v163.Status;
              v36 = (unsigned __int16 *)(a1 + 520);
LABEL_53:
              if ( Status == -1073741670 || Status == -1073741801 || Status == -1073741663 )
              {
                v81 = *(_QWORD *)v36;
                v82 = *(unsigned int *)(*(_QWORD *)v36 + 44LL);
                v83 = *(unsigned int *)(*(_QWORD *)v36 + 40LL);
                v116 = (unsigned __int16 *)v83;
                v84 = ((v82 & 0xFFF) + v83 + 4095) >> 12;
                v117 = v84;
                if ( (unsigned int)v84 <= 1 )
                {
                  v37 = a1;
                }
                else
                {
                  v85 = 0;
                  v130 = 0;
                  VirtualAddress = (PVOID)(*(_QWORD *)(v81 + 32) + v82);
                  v142 = v83;
                  v37 = a1;
                  while ( v85 < (unsigned int)v84 )
                  {
                    if ( (*(_BYTE *)(v81 + 10) & 0x20) != 0 )
                    {
                      MmUnmapLockedPages(*(PVOID *)(v81 + 24), (PMDL)v81);
                      v37 = a1;
                      v81 = *(_QWORD *)(a1 + 520);
                      v85 = v130;
                      LODWORD(v83) = (_DWORD)v116;
                      LODWORD(v84) = v117;
                    }
                    if ( v85 )
                    {
                      if ( v85 == (_DWORD)v84 - 1 )
                      {
                        v86 = v83;
                        if ( (unsigned int)v83 > 0x1000 )
                          v86 = 4096;
                      }
                      else
                      {
                        v86 = 4096;
                      }
                    }
                    else
                    {
                      v86 = 4096 - *(_DWORD *)(v81 + 44);
                    }
                    v110 = v86;
                    IoBuildPartialMdl(*(PMDL *)(v37 + 512), (PMDL)v81, VirtualAddress, v86);
                    v111 = IoSynchronousPageWrite(
                             *(PFILE_OBJECT *)(a1 + 24),
                             *(PMDL *)(a1 + 520),
                             &StartingOffset,
                             &Event,
                             &v163);
                    v119 = v111;
                    if ( v111 == 259 )
                    {
                      Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                      v111 = Status;
                      v119 = Status;
                      if ( Status >= 0 )
                      {
                        Status = v163.Status;
                        v111 = v163.Status;
                        v119 = v163.Status;
                      }
                    }
                    else
                    {
                      KeResetEvent(&Event);
                      Status = v111;
                    }
                    v37 = a1;
                    if ( Status < 0 )
                      goto LABEL_230;
                    v81 = *(_QWORD *)(a1 + 520);
                    VirtualAddress = (PVOID)(v110 + *(_QWORD *)(v81 + 32));
                    StartingOffset.QuadPart += v110;
                    v85 = ++v130;
                    v83 = (unsigned int)v116 - v110;
                    v116 = (unsigned __int16 *)v83;
                    v142 = v83;
                    LODWORD(v84) = v117;
                  }
                }
                if ( Status < 0 )
                {
LABEL_230:
                  if ( v114 >= 0 )
                  {
                    v114 = Status;
                    v115 = Status;
                    v135 = StartingOffset;
                  }
                }
              }
              else
              {
                v37 = a1;
              }
              v141 = Status;
LABEL_58:
              v152 = Status;
              goto LABEL_59;
            }
          }
          else
          {
            KeResetEvent(&Event);
            Status = v111;
          }
          v36 = v116;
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
        v111 = 0;
        v141 = 0;
        if ( IoStatus.Status < 0 && v114 >= 0 )
        {
          v114 = IoStatus.Status;
          v115 = IoStatus.Status;
          v135 = FileOffset;
        }
        v37 = a1;
        goto LABEL_58;
      }
      v37 = a1;
      v63 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
      if ( v63 && v30 && v6 > v9 )
      {
        if ( v6 > v10 )
          v10 = v6;
        v158 = v10;
        v63(*(_QWORD *)(a1 + 568), v10);
        v9 = v10;
        v159 = v10;
        v37 = a1;
        LOBYTE(v21) = v105;
      }
      v64 = v125;
      v65 = v117;
      if ( !v125 )
      {
        v64 = v117;
        v125 = v117;
        v137 = v117;
        v66 = v112;
        v113 = v112;
        v120 = v112;
        goto LABEL_121;
      }
      v66 = v113;
      v67 = v117 < v125;
      if ( v117 > v125 )
      {
        v66 = v112 + v113;
        v113 = v66;
        v120 = v66;
        goto LABEL_121;
      }
      while ( v67 || (unsigned int)v66 >= 0x100000 )
      {
        v68 = LfsZeroLsn;
        if ( v104 )
          v68 = v8;
        LOBYTE(v102) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v101) = v21 & 4;
        LOBYTE(IoStatusBlock) = 0;
        LfsFlushLfcbPriv(v37, v64, v66, v68, IoStatusBlock, v101, v102, &v131, &v115, &v135);
        v65 = v117;
        if ( v117 >= v125 )
        {
          v64 = 0LL;
          v125 = 0LL;
          v137 = 0LL;
          v66 = 0LL;
          v113 = 0;
          v120 = 0;
        }
        else
        {
          v64 = v117;
          v125 = v117;
          v137 = v117;
          v66 = v112;
          v113 = v112;
          v120 = v112;
        }
        v104 = 0;
        v114 = v115;
        v37 = a1;
        LOBYTE(v21) = v105;
LABEL_121:
        v67 = v65 < v64;
      }
LABEL_59:
      v38 = *(struct _ERESOURCE **)(v37 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v38, 1u);
      else
        ExAcquireResourceSharedLite(v38, 1u);
      v15 = v105;
      if ( (v105 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v126;
        *(_DWORD *)(a1 + 188) = v134;
      }
      if ( (v105 & 2) != 0 && qword_140098DB8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v79 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v79 )
          *(_QWORD *)(a1 + 344) = v79;
        if ( v79 < v14 )
          *(_QWORD *)(a1 + 352) = v14;
        if ( v140 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v15 = v105;
      }
      if ( v103 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v39 = a1;
        if ( (v105 & 2) != 0 )
        {
          *(_QWORD *)(a1 + 288) = v6;
        }
        else
        {
          v40 = *(_QWORD *)(a1 + 280);
          if ( v125 )
          {
            if ( v40 <= v6 && (!v104 || v8 < v6 && v40 <= v8) )
            {
              v8 = v6;
              v169 = v6;
              v104 = 1;
            }
          }
          else if ( v40 < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v125 )
        {
          v41 = *(__int64 **)(a1 + 472);
          v165 = v41;
          while ( v41 != (__int64 *)(v39 + 472) && v6 > v41[5] )
          {
            v72 = (__int64 *)*v41;
            v73 = (__int64 **)v41[1];
            if ( *(__int64 **)(*v41 + 8) != v41 || *v73 != v41 )
LABEL_141:
              __fastfail(3u);
            *v73 = v72;
            v72[1] = (__int64)v73;
            KeSetEvent((PRKEVENT)(v41 + 2), 0, 0);
            v39 = a1;
            v41 = *(__int64 **)(a1 + 472);
            v165 = v41;
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v39 + 456) + 120LL));
        v15 = v105;
      }
      if ( (v15 & 2) != 0 )
      {
        if ( v114 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v153 = 0;
        }
        v42 = *(unsigned __int16 **)&Length[1];
        if ( v111 >= 0 )
        {
          v78 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&Length[1] + 72LL) + 40LL);
          if ( *(_DWORD *)(a1 + 488) != v78 )
            *(_DWORD *)(a1 + 488) = v78;
        }
      }
      else
      {
        v42 = *(unsigned __int16 **)&Length[1];
      }
      v43 = v15 & 4;
      v109 = v43;
      if ( (v15 & 4) == 0 || (_BYTE)v139 )
      {
        v149 = v42;
        v60 = a1;
        do
        {
          v61 = v42 + 4;
          v62 = (unsigned __int16 *)*((_QWORD *)v42 + 1);
          v116 = v62;
          if ( !v43 )
          {
            if ( *((_DWORD *)v42 + 12) > *((_DWORD *)v42 + 13) )
              break;
            v43 = v109;
          }
          v69 = (unsigned __int16 **)*((_QWORD *)v42 + 2);
          if ( *((unsigned __int16 **)v62 + 1) != v61 || *v69 != v61 )
            goto LABEL_141;
          *v69 = v62;
          *((_QWORD *)v62 + 1) = v69;
          if ( v125 )
          {
            v70 = v132;
            if ( *v132 != (unsigned __int16 *)&v131 )
              goto LABEL_141;
            *(_QWORD *)v61 = &v131;
            *((_QWORD *)v42 + 2) = v70;
            *v70 = v61;
            v132 = (unsigned __int16 **)(v42 + 4);
          }
          else
          {
            LfsDeallocateLbcb(v60, v42);
            v43 = v109;
            v62 = v116;
            v42 = *(unsigned __int16 **)&Length[1];
          }
          v166 = v42;
          if ( v43 )
            break;
          v42 = v62 - 4;
          *(_QWORD *)&Length[1] = v62 - 4;
          v149 = v62 - 4;
          v60 = a1;
          v43 = v109;
        }
        while ( v62 != (unsigned __int16 *)(a1 + 128) );
        v15 = v105;
      }
      v13 = v160;
      *(_QWORD *)&Length[1] = v160;
      v167 = v160;
      LODWORD(v12) = a3;
    }
  }
  v57 = v125;
LABEL_98:
  v58 = v114;
LABEL_236:
  v87 = *(_QWORD *)(v5 + 456);
  if ( v57 )
  {
    while ( v131 != &v131 )
    {
      v95 = v132;
      if ( v132 == (unsigned __int16 **)&v131 )
        v95 = (unsigned __int16 **)v132[1];
      v96 = (__int64)*v95;
      v97 = v95[1];
      if ( *((unsigned __int16 ***)*v95 + 1) != v95 )
        goto LABEL_259;
      if ( (unsigned __int16 **)*v97 != v95 )
        goto LABEL_259;
      *v97 = v96;
      *(_QWORD *)(v96 + 8) = v97;
      v98 = (_QWORD *)(v5 + 128);
      v99 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v99 + 8) != v5 + 128 )
        goto LABEL_259;
      *v95 = (unsigned __int16 *)v99;
      v95[1] = (unsigned __int16 *)v98;
      *(_QWORD *)(v99 + 8) = v95;
      *v98 = v95;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v87 + 176) = 0;
  v88 = (__int64 *)(v5 + 472);
  v89 = *(_QWORD *)(v5 + 472);
  if ( v89 == v5 + 472 )
  {
    v90 = *(struct _KEVENT **)(v5 + 608);
    if ( v90 )
      KeSetEvent(v90, 0, 0);
  }
  v91 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( (__int64 *)v89 == v88 )
      goto LABEL_244;
    v91 = (_QWORD *)(v5 + 280);
    v92 = *(_QWORD *)(v5 + 280);
    if ( v92 <= *(_QWORD *)(v5 + 288) )
      v92 = *(_QWORD *)(v5 + 288);
    v93 = *(_QWORD **)v89;
    v94 = *(_QWORD **)(v89 + 8);
    if ( v92 < *(_QWORD *)(v89 + 40) )
      break;
    if ( v93[1] != v89 || *v94 != v89 )
      goto LABEL_259;
    *v94 = v93;
    v93[1] = v94;
    KeSetEvent((PRKEVENT)(v89 + 16), 0, 0);
    v89 = *v88;
  }
  if ( v93[1] != v89 || *v94 != v89 )
LABEL_259:
    __fastfail(3u);
  *v94 = v93;
  v93[1] = v94;
  if ( v94 != v93 )
    v91 = (_QWORD *)(v5 + 280);
  KeSetEvent((PRKEVENT)(v89 + 16), 0, 0);
LABEL_244:
  if ( v58 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v135;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v58;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v91;
    LfsIncrementFailedFlushCount(v5, (unsigned int)v58);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v58 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v58);
}

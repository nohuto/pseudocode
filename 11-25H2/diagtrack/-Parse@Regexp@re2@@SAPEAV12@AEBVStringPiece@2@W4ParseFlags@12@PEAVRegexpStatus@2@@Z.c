/*
 * XREFs of ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0C60 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FC40 (--1LogMessage@@QEAA@XZ.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2B90 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2C60 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B32C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1801B3570 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B35D0 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ??1?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@QEAA@XZ @ 0x1801B3640 (--1-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3BE0 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1801B3E90 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?Contains@CharClassBuilder@re2@@QEAA_NH@Z @ 0x1801B4460 (-Contains@CharClassBuilder@re2@@QEAA_NH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4CB0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x1801B5A00 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B6890 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     re2::AddUGroup @ 0x1801B8630 (re2--AddUGroup.c)
 *     ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B8980 (-ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8B40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1801B8DC0 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8E40 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1801B9000 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB460 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x1801BB9C0 (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBE50 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1801BC390 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1801BC780 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BC8E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?set_tmp@RegexpStatus@re2@@QEAAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BD940 (-set_tmp@RegexpStatus@re2@@QEAAXPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C39C0 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=33
re2::Regexp *__fastcall re2::Regexp::Parse(__m128i *a1, int a2, int *a3)
{
  unsigned int v3; // r14d
  int *v4; // rsi
  __m128i v5; // xmm0
  int v6; // eax
  __m128i v7; // xmm1
  int *v8; // rax
  const int *v9; // r8
  int *v10; // rbx
  int *v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  const char *v14; // r8
  int v15; // eax
  re2::Regexp *v16; // rcx
  re2::Regexp *v17; // rbx
  int *v18; // rax
  void **v19; // r14
  _QWORD *v20; // rdi
  void *v21; // rcx
  __int64 v22; // r12
  unsigned __int64 v23; // r13
  char v24; // dl
  bool v25; // al
  struct re2::Regexp *v26; // rax
  char v27; // al
  re2::Regexp *v28; // rcx
  re2::Regexp *v29; // rsi
  __int64 v30; // r15
  __int64 v31; // r14
  int v32; // r12d
  void **v33; // r13
  _QWORD *v34; // rbx
  void *v35; // rcx
  re2::Regexp **v36; // rax
  const struct std::nothrow_t *v37; // rdx
  re2::Regexp *v38; // r13
  __int64 v39; // rsi
  int v40; // edx
  int v41; // eax
  int v42; // edi
  __int64 v43; // rbx
  re2::CharClassBuilder *v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  int v47; // ebx
  void *v48; // rax
  int v49; // edx
  void *v50; // rax
  struct re2::Regexp *v51; // rax
  struct re2::Regexp *v52; // rax
  bool v53; // al
  struct re2::Regexp *v54; // rax
  void *v55; // rax
  struct re2::Regexp *v56; // rbx
  void *v57; // rax
  re2::CharClassBuilder **v58; // rbx
  re2::CharClassBuilder *v59; // rax
  int v60; // edi
  char v61; // al
  int v62; // ecx
  int v63; // ebx
  void *v64; // rax
  __int64 v65; // r14
  re2::Regexp *v66; // rsi
  void **v67; // r15
  _QWORD *v68; // rbx
  void *v69; // rcx
  re2::Regexp **v70; // rcx
  unsigned __int8 *v71; // rbx
  unsigned __int64 v72; // r14
  int v73; // r15d
  int v74; // edi
  unsigned __int8 *v75; // rdi
  int v76; // edi
  int v77; // esi
  int *v78; // rbx
  char v79; // dl
  __int64 v80; // rcx
  __int64 v81; // rbx
  __int16 v82; // bx
  void *v83; // rax
  __int64 v84; // r14
  re2::Regexp *v85; // rsi
  void **v86; // r13
  _QWORD *v87; // rbx
  void *v88; // rcx
  re2::Regexp **v89; // rcx
  void ***v90; // rax
  LogMessage *v91; // rax
  struct std::nothrow_t *v92; // rdx
  __int64 v93; // r8
  char v94; // al
  struct re2::Regexp *v95; // rax
  char v96; // al
  struct re2::Regexp *v97; // rax
  struct re2::Regexp *v98; // rax
  struct re2::Regexp *v99; // rax
  __int64 v100; // rdx
  const char *v101; // r8
  int v102; // eax
  void *v103; // rax
  re2::Regexp *v104; // rbx
  re2::CharClassBuilder *v105; // rax
  int v106; // eax
  int v107; // eax
  int v108; // r11d
  __int64 v109; // r10
  const struct re2::UGroup near *const *v110; // rdx
  int *v111; // rcx
  __int64 v112; // rax
  int v113; // edx
  const struct re2::UGroup near *const *v114; // rbx
  void *v115; // rax
  struct re2::Regexp *v116; // rdi
  re2::CharClassBuilder *v117; // rax
  __int64 v118; // rdx
  const char *v119; // r8
  int v120; // eax
  int *v121; // rax
  int *v122; // rax
  int *v123; // rax
  LogMessage *v124; // rax
  struct std::nothrow_t *v125; // rdx
  unsigned __int64 v126; // r8
  void **v127; // rcx
  __int64 v128; // rbx
  const struct std::nothrow_t *v129; // rdx
  void **v130; // rax
  void *v131; // rcx
  int *v132; // rax
  int *v133; // rax
  re2::Regexp *v134; // rsi
  re2::Regexp *v135; // r14
  char **v136; // rdi
  unsigned __int64 v137; // rdx
  char *v138; // rcx
  const struct std::nothrow_t *v139; // rdx
  char *v140; // r8
  char *v141; // rcx
  _QWORD *v142; // rdi
  unsigned __int64 v143; // rdx
  const struct std::nothrow_t *v144; // rdx
  char *v145; // rcx
  char *v146; // r8
  char *v147; // rcx
  int *v149[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v150; // [rsp+40h] [rbp-C0h]
  re2::Regexp *v151; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v152; // [rsp+50h] [rbp-B0h]
  int *v153; // [rsp+60h] [rbp-A0h]
  re2::Regexp *v154; // [rsp+68h] [rbp-98h]
  int v155; // [rsp+70h] [rbp-90h]
  int v156; // [rsp+74h] [rbp-8Ch]
  int *v157; // [rsp+78h] [rbp-88h]
  __int128 v158; // [rsp+80h] [rbp-80h]
  void **v159; // [rsp+90h] [rbp-70h] BYREF
  void *v160[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v161; // [rsp+A8h] [rbp-58h]
  __int64 v162; // [rsp+B0h] [rbp-50h]
  struct std::nothrow_t *v163; // [rsp+B8h] [rbp-48h]
  char v164; // [rsp+C0h] [rbp-40h]
  int v165; // [rsp+C4h] [rbp-3Ch]
  __m128i v166; // [rsp+D0h] [rbp-30h]
  struct re2::Regexp *v167; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v168[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v169; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v170; // [rsp+100h] [rbp+0h]
  void *v171; // [rsp+110h] [rbp+10h]
  void *v172; // [rsp+118h] [rbp+18h]
  void *v173; // [rsp+120h] [rbp+20h]
  re2::CharClassBuilder *v174; // [rsp+128h] [rbp+28h]
  void *v175; // [rsp+130h] [rbp+30h]
  void *v176; // [rsp+138h] [rbp+38h]
  struct re2::Regexp *v177; // [rsp+140h] [rbp+40h]
  struct re2::Regexp *v178; // [rsp+148h] [rbp+48h]
  struct re2::Regexp *v179; // [rsp+150h] [rbp+50h]
  struct re2::Regexp *v180; // [rsp+158h] [rbp+58h]
  struct re2::Regexp *v181; // [rsp+160h] [rbp+60h]
  void *v182; // [rsp+168h] [rbp+68h]
  re2::CharClassBuilder *v183; // [rsp+170h] [rbp+70h]
  void *v184; // [rsp+178h] [rbp+78h]
  re2::CharClassBuilder *v185; // [rsp+180h] [rbp+80h]
  struct re2::Regexp *v186; // [rsp+188h] [rbp+88h]
  void *v187; // [rsp+190h] [rbp+90h]
  void *v188; // [rsp+198h] [rbp+98h]
  struct re2::Regexp *v189; // [rsp+1A0h] [rbp+A0h]
  __m128i v190; // [rsp+1B0h] [rbp+B0h]
  struct re2::Regexp *v191; // [rsp+1C0h] [rbp+C0h]
  struct re2::Regexp *v192; // [rsp+1C8h] [rbp+C8h]
  struct re2::Regexp *v193; // [rsp+1D0h] [rbp+D0h]
  _BYTE v194[240]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v195[312]; // [rsp+2C8h] [rbp+1C8h] BYREF
  int v196; // [rsp+410h] [rbp+310h] BYREF
  int v197; // [rsp+418h] [rbp+318h] BYREF
  int v198; // [rsp+420h] [rbp+320h] BYREF
  int v199; // [rsp+428h] [rbp+328h] BYREF

  v197 = a2;
  v3 = a2;
  v169 = 0;
  v170 = 0LL;
  v171 = 0LL;
  v4 = &v169;
  if ( a3 )
    v4 = a3;
  v157 = v4;
  LODWORD(v151) = a2;
  v5 = *a1;
  v152 = *a1;
  v153 = v4;
  v154 = 0LL;
  v155 = 0;
  v6 = 1114111;
  if ( (a2 & 0x20) != 0 )
    v6 = 255;
  v156 = v6;
  v7 = v5;
  *(__m128i *)v149 = v5;
  if ( (a2 & 0x20) != 0 )
  {
    v8 = (int *)operator new(0x20uLL);
    v10 = v8;
    if ( v8 )
    {
      *(_OWORD *)v8 = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 15LL;
      *(_BYTE *)v8 = 0;
    }
    else
    {
      v10 = 0LL;
    }
    re2::ConvertLatin1ToUTF8(v149, v10, v9);
    re2::RegexpStatus::set_tmp(v4, v10);
    v11 = v10;
    if ( *((_QWORD *)v10 + 3) > 0xFuLL )
      v11 = *(int **)v10;
    v12 = (int *)*((_QWORD *)v10 + 2);
    v149[0] = v11;
    v149[1] = v12;
    v7 = *(__m128i *)v149;
  }
  else
  {
    v12 = (int *)_mm_srli_si128(v5, 8).m128i_u64[0];
    v11 = (int *)v5.m128i_i64[0];
  }
  if ( (v3 & 2) == 0 )
  {
    v22 = 0LL;
    v23 = 0LL;
    if ( !v12 )
    {
LABEL_333:
      v17 = re2::Regexp::ParseState::DoFinish((re2::Regexp::ParseState *)&v151);
      goto LABEL_334;
    }
    while ( 1 )
    {
      v150 = 0LL;
      v24 = *(_BYTE *)v11;
      switch ( *(_BYTE *)v11 )
      {
        case '$':
          if ( (v3 & 0x10) != 0 )
          {
            v197 = v3;
            LODWORD(v151) = v3 | 0x2000;
            v52 = (struct re2::Regexp *)operator new(0x28uLL);
            v192 = v52;
            if ( v52 )
              v52 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v52, 19, v3 | 0x2000);
            v53 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v52);
            LODWORD(v151) = v3;
          }
          else
          {
            v54 = (struct re2::Regexp *)operator new(0x28uLL);
            v193 = v54;
            if ( v54 )
              v54 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v54, 15, v3);
            v53 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v54);
            v3 = (unsigned int)v151;
            v197 = (int)v151;
          }
          if ( !v53 )
            goto LABEL_332;
          v11 = ++v149[0];
          v12 = --v149[1];
          goto LABEL_302;
        case '(':
          if ( (v3 & 0x200) != 0 && (unsigned __int64)v12 >= 2 && *((_BYTE *)v11 + 1) == 63 )
          {
            v25 = re2::Regexp::ParseState::ParsePerlFlags(
                    (re2::Regexp::ParseState *)&v151,
                    (struct re2::StringPiece *)v149);
            goto LABEL_299;
          }
          if ( (v3 & 0x1000) != 0 )
          {
            v26 = (struct re2::Regexp *)operator new(0x28uLL);
            v186 = v26;
            if ( v26 )
              v26 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v26, 22, v3);
            *((_DWORD *)v26 + 6) = -1;
            v27 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v26);
          }
          else
          {
            v168[0] = 0LL;
            v168[1] = 0LL;
            v27 = re2::Regexp::ParseState::DoLeftParen(
                    (re2::Regexp::ParseState *)&v151,
                    (const struct re2::StringPiece *)v168);
          }
LABEL_45:
          if ( !v27 )
            goto LABEL_332;
          v11 = (int *)((char *)v149[0] + 1);
          v12 = (int *)((char *)v149[1] - 1);
          ++v149[0];
          --v149[1];
          goto LABEL_301;
        case ')':
          re2::Regexp::ParseState::DoVerticalBar(&v151);
          v28 = v154;
          v154 = (re2::Regexp *)*((_QWORD *)v154 + 2);
          re2::Regexp::Decref(v28);
          re2::Regexp::ParseState::DoCollapse((__int64)&v151, 6u);
          v29 = v154;
          if ( !v154 || (v30 = *((_QWORD *)v154 + 2)) == 0 || *(_BYTE *)v30 != 22 )
          {
            v121 = v153;
            *v153 = 7;
            *(__m128i *)(v121 + 2) = v152;
            v17 = 0LL;
            goto LABEL_334;
          }
          v31 = *(_QWORD *)(v30 + 16);
          v154 = (re2::Regexp *)v31;
          v32 = *(unsigned __int16 *)(v30 + 2);
          v197 = v32;
          LODWORD(v151) = v32;
          if ( *(int *)(v30 + 24) <= 0 )
          {
            re2::Regexp::Decref((re2::Regexp *)v30);
            v30 = (__int64)v29;
          }
          else
          {
            *(_BYTE *)v30 = 11;
            *(_WORD *)(v30 + 6) = 1;
            *((_QWORD *)v29 + 2) = 0LL;
            if ( *(_BYTE *)v29 == 20 )
            {
              v33 = (void **)*((_QWORD *)v29 + 4);
              if ( v33 )
              {
                *((_QWORD *)v29 + 4) = 0LL;
                *((_QWORD *)v29 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v33);
                v34 = (_QWORD *)*((_QWORD *)v33[2] + 1);
                while ( !*((_BYTE *)v34 + 25) )
                {
                  std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                    (__int64)(v33 + 2),
                    (__int64)(v33 + 2),
                    v34[2]);
                  v35 = v34;
                  v34 = (_QWORD *)*v34;
                  operator delete(v35, (const struct std::nothrow_t *)0x28);
                }
                operator delete(v33[2], (const struct std::nothrow_t *)0x28);
                operator delete(v33, (const struct std::nothrow_t *)0x20);
              }
            }
            v36 = (re2::Regexp **)(v30 + 8);
            if ( *(_WORD *)(v30 + 6) > 1u )
              v36 = (re2::Regexp **)*v36;
            *v36 = v29;
            *(_BYTE *)(v30 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v30);
          }
          v38 = (re2::Regexp *)v31;
          if ( v31 )
          {
            v39 = *(_QWORD *)(v31 + 16);
            if ( v39 )
            {
              if ( (unsigned __int8)(*(_BYTE *)v31 - 3) <= 1u
                && (unsigned __int8)(*(_BYTE *)v39 - 3) <= 1u
                && ((*(_BYTE *)(v39 + 2) ^ *(_BYTE *)(v31 + 2)) & 1) == 0 )
              {
                if ( *(_BYTE *)v39 == 3 )
                {
                  v40 = *(_DWORD *)(v39 + 24);
                  *(_BYTE *)v39 = 4;
                  *(_DWORD *)(v39 + 24) = 0;
                  *(_QWORD *)(v39 + 32) = 0LL;
                  re2::Regexp::AddRuneToString((re2::Regexp *)v39, v40);
                }
                v41 = *(_DWORD *)(v31 + 24);
                if ( *(_BYTE *)v31 == 3 )
                {
                  re2::Regexp::AddRuneToString((re2::Regexp *)v39, v41);
                }
                else
                {
                  v42 = 0;
                  if ( v41 > 0 )
                  {
                    v43 = 0LL;
                    do
                    {
                      re2::Regexp::AddRuneToString((re2::Regexp *)v39, *(_DWORD *)(v43 + *(_QWORD *)(v31 + 32)));
                      ++v42;
                      v43 += 4LL;
                    }
                    while ( v42 < *(_DWORD *)(v31 + 24) );
                  }
                  *(_DWORD *)(v31 + 24) = 0;
                  operator delete(*(void **)(v31 + 32), v37);
                  *(_QWORD *)(v31 + 32) = 0LL;
                }
                v31 = v39;
                v154 = (re2::Regexp *)v39;
                re2::Regexp::Decref(v38);
              }
            }
          }
          if ( *(_BYTE *)v30 != 20 )
            goto LABEL_88;
          v44 = *(re2::CharClassBuilder **)(v30 + 32);
          if ( !v44 )
            goto LABEL_88;
          re2::CharClassBuilder::RemoveAbove(v44, v156);
          v45 = *(_QWORD *)(v30 + 32);
          v46 = *(_DWORD *)(v45 + 8);
          if ( v46 == 1 )
          {
            v47 = *(_DWORD *)(**(_QWORD **)(v45 + 16) + 28LL);
            re2::Regexp::Decref((re2::Regexp *)v30);
            v48 = operator new(0x28uLL);
            v187 = v48;
            if ( v48 )
              v30 = re2::Regexp::Regexp((__int64)v48, 3, v32);
            else
              v30 = 0LL;
LABEL_87:
            *(_DWORD *)(v30 + 24) = v47;
            goto LABEL_88;
          }
          if ( v46 == 2 )
          {
            v49 = *(_DWORD *)(**(_QWORD **)(v45 + 16) + 28LL);
            if ( (unsigned int)(v49 - 65) <= 0x19 )
            {
              v47 = v49 + 32;
              if ( re2::CharClassBuilder::Contains((re2::CharClassBuilder *)v45, v49 + 32) )
              {
                re2::Regexp::Decref((re2::Regexp *)v30);
                v50 = operator new(0x28uLL);
                v188 = v50;
                if ( v50 )
                  v30 = re2::Regexp::Regexp((__int64)v50, 3, v32 | 1u);
                else
                  v30 = 0LL;
                goto LABEL_87;
              }
            }
          }
LABEL_88:
          if ( *(_BYTE *)v30 < 0x16u )
            *(_BYTE *)(v30 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v30);
          *(_QWORD *)(v30 + 16) = v31;
          v154 = (re2::Regexp *)v30;
          v11 = ++v149[0];
          v12 = --v149[1];
          v3 = v197;
          v4 = v157;
          goto LABEL_302;
        case '*':
          v60 = 7;
          goto LABEL_123;
        case '+':
          v60 = 8;
          goto LABEL_123;
        case '.':
          if ( (v3 & 0x808) == 8 )
          {
            v55 = operator new(0x28uLL);
            v172 = v55;
            if ( v55 )
              v56 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v55, 12, v3);
            else
              v56 = 0LL;
            v27 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v56);
          }
          else
          {
            v57 = operator new(0x28uLL);
            v173 = v57;
            if ( v57 )
              v58 = (re2::CharClassBuilder **)re2::Regexp::Regexp((__int64)v57, 20, v3 & 0x3FFE);
            else
              v58 = 0LL;
            v59 = (re2::CharClassBuilder *)operator new(0x20uLL);
            v174 = v59;
            if ( v59 )
              v59 = re2::CharClassBuilder::CharClassBuilder(v59);
            v58[4] = v59;
            re2::CharClassBuilder::AddRange(v59, 0, 9);
            re2::CharClassBuilder::AddRange(v58[4], 11, v156);
            v27 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, (struct re2::Regexp *)v58);
          }
          goto LABEL_45;
        case '?':
          v60 = 9;
LABEL_123:
          v166 = v7;
          v61 = 0;
          v11 = (int *)((char *)v11 + 1);
          v149[0] = v11;
          v12 = (int *)((char *)v12 - 1);
          v149[1] = v12;
          if ( (v3 & 0x200) != 0 )
          {
            if ( v12 && *(_BYTE *)v11 == 63 )
            {
              v61 = 1;
              v11 = (int *)((char *)v11 + 1);
              v149[0] = v11;
              v12 = (int *)((char *)v12 - 1);
              v149[1] = v12;
            }
            if ( v23 )
            {
              *v4 = 11;
              *(_QWORD *)&v158 = v22;
              *((_QWORD *)&v158 + 1) = (char *)v11 - v22;
              *(_OWORD *)(v4 + 2) = v158;
              v17 = 0LL;
              goto LABEL_334;
            }
          }
          v22 = v166.m128i_i64[0];
          v23 = (unsigned __int64)v11 - v166.m128i_i64[0];
          if ( !v154 || (v62 = *(unsigned __int8 *)v154, (unsigned __int8)v62 >= 0x16u) )
          {
            v122 = v153;
            *v153 = 9;
            *((_QWORD *)v122 + 1) = v22;
            *((_QWORD *)v122 + 2) = v23;
            v17 = 0LL;
            goto LABEL_334;
          }
          v63 = v3 ^ 0x40;
          if ( !v61 )
            v63 = v3;
          if ( v60 == v62 && v63 == *((unsigned __int16 *)v154 + 1) )
            goto LABEL_148;
          if ( (unsigned __int8)(v62 - 7) <= 2u && v63 == *((unsigned __int16 *)v154 + 1) )
          {
            *(_BYTE *)v154 = 7;
            v11 = v149[0];
            v12 = v149[1];
            v4 = v157;
          }
          else
          {
            v64 = operator new(0x28uLL);
            v175 = v64;
            if ( v64 )
              v65 = re2::Regexp::Regexp((__int64)v64, v60, v63);
            else
              v65 = 0LL;
            *(_WORD *)(v65 + 6) = 1;
            v66 = v154;
            *(_QWORD *)(v65 + 16) = *((_QWORD *)v154 + 2);
            *((_QWORD *)v66 + 2) = 0LL;
            if ( *(_BYTE *)v66 == 20 )
            {
              v67 = (void **)*((_QWORD *)v66 + 4);
              if ( v67 )
              {
                *((_QWORD *)v66 + 4) = 0LL;
                *((_QWORD *)v66 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v67);
                v68 = (_QWORD *)*((_QWORD *)v67[2] + 1);
                while ( !*((_BYTE *)v68 + 25) )
                {
                  std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                    (__int64)(v67 + 2),
                    (__int64)(v67 + 2),
                    v68[2]);
                  v69 = v68;
                  v68 = (_QWORD *)*v68;
                  operator delete(v69, (const struct std::nothrow_t *)0x28);
                }
                operator delete(v67[2], (const struct std::nothrow_t *)0x28);
                operator delete(v67, (const struct std::nothrow_t *)0x20);
              }
            }
            v70 = (re2::Regexp **)(v65 + 8);
            if ( *(_WORD *)(v65 + 6) > 1u )
              v70 = (re2::Regexp **)*v70;
            *v70 = v154;
            *(_BYTE *)(v65 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v65);
            v154 = (re2::Regexp *)v65;
            v3 = v197;
            v11 = v149[0];
            v12 = v149[1];
LABEL_148:
            v4 = v157;
          }
          goto LABEL_303;
        case '[':
          if ( !re2::Regexp::ParseState::ParseCharClass(
                  (re2::Regexp::ParseState *)&v151,
                  (struct re2::StringPiece *)v149,
                  &v167,
                  (struct re2::RegexpStatus *)v4) )
            goto LABEL_332;
          v25 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v167);
          goto LABEL_299;
        case '\\':
          if ( (v3 & 0x100) == 0 || (unsigned __int64)v12 < 2 )
            goto LABEL_224;
          v94 = *((_BYTE *)v11 + 1);
          if ( v94 == 98 )
          {
            v95 = (struct re2::Regexp *)operator new(0x28uLL);
            v178 = v95;
            if ( v95 )
              v95 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v95, 16, v3);
            goto LABEL_222;
          }
          if ( v94 == 66 )
          {
            v95 = (struct re2::Regexp *)operator new(0x28uLL);
            v177 = v95;
            if ( v95 )
              v95 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v95, 17, v3);
LABEL_222:
            if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v95) )
              goto LABEL_332;
            v11 = (int *)((char *)v149[0] + 2);
            v12 = (int *)((char *)v149[1] - 2);
            v149[0] = (int *)((char *)v149[0] + 2);
            v149[1] = (int *)((char *)v149[1] - 2);
            goto LABEL_301;
          }
LABEL_224:
          if ( (v3 & 0x200) == 0 )
            goto LABEL_257;
          if ( (unsigned __int64)v12 < 2 )
            goto LABEL_269;
          v96 = *((_BYTE *)v11 + 1);
          switch ( v96 )
          {
            case 'A':
              v97 = (struct re2::Regexp *)operator new(0x28uLL);
              v179 = v97;
              if ( v97 )
                v97 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v97, 18, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v97) )
                goto LABEL_332;
              v11 = (int *)((char *)v149[0] + 2);
              v12 = (int *)((char *)v149[1] - 2);
              v149[0] = (int *)((char *)v149[0] + 2);
              v149[1] = (int *)((char *)v149[1] - 2);
              break;
            case 'z':
              v98 = (struct re2::Regexp *)operator new(0x28uLL);
              v180 = v98;
              if ( v98 )
                v98 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v98, 19, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v98) )
                goto LABEL_332;
              v11 = (int *)((char *)v149[0] + 2);
              v12 = (int *)((char *)v149[1] - 2);
              v149[0] = (int *)((char *)v149[0] + 2);
              v149[1] = (int *)((char *)v149[1] - 2);
              break;
            case 'C':
              v99 = (struct re2::Regexp *)operator new(0x28uLL);
              v181 = v99;
              if ( v99 )
                v99 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v99, 13, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v99) )
                goto LABEL_332;
              v11 = (int *)((char *)v149[0] + 2);
              v12 = (int *)((char *)v149[1] - 2);
              v149[0] = (int *)((char *)v149[0] + 2);
              v149[1] = (int *)((char *)v149[1] - 2);
              break;
            case 'Q':
              v11 = (int *)((char *)v11 + 2);
              v149[0] = v11;
              v12 = (int *)((char *)v12 - 2);
              v149[1] = v12;
              if ( !v12 )
                goto LABEL_302;
              while ( (unsigned __int64)v12 < 2 || *(_BYTE *)v11 != 92 || *((_BYTE *)v11 + 1) != 69 )
              {
                v100 = 4LL;
                if ( (unsigned __int64)v12 < 4 )
                  v100 = (unsigned int)v12;
                if ( !re2::fullrune((re2 *)v11, (const char *)v100) )
                  goto LABEL_330;
                v102 = re2::chartorune((re2 *)&v196, v149[0], v101);
                if ( v196 > 1114111 || v102 == 1 && v196 == 65533 )
                  goto LABEL_330;
                v149[0] = (int *)((char *)v149[0] + v102);
                v149[1] = (int *)((char *)v149[1] - v102);
                if ( v102 < 0 || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v151, v196) )
                  goto LABEL_332;
                v12 = v149[1];
                v11 = v149[0];
                if ( !v149[1] )
                  goto LABEL_301;
              }
              v11 = (int *)((char *)v11 + 2);
              v12 = (int *)((char *)v12 - 2);
              v149[0] = v11;
              v149[1] = v12;
              break;
            default:
LABEL_257:
              if ( (unsigned __int64)v12 < 2 || ((*((_BYTE *)v11 + 1) - 80) & 0xDF) != 0 )
                goto LABEL_269;
              v103 = operator new(0x28uLL);
              v182 = v103;
              if ( v103 )
                v104 = (re2::Regexp *)re2::Regexp::Regexp((__int64)v103, 20, v3 & 0x3FFE);
              else
                v104 = 0LL;
              v105 = (re2::CharClassBuilder *)operator new(0x20uLL);
              v183 = v105;
              if ( v105 )
                v105 = re2::CharClassBuilder::CharClassBuilder(v105);
              *((_QWORD *)v104 + 4) = v105;
              v106 = re2::ParseUnicodeGroup(v149, v3, v105, v4);
              if ( v106 )
              {
                v107 = v106 - 1;
                if ( !v107 )
                {
                  re2::Regexp::Decref(v104);
                  v17 = 0LL;
                  goto LABEL_334;
                }
                if ( v107 == 1 )
                  re2::Regexp::Decref(v104);
                v12 = v149[1];
                v11 = v149[0];
LABEL_269:
                if ( (v3 & 0x80u) == 0 )
                  goto LABEL_281;
                if ( (unsigned __int64)v12 < 2 )
                  goto LABEL_281;
                if ( *(_BYTE *)v11 != 92 )
                  goto LABEL_281;
                v108 = 0;
                v109 = 0LL;
                if ( re2::num_perl_groups <= 0 )
                  goto LABEL_281;
                v110 = &re2::perl_groups;
                while ( 1 )
                {
                  v111 = (int *)*v110;
                  if ( *v110 )
                  {
                    v112 = -1LL;
                    do
                      ++v112;
                    while ( *((_BYTE *)v111 + v112) );
                    if ( v112 == 2 && (v111 == v11 || *(_WORD *)v111 == *(_WORD *)v11) )
                      break;
                  }
                  ++v108;
                  ++v109;
                  v110 += 6;
                  if ( v109 >= re2::num_perl_groups )
                    goto LABEL_281;
                }
                v114 = &re2::perl_groups + 6 * v108;
                if ( v114 )
                {
                  v149[0] = (int *)((char *)v11 + 2);
                  v149[1] = (int *)((char *)v12 - 2);
                  v115 = operator new(0x28uLL);
                  v184 = v115;
                  if ( v115 )
                    v116 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v115, 20, v3 & 0x3FFE);
                  else
                    v116 = 0LL;
                  v117 = (re2::CharClassBuilder *)operator new(0x20uLL);
                  v185 = v117;
                  if ( v117 )
                    v117 = re2::CharClassBuilder::CharClassBuilder(v117);
                  *((_QWORD *)v116 + 4) = v117;
                  re2::AddUGroup(v117, (__int64)v114, *((_DWORD *)v114 + 2), v3);
                  v25 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v116);
                }
                else
                {
LABEL_281:
                  if ( !(unsigned __int8)re2::ParseEscape(v149, &v198, v4, (unsigned int)v156) )
                    goto LABEL_332;
                  v113 = v198;
LABEL_298:
                  v25 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v151, v113);
                }
              }
              else
              {
                v25 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v104);
              }
LABEL_299:
              if ( !v25 )
                goto LABEL_332;
              v11 = v149[0];
              v12 = v149[1];
              goto LABEL_301;
          }
          goto LABEL_301;
        case '^':
          v51 = (struct re2::Regexp *)operator new(0x28uLL);
          if ( (v3 & 0x10) != 0 )
          {
            v189 = v51;
            if ( v51 )
              v51 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v51, 18, v3);
          }
          else
          {
            v191 = v51;
            if ( v51 )
              v51 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v51, 14, v3);
          }
          v27 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v151, v51);
          goto LABEL_45;
        case '{':
          v166 = v7;
          v190 = v7;
          if ( v24 != 123 )
            goto LABEL_211;
          v71 = (unsigned __int8 *)v11 + 1;
          v72 = v190.m128i_i64[1] - 1;
          if ( v190.m128i_i64[1] == 1
            || !(unsigned int)_o_isdigit(*v71)
            || v72 >= 2 && *v71 == 48 && (unsigned int)_o_isdigit(v71[1]) )
          {
            goto LABEL_211;
          }
          v73 = 0;
          do
          {
            v74 = *v71;
            if ( !(unsigned int)_o_isdigit(*v71) )
              break;
            if ( v73 >= 100000000 )
              goto LABEL_211;
            v73 = v74 + 2 * (5 * v73 - 24);
            ++v71;
            --v72;
          }
          while ( v72 );
          v75 = v71;
          if ( !v72 )
            goto LABEL_211;
          if ( *v71 == 44 )
          {
            ++v71;
            if ( !--v72 )
              goto LABEL_211;
            if ( *v71 == 125 )
            {
              v76 = -1;
            }
            else
            {
              if ( !(unsigned int)_o_isdigit(*v71) || v72 >= 2 && *v71 == 48 && (unsigned int)_o_isdigit(v75[2]) )
              {
LABEL_211:
                if ( !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v151, 123) )
                  goto LABEL_332;
                v11 = ++v149[0];
                v12 = --v149[1];
                v4 = v157;
LABEL_301:
                v3 = (unsigned int)v151;
                v197 = (int)v151;
LABEL_302:
                v23 = v150;
                v22 = v150;
                goto LABEL_303;
              }
              v76 = 0;
              do
              {
                v77 = *v71;
                if ( !(unsigned int)_o_isdigit(*v71) )
                  break;
                if ( v76 >= 100000000 )
                  goto LABEL_211;
                v76 = v77 + 2 * (5 * v76 - 24);
                ++v71;
                --v72;
              }
              while ( v72 );
              v4 = v157;
            }
          }
          else
          {
            v76 = v73;
          }
          if ( !v72 || *v71 != 125 )
            goto LABEL_211;
          v78 = (int *)(v71 + 1);
          v149[0] = v78;
          v149[1] = (int *)(v72 - 1);
          v79 = 0;
          if ( (v197 & 0x200) != 0 )
          {
            if ( v72 != 1 && *(_BYTE *)v78 == 63 )
            {
              v79 = 1;
              v78 = (int *)((char *)v78 + 1);
              v149[0] = v78;
              v149[1] = (int *)(v72 - 2);
            }
            if ( v23 )
            {
              *v4 = 11;
              *(_QWORD *)&v158 = v22;
              *((_QWORD *)&v158 + 1) = (char *)v78 - v22;
              *(_OWORD *)(v4 + 2) = v158;
              v17 = 0LL;
              goto LABEL_334;
            }
          }
          v80 = v166.m128i_i64[0];
          v81 = (__int64)v78 - v166.m128i_i64[0];
          v166.m128i_i64[1] = v81;
          if ( v76 != -1 && v76 < v73 || v73 > dword_1804640E8 || v76 > dword_1804640E8 )
          {
            v133 = v153;
            *v153 = 10;
            *((_QWORD *)v133 + 1) = v80;
            *((_QWORD *)v133 + 2) = v81;
            v17 = 0LL;
            goto LABEL_334;
          }
          if ( !v154 || *(_BYTE *)v154 >= 0x16u )
          {
            v132 = v153;
            *v153 = 9;
            *((_QWORD *)v132 + 1) = v80;
            *((_QWORD *)v132 + 2) = v81;
            v17 = 0LL;
            goto LABEL_334;
          }
          v82 = v197 ^ 0x40;
          if ( !v79 )
            v82 = v197;
          v83 = operator new(0x28uLL);
          v176 = v83;
          if ( v83 )
            v84 = re2::Regexp::Regexp((__int64)v83, 10, v82);
          else
            v84 = 0LL;
          *(_DWORD *)(v84 + 28) = v73;
          *(_DWORD *)(v84 + 24) = v76;
          *(_WORD *)(v84 + 6) = 1;
          v85 = v154;
          *(_QWORD *)(v84 + 16) = *((_QWORD *)v154 + 2);
          *((_QWORD *)v85 + 2) = 0LL;
          if ( *(_BYTE *)v85 == 20 )
          {
            v86 = (void **)*((_QWORD *)v85 + 4);
            if ( v86 )
            {
              *((_QWORD *)v85 + 4) = 0LL;
              *((_QWORD *)v85 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v86);
              v87 = (_QWORD *)*((_QWORD *)v86[2] + 1);
              while ( !*((_BYTE *)v87 + 25) )
              {
                std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                  (__int64)(v86 + 2),
                  (__int64)(v86 + 2),
                  v87[2]);
                v88 = v87;
                v87 = (_QWORD *)*v87;
                operator delete(v88, (const struct std::nothrow_t *)0x28);
              }
              operator delete(v86[2], (const struct std::nothrow_t *)0x28);
              operator delete(v86, (const struct std::nothrow_t *)0x20);
            }
          }
          v89 = (re2::Regexp **)(v84 + 8);
          if ( *(_WORD *)(v84 + 6) > 1u )
            v89 = (re2::Regexp **)*v89;
          *v89 = v154;
          *(_BYTE *)(v84 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v84);
          v154 = (re2::Regexp *)v84;
          if ( v73 >= 2 || v76 >= 2 )
          {
            v159 = &re2::Regexp::Walker<int>::`vftable';
            *(_OWORD *)v160 = 0LL;
            v161 = 0LL;
            v162 = 0LL;
            v163 = 0LL;
            v90 = (void ***)operator new(0x10uLL);
            v90[1] = 0LL;
            v160[0] = v90;
            *v90 = v160;
            v164 = 0;
            v159 = &re2::RepetitionWalker::`vftable';
            v165 = 1000000;
            if ( !(unsigned int)re2::Regexp::Walker<int>::WalkInternal((__int64 *)&v159, v84, dword_1804640E8, 1) )
            {
              v123 = v153;
              *v153 = 10;
              *(__m128i *)(v123 + 2) = v166;
              v159 = &re2::Regexp::Walker<int>::`vftable';
              if ( v163 )
              {
                v124 = LogMessage::LogMessage(
                         (LogMessage *)v195,
                         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
                         0x95u);
                std::operator<<<std::char_traits<char>>((__int64)v124 + 8, (__int64)"Stack not empty.");
                LogMessage::~LogMessage((LogMessage *)v195);
                v125 = v163;
                if ( v163 )
                {
                  *(_QWORD *)&v158 = v160;
                  do
                  {
                    v126 = (unsigned __int64)v125 + v162 - 1;
                    if ( *(_WORD *)(**(_QWORD **)(*(_QWORD *)(v158 + 8) + 8 * (v126 & (*(_QWORD *)(v158 + 16) - 1LL)))
                                  + 6LL) > 1u )
                    {
                      operator delete(*(void **)(*((_QWORD *)v160[1] + (v126 & (v161 - 1))) + 24LL), v125);
                      v125 = v163;
                    }
                    v125 = (struct std::nothrow_t *)((char *)v125 - 1);
                    v163 = v125;
                  }
                  while ( v125 );
                  v162 = 0LL;
                }
              }
              v127 = (void **)v160[1];
              if ( v160[1] )
              {
                v128 = v161;
                if ( v161 )
                {
                  do
                  {
                    if ( v127[--v128] )
                    {
                      operator delete(v127[v128], (const struct std::nothrow_t *)0x20);
                      v127 = (void **)v160[1];
                    }
                  }
                  while ( v128 );
                  v128 = v161;
                }
                v129 = (const struct std::nothrow_t *)(8 * v128);
                v130 = v127;
                if ( (unsigned __int64)(8 * v128) >= 0x1000 )
                {
                  v129 = (const struct std::nothrow_t *)((char *)v129 + 39);
                  v127 = (void **)*(v127 - 1);
                  if ( (unsigned __int64)((char *)v130 - (char *)v127 - 8) > 0x1F )
                  {
                    _o__invalid_parameter_noinfo_noreturn(v127, v129);
                    __debugbreak();
                  }
                }
                operator delete(v127, v129);
              }
              v161 = 0LL;
              v160[1] = 0LL;
              v131 = v160[0];
              v160[0] = 0LL;
              operator delete(v131, (const struct std::nothrow_t *)0x10);
              v17 = 0LL;
              goto LABEL_334;
            }
            v159 = &re2::Regexp::Walker<int>::`vftable';
            if ( v163 )
            {
              v91 = LogMessage::LogMessage(
                      (LogMessage *)v194,
                      "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vc"
                      "pkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
                      0x95u);
              std::operator<<<std::char_traits<char>>((__int64)v91 + 8, (__int64)"Stack not empty.");
              LogMessage::~LogMessage((LogMessage *)v194);
              v92 = v163;
              if ( v163 )
              {
                *(_QWORD *)&v158 = v160;
                do
                {
                  *((_QWORD *)&v158 + 1) = (char *)v92 + v162;
                  v93 = (__int64)v92 + v162 - 1;
                  if ( *(_WORD *)(**(_QWORD **)(*(_QWORD *)(v158 + 8) + 8 * (v93 & (*(_QWORD *)(v158 + 16) - 1LL))) + 6LL) > 1u )
                  {
                    operator delete(*(void **)(*((_QWORD *)v160[1] + (v93 & (v161 - 1))) + 24LL), v92);
                    v92 = v163;
                  }
                  v92 = (struct std::nothrow_t *)((char *)v92 - 1);
                  v163 = v92;
                }
                while ( v92 );
                v162 = 0LL;
              }
            }
            std::deque<re2::WalkState<int>>::~deque<re2::WalkState<int>>((__int64)v160);
          }
          v12 = v149[1];
          v11 = v149[0];
          v23 = _mm_srli_si128(v166, 8).m128i_u64[0];
          v22 = v166.m128i_i64[0];
          v3 = v197;
          v4 = v157;
LABEL_303:
          if ( !v12 )
            goto LABEL_333;
          v7 = *(__m128i *)v149;
          break;
        case '|':
          v27 = re2::Regexp::ParseState::DoVerticalBar(&v151);
          goto LABEL_45;
        default:
          v118 = 4LL;
          if ( (unsigned __int64)v12 < 4 )
            v118 = (unsigned int)v12;
          if ( !re2::fullrune((re2 *)v11, (const char *)v118) )
            goto LABEL_330;
          v120 = re2::chartorune((re2 *)&v199, v149[0], v119);
          v113 = v199;
          if ( v199 > 1114111 || v120 == 1 && v199 == 65533 )
            goto LABEL_330;
          v149[0] = (int *)((char *)v149[0] + v120);
          v149[1] = (int *)((char *)v149[1] - v120);
          if ( v120 < 0 )
            goto LABEL_332;
          goto LABEL_298;
      }
    }
  }
  if ( v12 )
  {
    while ( 1 )
    {
      v13 = 4LL;
      if ( (unsigned __int64)v12 < 4 )
        v13 = (unsigned int)v12;
      if ( !re2::fullrune((re2 *)v11, (const char *)v13) )
        break;
      v15 = re2::chartorune((re2 *)&v197, v149[0], v14);
      if ( v197 > 1114111 || v15 == 1 && v197 == 65533 )
        break;
      v149[0] = (int *)((char *)v149[0] + v15);
      v149[1] = (int *)((char *)v149[1] - v15);
      if ( v15 < 0 || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v151, v197) )
        goto LABEL_332;
      v12 = v149[1];
      if ( !v149[1] )
        goto LABEL_25;
      v11 = v149[0];
    }
LABEL_330:
    if ( v4 )
    {
      *v4 = 13;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
    }
LABEL_332:
    v17 = 0LL;
  }
  else
  {
LABEL_25:
    re2::Regexp::ParseState::DoVerticalBar(&v151);
    v16 = v154;
    v154 = (re2::Regexp *)*((_QWORD *)v154 + 2);
    re2::Regexp::Decref(v16);
    re2::Regexp::ParseState::DoCollapse((__int64)&v151, 6u);
    v17 = v154;
    if ( v154 && *((_QWORD *)v154 + 2) )
    {
      v18 = v153;
      *v153 = 6;
      *(__m128i *)(v18 + 2) = v152;
      v17 = 0LL;
    }
    else
    {
      v154 = 0LL;
      if ( v17 )
      {
        *((_QWORD *)v17 + 2) = 0LL;
        if ( *(_BYTE *)v17 == 20 )
        {
          v19 = (void **)*((_QWORD *)v17 + 4);
          if ( v19 )
          {
            *((_QWORD *)v17 + 4) = 0LL;
            *((_QWORD *)v17 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v19);
            v20 = (_QWORD *)*((_QWORD *)v19[2] + 1);
            while ( !*((_BYTE *)v20 + 25) )
            {
              std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                (__int64)(v19 + 2),
                (__int64)(v19 + 2),
                v20[2]);
              v21 = v20;
              v20 = (_QWORD *)*v20;
              operator delete(v21, (const struct std::nothrow_t *)0x28);
            }
            operator delete(v19[2], (const struct std::nothrow_t *)0x28);
            operator delete(v19, (const struct std::nothrow_t *)0x20);
          }
        }
      }
    }
  }
LABEL_334:
  v134 = v154;
  if ( v154 )
  {
    do
    {
      v135 = (re2::Regexp *)*((_QWORD *)v134 + 2);
      *((_QWORD *)v134 + 2) = 0LL;
      if ( *(_BYTE *)v134 == 22 )
      {
        v136 = (char **)*((_QWORD *)v134 + 4);
        if ( v136 )
        {
          v137 = (unsigned __int64)v136[3];
          if ( v137 > 0xF )
          {
            v138 = *v136;
            v139 = (const struct std::nothrow_t *)(v137 + 1);
            if ( (unsigned __int64)v139 >= 0x1000 )
            {
              v139 = (const struct std::nothrow_t *)((char *)v139 + 39);
              v140 = (char *)*((_QWORD *)v138 - 1);
              v141 = (char *)(v138 - v140);
              if ( (unsigned __int64)(v141 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v141, v139);
LABEL_353:
                _o__invalid_parameter_noinfo_noreturn(v147, v144);
                __debugbreak();
              }
              v138 = v140;
            }
            operator delete(v138, v139);
          }
          v136[2] = 0LL;
          v136[3] = (char *)15;
          *(_BYTE *)v136 = 0;
          operator delete(v136, (const struct std::nothrow_t *)0x20);
        }
      }
      re2::Regexp::Decref(v134);
      v134 = v135;
    }
    while ( v135 );
  }
  v142 = v171;
  if ( v171 )
  {
    v143 = *((_QWORD *)v171 + 3);
    if ( v143 > 0xF )
    {
      v144 = (const struct std::nothrow_t *)(v143 + 1);
      v145 = *(char **)v171;
      if ( (unsigned __int64)v144 >= 0x1000 )
      {
        v144 = (const struct std::nothrow_t *)((char *)v144 + 39);
        v146 = (char *)*((_QWORD *)v145 - 1);
        v147 = (char *)(v145 - v146);
        if ( (unsigned __int64)(v147 - 8) > 0x1F )
          goto LABEL_353;
        v145 = v146;
      }
      operator delete(v145, v144);
    }
    v142[2] = 0LL;
    v142[3] = 15LL;
    *(_BYTE *)v142 = 0;
    operator delete(v142, (const struct std::nothrow_t *)0x20);
  }
  return v17;
}

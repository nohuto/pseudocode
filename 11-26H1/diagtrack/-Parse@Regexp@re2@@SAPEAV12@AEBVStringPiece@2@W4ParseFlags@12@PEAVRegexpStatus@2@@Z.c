/*
 * XREFs of ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1802178D0 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 *     ?Contains@CharClassBuilder@re2@@QEAA_NH@Z @ 0x180217E70 (-Contains@CharClassBuilder@re2@@QEAA_NH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x180218BA0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z @ 0x180219BB0 (-RemoveAbove@CharClassBuilder@re2@@QEAAXH@Z.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18021C870 (-ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x18021CD60 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x18021CDE0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x18021F920 (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

// Hidden C++ exception states: #wind=57
re2::Regexp *__fastcall re2::Regexp::Parse(__m128i *a1, int a2, int *a3)
{
  unsigned int v3; // esi
  int *v4; // r14
  __m128i v5; // xmm0
  int v6; // eax
  __m128i v7; // xmm1
  int *v8; // rax
  const int *v9; // r8
  int *v10; // rdi
  void *v11; // rbx
  int *v12; // rbx
  int *v13; // rdi
  __int64 v14; // rdx
  const char *v15; // r8
  int v16; // eax
  re2::Regexp *v17; // rcx
  re2::Regexp *v18; // rbx
  int *v19; // rax
  void **v20; // r14
  _QWORD *v21; // rdi
  void *v22; // rcx
  __int64 v23; // r12
  unsigned __int64 v24; // r13
  char v25; // dl
  bool v26; // al
  struct re2::Regexp *v27; // rax
  bool v28; // al
  re2::Regexp *v29; // rcx
  re2::Regexp *v30; // rsi
  __int64 v31; // r15
  char *v32; // r14
  int v33; // r12d
  void **v34; // r13
  _QWORD *v35; // rbx
  void *v36; // rcx
  re2::Regexp **v37; // rax
  const struct std::nothrow_t *v38; // rdx
  re2::Regexp *v39; // r13
  char *v40; // rsi
  char v41; // cl
  int v42; // edx
  int v43; // eax
  int v44; // edi
  __int64 v45; // rbx
  re2::CharClassBuilder *v46; // rcx
  __int64 v47; // rcx
  int v48; // eax
  int v49; // ebx
  void *v50; // rax
  int v51; // r8d
  void *v52; // rax
  struct re2::Regexp *v53; // rax
  struct re2::Regexp *v54; // rax
  bool v55; // al
  struct re2::Regexp *v56; // rax
  void *v57; // rax
  struct re2::Regexp *v58; // rbx
  void *v59; // rax
  re2::CharClassBuilder **v60; // rbx
  re2::CharClassBuilder *v61; // rax
  int v62; // r15d
  char v63; // al
  int v64; // ecx
  int v65; // esi
  void *v66; // rax
  __int64 v67; // rsi
  re2::Regexp *v68; // r14
  void **v69; // r15
  _QWORD *v70; // rbx
  void *v71; // rcx
  re2::Regexp **v72; // rcx
  unsigned __int8 *v73; // rbx
  unsigned __int64 v74; // rdi
  int v75; // r15d
  int v76; // esi
  int v77; // esi
  int v78; // r14d
  char v79; // dl
  __int64 v80; // rcx
  __int64 v81; // rbx
  __int16 v82; // bx
  void *v83; // rax
  __int64 v84; // r13
  re2::Regexp *v85; // r14
  void **v86; // r12
  _QWORD *v87; // rbx
  void *v88; // rcx
  re2::Regexp **v89; // rcx
  void ***v90; // rax
  LogMessage *v91; // rax
  struct std::nothrow_t *v92; // rdx
  struct std::nothrow_t *v93; // rcx
  _QWORD *v94; // r8
  void **v95; // rcx
  __int64 v96; // rbx
  void *v97; // rcx
  void *v98; // rcx
  char v99; // al
  struct re2::Regexp *v100; // rax
  char v101; // al
  struct re2::Regexp *v102; // rax
  struct re2::Regexp *v103; // rax
  struct re2::Regexp *v104; // rax
  __int64 v105; // rdx
  const char *v106; // r8
  int v107; // eax
  void *v108; // rax
  re2::Regexp *v109; // rbx
  re2::CharClassBuilder *v110; // rax
  int v111; // eax
  int v112; // eax
  int v113; // r12d
  __int64 v114; // r15
  const char **v115; // r14
  const char *v116; // rsi
  int v117; // edx
  const struct re2::UGroup near *const *v118; // rsi
  void *v119; // rax
  unsigned int v120; // r12d
  struct re2::Regexp *v121; // rbx
  re2::CharClassBuilder *v122; // rax
  __int64 v123; // rdx
  const char *v124; // r8
  int v125; // eax
  int *v126; // rax
  int *v127; // rax
  int *v128; // rax
  LogMessage *v129; // rax
  struct std::nothrow_t *v130; // rdx
  struct std::nothrow_t *v131; // rcx
  _QWORD *v132; // r8
  void **v133; // rcx
  __int64 v134; // rbx
  void *v135; // rcx
  void *v136; // rcx
  int *v137; // rax
  int *v138; // rax
  re2::Regexp *v139; // rdi
  re2::Regexp *v140; // r14
  void *v141; // rsi
  void *v142; // rdi
  int *v144[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v145; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v146; // [rsp+40h] [rbp-C0h]
  re2::Regexp *v147; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v148; // [rsp+50h] [rbp-B0h]
  int *v149; // [rsp+60h] [rbp-A0h]
  re2::Regexp *v150; // [rsp+68h] [rbp-98h]
  int v151; // [rsp+70h] [rbp-90h]
  int v152; // [rsp+74h] [rbp-8Ch]
  int *v153; // [rsp+78h] [rbp-88h]
  void **v154; // [rsp+80h] [rbp-80h] BYREF
  void *v155[4]; // [rsp+88h] [rbp-78h] BYREF
  struct std::nothrow_t *v156; // [rsp+A8h] [rbp-58h]
  char v157; // [rsp+B0h] [rbp-50h]
  int v158; // [rsp+B4h] [rbp-4Ch]
  __m128i v159; // [rsp+C0h] [rbp-40h]
  __m128i v160; // [rsp+D0h] [rbp-30h]
  struct re2::Regexp *v161; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v162[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v163; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v164; // [rsp+100h] [rbp+0h]
  void *v165; // [rsp+110h] [rbp+10h]
  struct re2::Regexp *v166; // [rsp+118h] [rbp+18h]
  void *v167; // [rsp+120h] [rbp+20h]
  void *v168; // [rsp+128h] [rbp+28h]
  re2::CharClassBuilder *v169; // [rsp+130h] [rbp+30h]
  void *v170; // [rsp+138h] [rbp+38h]
  void *v171; // [rsp+140h] [rbp+40h]
  struct re2::Regexp *v172; // [rsp+148h] [rbp+48h]
  struct re2::Regexp *v173; // [rsp+150h] [rbp+50h]
  struct re2::Regexp *v174; // [rsp+158h] [rbp+58h]
  struct re2::Regexp *v175; // [rsp+160h] [rbp+60h]
  struct re2::Regexp *v176; // [rsp+168h] [rbp+68h]
  void *v177; // [rsp+170h] [rbp+70h]
  re2::CharClassBuilder *v178; // [rsp+178h] [rbp+78h]
  void *v179; // [rsp+180h] [rbp+80h]
  re2::CharClassBuilder *v180; // [rsp+188h] [rbp+88h]
  struct re2::Regexp *v181; // [rsp+190h] [rbp+90h]
  void *v182; // [rsp+198h] [rbp+98h]
  void *v183; // [rsp+1A0h] [rbp+A0h]
  struct re2::Regexp *v184; // [rsp+1A8h] [rbp+A8h]
  struct re2::Regexp *v185; // [rsp+1B0h] [rbp+B0h]
  struct re2::Regexp *v186; // [rsp+1B8h] [rbp+B8h]
  _BYTE v187[304]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v188; // [rsp+300h] [rbp+200h] BYREF
  int v189; // [rsp+308h] [rbp+208h] BYREF
  int v190; // [rsp+310h] [rbp+210h] BYREF
  int v191; // [rsp+318h] [rbp+218h] BYREF

  v189 = a2;
  v3 = a2;
  v163 = 0;
  v164 = 0LL;
  v165 = 0LL;
  v4 = &v163;
  if ( a3 )
    v4 = a3;
  v153 = v4;
  LODWORD(v147) = a2;
  v5 = *a1;
  v148 = *a1;
  v149 = v4;
  v150 = 0LL;
  v151 = 0;
  v6 = 1114111;
  if ( (a2 & 0x20) != 0 )
    v6 = 255;
  v152 = v6;
  v7 = v5;
  *(__m128i *)v144 = v5;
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
    re2::ConvertLatin1ToUTF8(v144, v10, v9);
    v11 = (void *)*((_QWORD *)v4 + 3);
    if ( v11 )
    {
      std::string::_Tidy_deallocate(*((_QWORD **)v4 + 3));
      operator delete(v11, (const struct std::nothrow_t *)0x20);
    }
    *((_QWORD *)v4 + 3) = v10;
    v12 = v10;
    if ( *((_QWORD *)v10 + 3) > 0xFuLL )
      v12 = *(int **)v10;
    v13 = (int *)*((_QWORD *)v10 + 2);
    v144[0] = v12;
    v144[1] = v13;
    v7 = *(__m128i *)v144;
  }
  else
  {
    v13 = (int *)_mm_srli_si128(v5, 8).m128i_u64[0];
    v12 = (int *)v5.m128i_i64[0];
  }
  if ( (v3 & 2) == 0 )
  {
    v23 = 0LL;
    v24 = 0LL;
    if ( !v13 )
    {
LABEL_341:
      v18 = re2::Regexp::ParseState::DoFinish((re2::Regexp::ParseState *)&v147);
      goto LABEL_342;
    }
    while ( 1 )
    {
      v146 = 0LL;
      v25 = *(_BYTE *)v12;
      switch ( *(_BYTE *)v12 )
      {
        case '$':
          if ( (v3 & 0x10) != 0 )
          {
            v189 = v3;
            LODWORD(v147) = v3 | 0x2000;
            v54 = (struct re2::Regexp *)operator new(0x28uLL);
            v186 = v54;
            if ( v54 )
              v54 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v54, 19, v3 | 0x2000);
            v55 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v54);
            LODWORD(v147) = v3;
          }
          else
          {
            v56 = (struct re2::Regexp *)operator new(0x28uLL);
            v166 = v56;
            if ( v56 )
              v56 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v56, 15, v3);
            v55 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v56);
            v3 = (unsigned int)v147;
            v189 = (int)v147;
          }
          if ( !v55 )
            goto LABEL_340;
          v12 = ++v144[0];
          v13 = --v144[1];
          goto LABEL_314;
        case '(':
          if ( (v3 & 0x200) != 0 && (unsigned __int64)v13 >= 2 && *((_BYTE *)v12 + 1) == 63 )
          {
            v26 = re2::Regexp::ParseState::ParsePerlFlags(
                    (re2::Regexp::ParseState *)&v147,
                    (struct re2::StringPiece *)v144);
            goto LABEL_311;
          }
          if ( (v3 & 0x1000) != 0 )
          {
            v27 = (struct re2::Regexp *)operator new(0x28uLL);
            v181 = v27;
            if ( v27 )
              v27 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v27, 22, v3);
            *((_DWORD *)v27 + 6) = -1;
            v28 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v27);
          }
          else
          {
            v162[0] = 0LL;
            v162[1] = 0LL;
            v28 = re2::Regexp::ParseState::DoLeftParen(
                    (re2::Regexp::ParseState *)&v147,
                    (const struct re2::StringPiece *)v162);
          }
LABEL_47:
          if ( !v28 )
            goto LABEL_340;
          v12 = (int *)((char *)v144[0] + 1);
          v13 = (int *)((char *)v144[1] - 1);
          ++v144[0];
          --v144[1];
          goto LABEL_313;
        case ')':
          re2::Regexp::ParseState::DoVerticalBar(&v147);
          v29 = v150;
          v150 = (re2::Regexp *)*((_QWORD *)v150 + 2);
          re2::Regexp::Decref(v29);
          re2::Regexp::ParseState::DoCollapse((__int64)&v147, 6u);
          v30 = v150;
          if ( !v150 || (v31 = *((_QWORD *)v150 + 2)) == 0 || *(_BYTE *)v31 != 22 )
          {
            v126 = v149;
            *v149 = 7;
            *(__m128i *)(v126 + 2) = v148;
            v18 = 0LL;
            goto LABEL_342;
          }
          v32 = *(char **)(v31 + 16);
          v150 = (re2::Regexp *)v32;
          v33 = *(unsigned __int16 *)(v31 + 2);
          v189 = v33;
          LODWORD(v147) = v33;
          if ( *(int *)(v31 + 24) <= 0 )
          {
            re2::Regexp::Decref((re2::Regexp *)v31);
            v31 = (__int64)v30;
          }
          else
          {
            *(_BYTE *)v31 = 11;
            *(_WORD *)(v31 + 6) = 1;
            *((_QWORD *)v30 + 2) = 0LL;
            if ( *(_BYTE *)v30 == 20 )
            {
              v34 = (void **)*((_QWORD *)v30 + 4);
              if ( v34 )
              {
                *((_QWORD *)v30 + 4) = 0LL;
                *((_QWORD *)v30 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v34);
                v35 = (_QWORD *)*((_QWORD *)v34[2] + 1);
                while ( !*((_BYTE *)v35 + 25) )
                {
                  std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                    (__int64)(v34 + 2),
                    (__int64)(v34 + 2),
                    v35[2]);
                  v36 = v35;
                  v35 = (_QWORD *)*v35;
                  operator delete(v36, (const struct std::nothrow_t *)0x28);
                }
                operator delete(v34[2], (const struct std::nothrow_t *)0x28);
                operator delete(v34, (const struct std::nothrow_t *)0x20);
              }
            }
            v37 = (re2::Regexp **)(v31 + 8);
            if ( *(_WORD *)(v31 + 6) > 1u )
              v37 = (re2::Regexp **)*v37;
            *v37 = v30;
            *(_BYTE *)(v31 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v31);
          }
          v39 = (re2::Regexp *)v32;
          if ( v32 )
          {
            v40 = (char *)*((_QWORD *)v32 + 2);
            if ( v40 )
            {
              if ( *v32 == 3 || *v32 == 4 )
              {
                v41 = *v40;
                if ( (*v40 == 3 || v41 == 4) && (((unsigned __int8)v32[2] ^ (unsigned __int8)v40[2]) & 1) == 0 )
                {
                  if ( v41 == 3 )
                  {
                    v42 = *((_DWORD *)v40 + 6);
                    *v40 = 4;
                    *((_DWORD *)v40 + 6) = 0;
                    *((_QWORD *)v40 + 4) = 0LL;
                    re2::Regexp::AddRuneToString((re2::Regexp *)v40, v42);
                  }
                  v43 = *((_DWORD *)v32 + 6);
                  if ( *v32 == 3 )
                  {
                    re2::Regexp::AddRuneToString((re2::Regexp *)v40, v43);
                  }
                  else
                  {
                    v44 = 0;
                    if ( v43 > 0 )
                    {
                      v45 = 0LL;
                      do
                      {
                        re2::Regexp::AddRuneToString((re2::Regexp *)v40, *(_DWORD *)(v45 + *((_QWORD *)v32 + 4)));
                        ++v44;
                        v45 += 4LL;
                      }
                      while ( v44 < *((_DWORD *)v32 + 6) );
                    }
                    *((_DWORD *)v32 + 6) = 0;
                    operator delete(*((void **)v32 + 4), v38);
                    *((_QWORD *)v32 + 4) = 0LL;
                  }
                  v32 = v40;
                  v150 = (re2::Regexp *)v40;
                  re2::Regexp::Decref(v39);
                }
              }
            }
          }
          if ( *(_BYTE *)v31 != 20 )
            goto LABEL_92;
          v46 = *(re2::CharClassBuilder **)(v31 + 32);
          if ( !v46 )
            goto LABEL_92;
          re2::CharClassBuilder::RemoveAbove(v46, v152);
          v47 = *(_QWORD *)(v31 + 32);
          v48 = *(_DWORD *)(v47 + 8);
          if ( v48 == 1 )
          {
            v49 = *(_DWORD *)(**(_QWORD **)(v47 + 16) + 28LL);
            re2::Regexp::Decref((re2::Regexp *)v31);
            v50 = operator new(0x28uLL);
            v182 = v50;
            if ( v50 )
              v31 = re2::Regexp::Regexp((__int64)v50, 3, v33);
            else
              v31 = 0LL;
LABEL_91:
            *(_DWORD *)(v31 + 24) = v49;
            goto LABEL_92;
          }
          if ( v48 == 2 )
          {
            v51 = *(_DWORD *)(**(_QWORD **)(v47 + 16) + 28LL);
            if ( (unsigned int)(v51 - 65) <= 0x19 )
            {
              v49 = v51 + 32;
              if ( re2::CharClassBuilder::Contains((re2::CharClassBuilder *)v47, v51 + 32) )
              {
                re2::Regexp::Decref((re2::Regexp *)v31);
                v52 = operator new(0x28uLL);
                v183 = v52;
                if ( v52 )
                  v31 = re2::Regexp::Regexp((__int64)v52, 3, v33 | 1u);
                else
                  v31 = 0LL;
                goto LABEL_91;
              }
            }
          }
LABEL_92:
          if ( *(_BYTE *)v31 < 0x16u )
            *(_BYTE *)(v31 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v31);
          *(_QWORD *)(v31 + 16) = v32;
          v150 = (re2::Regexp *)v31;
          v12 = ++v144[0];
          v13 = --v144[1];
          v3 = v189;
          v4 = v153;
          goto LABEL_314;
        case '*':
          v62 = 7;
          goto LABEL_127;
        case '+':
          v62 = 8;
          goto LABEL_127;
        case '.':
          if ( (v3 & 0x808) == 8 )
          {
            v57 = operator new(0x28uLL);
            v167 = v57;
            if ( v57 )
              v58 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v57, 12, v3);
            else
              v58 = 0LL;
            v28 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v58);
          }
          else
          {
            v59 = operator new(0x28uLL);
            v168 = v59;
            if ( v59 )
              v60 = (re2::CharClassBuilder **)re2::Regexp::Regexp((__int64)v59, 20, v3 & 0x3FFE);
            else
              v60 = 0LL;
            v61 = (re2::CharClassBuilder *)operator new(0x20uLL);
            v169 = v61;
            if ( v61 )
              v61 = re2::CharClassBuilder::CharClassBuilder(v61);
            v60[4] = v61;
            re2::CharClassBuilder::AddRange(v61, 0, 9);
            re2::CharClassBuilder::AddRange(v60[4], 11, v152);
            v28 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, (struct re2::Regexp *)v60);
          }
          goto LABEL_47;
        case '?':
          v62 = 9;
LABEL_127:
          v63 = 0;
          v12 = (int *)((char *)v12 + 1);
          v144[0] = v12;
          v13 = (int *)((char *)v13 - 1);
          v144[1] = v13;
          if ( (v3 & 0x200) != 0 )
          {
            if ( v13 && *(_BYTE *)v12 == 63 )
            {
              v63 = 1;
              v12 = (int *)((char *)v12 + 1);
              v144[0] = v12;
              v13 = (int *)((char *)v13 - 1);
              v144[1] = v13;
            }
            if ( v24 )
              goto LABEL_319;
          }
          v145 = v7.m128i_i64[0];
          v24 = (unsigned __int64)v12 - v7.m128i_i64[0];
          if ( !v150 || (v64 = *(unsigned __int8 *)v150, (unsigned __int8)v64 >= 0x16u) )
          {
            v127 = v149;
            *v149 = 9;
            *((_QWORD *)v127 + 1) = v7.m128i_i64[0];
            *((_QWORD *)v127 + 2) = v24;
            v18 = 0LL;
            goto LABEL_342;
          }
          v65 = v3 ^ 0x40;
          if ( !v63 )
            v65 = v189;
          if ( v62 != v64 || v65 != *((unsigned __int16 *)v150 + 1) )
          {
            if ( (unsigned __int8)(v64 - 7) <= 2u && v65 == *((unsigned __int16 *)v150 + 1) )
            {
              *(_BYTE *)v150 = 7;
            }
            else
            {
              v66 = operator new(0x28uLL);
              v170 = v66;
              if ( v66 )
                v67 = re2::Regexp::Regexp((__int64)v66, v62, v65);
              else
                v67 = 0LL;
              *(_WORD *)(v67 + 6) = 1;
              v68 = v150;
              *(_QWORD *)(v67 + 16) = *((_QWORD *)v150 + 2);
              *((_QWORD *)v68 + 2) = 0LL;
              if ( *(_BYTE *)v68 == 20 )
              {
                v69 = (void **)*((_QWORD *)v68 + 4);
                if ( v69 )
                {
                  *((_QWORD *)v68 + 4) = 0LL;
                  *((_QWORD *)v68 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v69);
                  v70 = (_QWORD *)*((_QWORD *)v69[2] + 1);
                  while ( !*((_BYTE *)v70 + 25) )
                  {
                    std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                      (__int64)(v69 + 2),
                      (__int64)(v69 + 2),
                      v70[2]);
                    v71 = v70;
                    v70 = (_QWORD *)*v70;
                    operator delete(v71, (const struct std::nothrow_t *)0x28);
                  }
                  operator delete(v69[2], (const struct std::nothrow_t *)0x28);
                  operator delete(v69, (const struct std::nothrow_t *)0x20);
                }
              }
              v72 = (re2::Regexp **)(v67 + 8);
              if ( *(_WORD *)(v67 + 6) > 1u )
                v72 = (re2::Regexp **)*v72;
              *v72 = v150;
              *(_BYTE *)(v67 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v67);
              v150 = (re2::Regexp *)v67;
            }
            v12 = v144[0];
            v13 = v144[1];
          }
          v3 = v189;
          v23 = v145;
          v4 = v153;
          goto LABEL_315;
        case '[':
          if ( !re2::Regexp::ParseState::ParseCharClass(
                  (re2::Regexp::ParseState *)&v147,
                  (struct re2::StringPiece *)v144,
                  &v161,
                  (struct re2::RegexpStatus *)v4) )
            goto LABEL_340;
          v26 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v161);
          goto LABEL_311;
        case '\\':
          if ( (v3 & 0x100) == 0 || (unsigned __int64)v13 < 2 )
            goto LABEL_236;
          v99 = *((_BYTE *)v12 + 1);
          if ( v99 == 98 )
          {
            v100 = (struct re2::Regexp *)operator new(0x28uLL);
            v173 = v100;
            if ( v100 )
              v100 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v100, 16, v3);
            goto LABEL_234;
          }
          if ( v99 == 66 )
          {
            v100 = (struct re2::Regexp *)operator new(0x28uLL);
            v172 = v100;
            if ( v100 )
              v100 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v100, 17, v3);
LABEL_234:
            if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v100) )
              goto LABEL_340;
            v12 = (int *)((char *)v144[0] + 2);
            v13 = (int *)((char *)v144[1] - 2);
            v144[0] = (int *)((char *)v144[0] + 2);
            v144[1] = (int *)((char *)v144[1] - 2);
            goto LABEL_313;
          }
LABEL_236:
          if ( (v3 & 0x200) == 0 )
            goto LABEL_269;
          if ( (unsigned __int64)v13 < 2 )
            goto LABEL_281;
          v101 = *((_BYTE *)v12 + 1);
          switch ( v101 )
          {
            case 'A':
              v102 = (struct re2::Regexp *)operator new(0x28uLL);
              v174 = v102;
              if ( v102 )
                v102 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v102, 18, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v102) )
                goto LABEL_340;
              v12 = (int *)((char *)v144[0] + 2);
              v13 = (int *)((char *)v144[1] - 2);
              v144[0] = (int *)((char *)v144[0] + 2);
              v144[1] = (int *)((char *)v144[1] - 2);
              break;
            case 'z':
              v103 = (struct re2::Regexp *)operator new(0x28uLL);
              v175 = v103;
              if ( v103 )
                v103 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v103, 19, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v103) )
                goto LABEL_340;
              v12 = (int *)((char *)v144[0] + 2);
              v13 = (int *)((char *)v144[1] - 2);
              v144[0] = (int *)((char *)v144[0] + 2);
              v144[1] = (int *)((char *)v144[1] - 2);
              break;
            case 'C':
              v104 = (struct re2::Regexp *)operator new(0x28uLL);
              v176 = v104;
              if ( v104 )
                v104 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v104, 13, v3);
              if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v104) )
                goto LABEL_340;
              v12 = (int *)((char *)v144[0] + 2);
              v13 = (int *)((char *)v144[1] - 2);
              v144[0] = (int *)((char *)v144[0] + 2);
              v144[1] = (int *)((char *)v144[1] - 2);
              break;
            case 'Q':
              v12 = (int *)((char *)v12 + 2);
              v144[0] = v12;
              v13 = (int *)((char *)v13 - 2);
              v144[1] = v13;
              if ( !v13 )
                goto LABEL_314;
              while ( (unsigned __int64)v13 < 2 || *(_BYTE *)v12 != 92 || *((_BYTE *)v12 + 1) != 69 )
              {
                v105 = 4LL;
                if ( (unsigned __int64)v13 < 4 )
                  v105 = (unsigned int)v13;
                if ( !re2::fullrune((re2 *)v12, (const char *)v105) )
                  goto LABEL_338;
                v107 = re2::chartorune((re2 *)&v188, v144[0], v106);
                if ( v188 > 1114111 || v107 == 1 && v188 == 65533 )
                  goto LABEL_338;
                v144[0] = (int *)((char *)v144[0] + v107);
                v144[1] = (int *)((char *)v144[1] - v107);
                if ( v107 < 0 || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v147, v188) )
                  goto LABEL_340;
                v13 = v144[1];
                v12 = v144[0];
                if ( !v144[1] )
                  goto LABEL_313;
              }
              v12 = (int *)((char *)v12 + 2);
              v13 = (int *)((char *)v13 - 2);
              v144[0] = v12;
              v144[1] = v13;
              break;
            default:
LABEL_269:
              if ( (unsigned __int64)v13 < 2 || ((*((_BYTE *)v12 + 1) - 80) & 0xDF) != 0 )
                goto LABEL_281;
              v108 = operator new(0x28uLL);
              v177 = v108;
              if ( v108 )
                v109 = (re2::Regexp *)re2::Regexp::Regexp((__int64)v108, 20, v3 & 0x3FFE);
              else
                v109 = 0LL;
              v110 = (re2::CharClassBuilder *)operator new(0x20uLL);
              v178 = v110;
              if ( v110 )
                v110 = re2::CharClassBuilder::CharClassBuilder(v110);
              *((_QWORD *)v109 + 4) = v110;
              v111 = re2::ParseUnicodeGroup(v144, v3, v110, v4);
              if ( v111 )
              {
                v112 = v111 - 1;
                if ( !v112 )
                {
                  re2::Regexp::Decref(v109);
                  v18 = 0LL;
                  goto LABEL_342;
                }
                if ( v112 == 1 )
                  re2::Regexp::Decref(v109);
                v13 = v144[1];
                v12 = v144[0];
LABEL_281:
                if ( (v3 & 0x80u) != 0 && (unsigned __int64)v13 >= 2 && *(_BYTE *)v12 == 92 )
                {
                  v113 = 0;
                  v114 = 0LL;
                  if ( re2::num_perl_groups > 0 )
                  {
                    v115 = (const char **)&re2::perl_groups;
                    while ( 1 )
                    {
                      v116 = *v115;
                      if ( *v115 )
                      {
                        if ( strlen_0(*v115) == 2 && (v116 == (const char *)v12 || *(_WORD *)v116 == *(_WORD *)v12) )
                          break;
                      }
                      ++v113;
                      ++v114;
                      v115 += 6;
                      if ( v114 >= re2::num_perl_groups )
                        goto LABEL_291;
                    }
                    v118 = &re2::perl_groups + 6 * v113;
                    if ( v118 )
                    {
                      v144[0] = (int *)((char *)v12 + 2);
                      v144[1] = (int *)((char *)v13 - 2);
                      v119 = operator new(0x28uLL);
                      v179 = v119;
                      v120 = v189;
                      if ( v119 )
                        v121 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v119, 20, v189 & 0x3FFE);
                      else
                        v121 = 0LL;
                      v122 = (re2::CharClassBuilder *)operator new(0x20uLL);
                      v180 = v122;
                      if ( v122 )
                        v122 = re2::CharClassBuilder::CharClassBuilder(v122);
                      *((_QWORD *)v121 + 4) = v122;
                      re2::AddUGroup(v122, (__int64)v118, *((_DWORD *)v118 + 2), v120);
                      if ( !re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v121) )
                        goto LABEL_340;
                      v4 = v153;
                      goto LABEL_312;
                    }
LABEL_291:
                    v4 = v153;
                  }
                }
                if ( !(unsigned __int8)re2::ParseEscape(v144, &v190, v4, (unsigned int)v152) )
                  goto LABEL_340;
                v117 = v190;
LABEL_310:
                v26 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v147, v117);
              }
              else
              {
                v26 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v109);
              }
LABEL_311:
              if ( !v26 )
                goto LABEL_340;
LABEL_312:
              v12 = v144[0];
              v13 = v144[1];
              goto LABEL_313;
          }
          goto LABEL_313;
        case '^':
          v53 = (struct re2::Regexp *)operator new(0x28uLL);
          if ( (v3 & 0x10) != 0 )
          {
            v184 = v53;
            if ( v53 )
              v53 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v53, 18, v3);
          }
          else
          {
            v185 = v53;
            if ( v53 )
              v53 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v53, 14, v3);
          }
          v28 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v147, v53);
          goto LABEL_47;
        case '{':
          v160 = v7;
          v159 = v7;
          if ( v25 != 123 )
            goto LABEL_223;
          v73 = (unsigned __int8 *)v12 + 1;
          v74 = v159.m128i_i64[1] - 1;
          if ( v159.m128i_i64[1] == 1
            || !(unsigned int)_o_isdigit(*v73)
            || v74 >= 2 && *v73 == 48 && (unsigned int)_o_isdigit(v73[1]) )
          {
            goto LABEL_223;
          }
          v75 = 0;
          do
          {
            v76 = *v73;
            if ( !(unsigned int)_o_isdigit(*v73) )
              break;
            if ( v75 >= 100000000 )
              goto LABEL_223;
            v75 = v76 + 2 * (5 * v75 - 24);
            ++v73;
            --v74;
          }
          while ( v74 );
          if ( !v74 )
            goto LABEL_223;
          if ( *v73 == 44 )
          {
            ++v73;
            if ( !--v74 )
              goto LABEL_223;
            if ( *v73 == 125 )
            {
              v77 = -1;
            }
            else
            {
              if ( !(unsigned int)_o_isdigit(*v73) || v74 >= 2 && *v73 == 48 && (unsigned int)_o_isdigit(v73[1]) )
              {
LABEL_223:
                if ( !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v147, 123) )
                  goto LABEL_340;
                v12 = ++v144[0];
                v13 = --v144[1];
                v4 = v153;
LABEL_313:
                v3 = (unsigned int)v147;
                v189 = (int)v147;
LABEL_314:
                v24 = v146;
                v23 = v146;
                goto LABEL_315;
              }
              v77 = 0;
              do
              {
                v78 = *v73;
                if ( !(unsigned int)_o_isdigit(*v73) )
                  break;
                if ( v77 >= 100000000 )
                  goto LABEL_223;
                v77 = v78 + 2 * (5 * v77 - 24);
                ++v73;
                --v74;
              }
              while ( v74 );
              v4 = v153;
            }
          }
          else
          {
            v77 = v75;
          }
          if ( !v74 || *v73 != 125 )
            goto LABEL_223;
          v12 = (int *)(v73 + 1);
          v144[0] = v12;
          v144[1] = (int *)(v74 - 1);
          v79 = 0;
          if ( (v189 & 0x200) != 0 )
          {
            if ( v74 != 1 && *(_BYTE *)v12 == 63 )
            {
              v79 = 1;
              v12 = (int *)((char *)v12 + 1);
              v144[0] = v12;
              v144[1] = (int *)(v74 - 2);
            }
            if ( v24 )
            {
LABEL_319:
              *v4 = 11;
              *((_QWORD *)v4 + 1) = v23;
              *((_QWORD *)v4 + 2) = (char *)v12 - v23;
              v18 = 0LL;
              goto LABEL_342;
            }
          }
          v80 = v160.m128i_i64[0];
          v81 = (__int64)v12 - v160.m128i_i64[0];
          v160.m128i_i64[1] = v81;
          if ( v77 != -1 && v77 < v75 || v75 > dword_1804790E8 || v77 > dword_1804790E8 )
          {
            v138 = v149;
            *v149 = 10;
            *((_QWORD *)v138 + 1) = v80;
            *((_QWORD *)v138 + 2) = v81;
            v18 = 0LL;
            goto LABEL_342;
          }
          if ( !v150 || *(_BYTE *)v150 >= 0x16u )
          {
            v137 = v149;
            *v149 = 9;
            *((_QWORD *)v137 + 1) = v80;
            *((_QWORD *)v137 + 2) = v81;
            v18 = 0LL;
            goto LABEL_342;
          }
          v82 = v189 ^ 0x40;
          if ( !v79 )
            v82 = v189;
          v83 = operator new(0x28uLL);
          v171 = v83;
          if ( v83 )
            v84 = re2::Regexp::Regexp((__int64)v83, 10, v82);
          else
            v84 = 0LL;
          *(_DWORD *)(v84 + 28) = v75;
          *(_DWORD *)(v84 + 24) = v77;
          *(_WORD *)(v84 + 6) = 1;
          v85 = v150;
          *(_QWORD *)(v84 + 16) = *((_QWORD *)v150 + 2);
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
          *v89 = v150;
          *(_BYTE *)(v84 + 1) = re2::Regexp::ComputeSimple((re2::Regexp *)v84);
          v150 = (re2::Regexp *)v84;
          if ( v75 >= 2 || v77 >= 2 )
          {
            v154 = &re2::Regexp::Walker<int>::`vftable';
            memset(v155, 0, sizeof(v155));
            v156 = 0LL;
            v90 = (void ***)operator new(0x10uLL);
            v90[1] = 0LL;
            v155[0] = v90;
            *v90 = v155;
            v157 = 0;
            v154 = &re2::RepetitionWalker::`vftable';
            v158 = 1000000;
            if ( !(unsigned int)re2::Regexp::Walker<int>::WalkInternal((__int64 *)&v154, v84, dword_1804790E8, 1) )
            {
              v128 = v149;
              *v149 = 10;
              *(__m128i *)(v128 + 2) = v160;
              v154 = &re2::Regexp::Walker<int>::`vftable';
              if ( v156
                && (v129 = LogMessage::LogMessage(
                             (LogMessage *)v187,
                             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
                             0x95u),
                    std::operator<<<std::char_traits<char>>((__int64)v129 + 8, (__int64)"Stack not empty."),
                    LogMessage::~LogMessage((LogMessage *)v187),
                    (v130 = v156) != 0LL) )
              {
                v131 = v156;
                v132 = v155[1];
                do
                {
                  v133 = (void **)v132[((unsigned __int64)v155[2] - 1) & ((unsigned __int64)v155[3]
                                                                        + (unsigned __int64)v131
                                                                        - 1)];
                  if ( *((_WORD *)*v133 + 3) > 1u )
                  {
                    operator delete(v133[3], v130);
                    v130 = v156;
                    v132 = v155[1];
                  }
                  v130 = (struct std::nothrow_t *)((char *)v130 - 1);
                  v131 = v130;
                  v156 = v130;
                }
                while ( v130 );
                v155[3] = 0LL;
              }
              else
              {
                v132 = v155[1];
              }
              if ( v132 )
              {
                v134 = (__int64)v155[2];
                while ( v134 > 0 )
                {
                  v135 = (void *)v132[--v134];
                  if ( v135 )
                  {
                    operator delete(v135, (const struct std::nothrow_t *)0x20);
                    v132 = v155[1];
                  }
                }
                std::_Deallocate<16>(v132, (struct std::nothrow_t *)(8 * (__int64)v155[2]));
                *(_OWORD *)&v155[1] = 0LL;
              }
              v136 = v155[0];
              v155[0] = 0LL;
              operator delete(v136, (const struct std::nothrow_t *)0x10);
              v18 = 0LL;
              goto LABEL_342;
            }
            v154 = &re2::Regexp::Walker<int>::`vftable';
            if ( v156
              && (v91 = LogMessage::LogMessage(
                          (LogMessage *)v187,
                          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64"
                          "\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
                          0x95u),
                  std::operator<<<std::char_traits<char>>((__int64)v91 + 8, (__int64)"Stack not empty."),
                  LogMessage::~LogMessage((LogMessage *)v187),
                  (v92 = v156) != 0LL) )
            {
              v93 = v156;
              v94 = v155[1];
              do
              {
                v95 = (void **)v94[((unsigned __int64)v155[2] - 1) & ((unsigned __int64)v155[3]
                                                                    + (unsigned __int64)v93
                                                                    - 1)];
                if ( *((_WORD *)*v95 + 3) > 1u )
                {
                  operator delete(v95[3], v92);
                  v92 = v156;
                  v94 = v155[1];
                }
                v92 = (struct std::nothrow_t *)((char *)v92 - 1);
                v93 = v92;
                v156 = v92;
              }
              while ( v92 );
              v155[3] = 0LL;
            }
            else
            {
              v94 = v155[1];
            }
            if ( v94 )
            {
              v96 = (__int64)v155[2];
              while ( v96 > 0 )
              {
                v97 = (void *)v94[--v96];
                if ( v97 )
                {
                  operator delete(v97, (const struct std::nothrow_t *)0x20);
                  v94 = v155[1];
                }
              }
              std::_Deallocate<16>(v94, (struct std::nothrow_t *)(8 * (__int64)v155[2]));
              *(_OWORD *)&v155[1] = 0LL;
            }
            v98 = v155[0];
            v155[0] = 0LL;
            operator delete(v98, (const struct std::nothrow_t *)0x10);
          }
          v13 = v144[1];
          v12 = v144[0];
          v24 = _mm_srli_si128(v160, 8).m128i_u64[0];
          v23 = v160.m128i_i64[0];
          v3 = v189;
          v4 = v153;
LABEL_315:
          if ( !v13 )
            goto LABEL_341;
          v7 = *(__m128i *)v144;
          break;
        case '|':
          v28 = re2::Regexp::ParseState::DoVerticalBar(&v147);
          goto LABEL_47;
        default:
          v123 = 4LL;
          if ( (unsigned __int64)v13 < 4 )
            v123 = (unsigned int)v13;
          if ( !re2::fullrune((re2 *)v12, (const char *)v123) )
            goto LABEL_338;
          v125 = re2::chartorune((re2 *)&v191, v144[0], v124);
          v117 = v191;
          if ( v191 > 1114111 || v125 == 1 && v191 == 65533 )
            goto LABEL_338;
          v144[0] = (int *)((char *)v144[0] + v125);
          v144[1] = (int *)((char *)v144[1] - v125);
          if ( v125 < 0 )
            goto LABEL_340;
          goto LABEL_310;
      }
    }
  }
  if ( v13 )
  {
    while ( 1 )
    {
      v14 = 4LL;
      if ( (unsigned __int64)v13 < 4 )
        v14 = (unsigned int)v13;
      if ( !re2::fullrune((re2 *)v12, (const char *)v14) )
        break;
      v16 = re2::chartorune((re2 *)&v189, v144[0], v15);
      if ( v189 > 1114111 || v16 == 1 && v189 == 65533 )
        break;
      v144[0] = (int *)((char *)v144[0] + v16);
      v144[1] = (int *)((char *)v144[1] - v16);
      if ( v16 < 0 || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v147, v189) )
        goto LABEL_340;
      v13 = v144[1];
      if ( !v144[1] )
        goto LABEL_27;
      v12 = v144[0];
    }
LABEL_338:
    if ( v4 )
    {
      *v4 = 13;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
    }
LABEL_340:
    v18 = 0LL;
  }
  else
  {
LABEL_27:
    re2::Regexp::ParseState::DoVerticalBar(&v147);
    v17 = v150;
    v150 = (re2::Regexp *)*((_QWORD *)v150 + 2);
    re2::Regexp::Decref(v17);
    re2::Regexp::ParseState::DoCollapse((__int64)&v147, 6u);
    v18 = v150;
    if ( v150 && *((_QWORD *)v150 + 2) )
    {
      v19 = v149;
      *v149 = 6;
      *(__m128i *)(v19 + 2) = v148;
      v18 = 0LL;
    }
    else
    {
      v150 = 0LL;
      if ( v18 )
      {
        *((_QWORD *)v18 + 2) = 0LL;
        if ( *(_BYTE *)v18 == 20 )
        {
          v20 = (void **)*((_QWORD *)v18 + 4);
          if ( v20 )
          {
            *((_QWORD *)v18 + 4) = 0LL;
            *((_QWORD *)v18 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v20);
            v21 = (_QWORD *)*((_QWORD *)v20[2] + 1);
            while ( !*((_BYTE *)v21 + 25) )
            {
              std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                (__int64)(v20 + 2),
                (__int64)(v20 + 2),
                v21[2]);
              v22 = v21;
              v21 = (_QWORD *)*v21;
              operator delete(v22, (const struct std::nothrow_t *)0x28);
            }
            operator delete(v20[2], (const struct std::nothrow_t *)0x28);
            operator delete(v20, (const struct std::nothrow_t *)0x20);
          }
        }
      }
    }
  }
LABEL_342:
  v139 = v150;
  if ( v150 )
  {
    do
    {
      v140 = (re2::Regexp *)*((_QWORD *)v139 + 2);
      *((_QWORD *)v139 + 2) = 0LL;
      if ( *(_BYTE *)v139 == 22 )
      {
        v141 = (void *)*((_QWORD *)v139 + 4);
        if ( v141 )
        {
          std::string::_Tidy_deallocate(*((_QWORD **)v139 + 4));
          operator delete(v141, (const struct std::nothrow_t *)0x20);
        }
      }
      re2::Regexp::Decref(v139);
      v139 = v140;
    }
    while ( v140 );
  }
  v142 = v165;
  if ( v165 )
  {
    std::string::_Tidy_deallocate(v165);
    operator delete(v142, (const struct std::nothrow_t *)0x20);
  }
  return v18;
}

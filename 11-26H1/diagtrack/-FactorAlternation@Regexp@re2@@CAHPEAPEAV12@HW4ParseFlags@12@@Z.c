/*
 * XREFs of ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x18021D020
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802179F0 (-AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x180217AA0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18021B930 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x18021BEC0 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220CA0 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220EF0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall re2::Regexp::FactorAlternation(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  __int64 v4; // r13
  int v5; // esi
  _QWORD *v6; // r15
  _QWORD *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  int *v11; // r9
  _QWORD *v12; // r8
  unsigned int v13; // edx
  int v14; // r12d
  int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // esi
  __int64 v24; // rax
  __int64 v25; // rsi
  _QWORD *v26; // r14
  FILE *v27; // rax
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  __int64 *v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // r13
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // ebx
  __int64 v38; // rax
  __int64 v39; // rbx
  _QWORD *v40; // rdi
  FILE *v41; // rax
  const struct std::nothrow_t *v42; // rdx
  void *v43; // rcx
  char *v44; // rdi
  char *v45; // rbx
  int v46; // ebx
  __int64 v47; // rcx
  unsigned int v48; // esi
  unsigned __int64 v49; // rdx
  char *v50; // rax
  int v52; // [rsp+30h] [rbp-D0h]
  void *v54[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v55; // [rsp+50h] [rbp-B0h]
  void **v56; // [rsp+58h] [rbp-A8h]
  void **v57; // [rsp+60h] [rbp-A0h]
  char v58; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+6Ch] [rbp-94h]
  int *v60; // [rsp+70h] [rbp-90h] BYREF
  void **v61; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v62[96]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+E0h] [rbp-20h]
  int v64; // [rsp+E8h] [rbp-18h]
  _BYTE v65[96]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v66[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v67[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v68; // [rsp+178h] [rbp+78h]
  unsigned __int64 v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+1D0h] [rbp+D0h] BYREF
  int v71; // [rsp+1D8h] [rbp+D8h] BYREF

  v71 = a2;
  v70 = a1;
  v3 = a3;
  v4 = 0LL;
  v5 = 0;
  v52 = 0;
  *(_OWORD *)v54 = 0LL;
  v55 = 0LL;
  std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(v54, 0LL, &v70, &v71);
  while ( 1 )
  {
LABEL_2:
    v6 = v54[1];
    v7 = (char *)v54[1] - 32;
    v8 = *((_QWORD *)v54[1] - 4);
    v9 = *((_QWORD *)v54[1] - 3);
    if ( v8 == v9 )
      goto LABEL_35;
    v10 = *((int *)v54[1] - 2);
    if ( (int)v10 >= (int)((v9 - v8) / 24) )
      break;
    v11 = (int *)(v8 + 16 + 24 * v10);
    v12 = (_QWORD *)(v8 + 8 + 24 * v10);
    if ( v54[1] == v55 )
    {
      std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(v54, (_QWORD *)v54[1], v12, v11);
    }
    else
    {
      v13 = *v11;
      *(_QWORD *)v54[1] = *v12;
      v6[1] = v13;
      v6[2] = 0LL;
      v6[3] = 0LL;
      v6[4] = 0LL;
      v54[1] = (char *)v54[1] + 48;
    }
  }
  v14 = 0;
  v15 = 0;
  if ( *((int *)v54[1] - 10) <= 0 )
    goto LABEL_32;
  while ( 1 )
  {
    v16 = 8LL * v15;
    v17 = *(v6 - 6);
    v18 = *(_QWORD *)(v8 + 8);
    if ( v16 + v17 < v18 )
    {
      v19 = 8 * v4;
      do
      {
        *(_QWORD *)(v19 + v17) = *(_QWORD *)(v17 + v16);
        ++v14;
        ++v4;
        ++v15;
        v16 += 8LL;
        v17 = *(v6 - 6);
        v18 = *(_QWORD *)(v8 + 8);
        v19 += 8LL;
      }
      while ( v17 + 8LL * v15 < v18 );
    }
    if ( *((_DWORD *)v6 - 9) == 1 || *((_DWORD *)v6 - 9) == 2 )
    {
      v66[0] = *(_QWORD *)v8;
      v66[1] = re2::Regexp::AlternateNoFactor(v18, *(_DWORD *)(v8 + 20), a3);
      v30 = (__int64 *)(*(v6 - 6) + 8 * v4);
      *v30 = re2::Regexp::Concat((__int64)v66, 2u, a3);
      ++v14;
      ++v4;
      v15 += *(_DWORD *)(v8 + 16);
LABEL_25:
      v5 = v52;
      goto LABEL_26;
    }
    if ( *((_DWORD *)v6 - 9) != 3 )
    {
      v58 = 0;
      v56 = (void **)&v60;
      v60 = (int *)&std::ostringstream::`vbtable';
      std::ios::ios(v65);
      v52 = v5 | 8;
      std::ostream::ostream(&v60, &v61, 0LL, 0LL);
      *(int **)((char *)&v60 + v60[1]) = (int *)&std::ostringstream::`vftable';
      *(int *)((char *)&v59 + v60[1]) = v60[1] - 136;
      std::streambuf::streambuf(&v61);
      v61 = &std::stringbuf::`vftable';
      v63 = 0LL;
      v64 = 4;
      v20 = std::operator<<<std::char_traits<char>>(
              (__int64)&v60,
              (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\v"
                       "cpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
      v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)":");
      v22 = std::ostream::operator<<(v21, 979LL);
      std::operator<<<std::char_traits<char>>(v22, (__int64)": ");
      v23 = *((_DWORD *)v6 - 9);
      v24 = std::operator<<<std::char_traits<char>>((__int64)&v60, (__int64)"unknown round: ");
      std::ostream::operator<<(v24, v23);
      if ( !v58 )
      {
        std::operator<<<std::char_traits<char>>((__int64)&v60, (__int64)"\n");
        std::stringbuf::str((__int64)&v61, v67);
        v52 |= 4u;
        v25 = v68;
        v26 = v67;
        if ( v69 > 0xF )
          v26 = (_QWORD *)v67[0];
        v27 = __acrt_iob_func(2u);
        _o_fwrite(v26, 1LL, v25, v27);
        v58 = 1;
        if ( v69 > 0xF )
        {
          v28 = (const struct std::nothrow_t *)(v69 + 1);
          v29 = (void *)v67[0];
          if ( v69 + 1 >= 0x1000 )
          {
            v28 = (const struct std::nothrow_t *)(v69 + 40);
            v29 = *(void **)(v67[0] - 8LL);
            if ( (unsigned __int64)(v67[0] - (_QWORD)v29 - 8LL) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          operator delete(v29, v28);
        }
        v7 = v6 - 4;
      }
      *(int **)((char *)&v60 + v60[1]) = (int *)&std::ostringstream::`vftable';
      *(int *)((char *)&v59 + v60[1]) = v60[1] - 136;
      std::stringbuf::~stringbuf(&v61);
      std::ostream::~ostream<char,std::char_traits<char>>(v62);
      std::ios::~ios<char,std::char_traits<char>>(v65);
      goto LABEL_25;
    }
    *(_QWORD *)(v17 + 8 * v4) = *(_QWORD *)v8;
    ++v14;
    ++v4;
    v15 += *(_DWORD *)(v8 + 16);
LABEL_26:
    v8 += 24LL;
    if ( v8 == v7[1] && v15 < *((_DWORD *)v6 - 10) )
      break;
    if ( v15 >= *((_DWORD *)v6 - 10) )
      goto LABEL_32;
  }
  v31 = 8LL * v15;
  v32 = 8 * v4;
  do
  {
    *(_QWORD *)(*(v6 - 6) + v32) = *(_QWORD *)(*(v6 - 6) + v31);
    ++v14;
    ++v15;
    v31 += 8LL;
    v32 += 8LL;
  }
  while ( v15 < *((_DWORD *)v6 - 10) );
LABEL_32:
  if ( *v7 != v7[1] )
    v7[1] = *v7;
  *((_DWORD *)v6 - 10) = v14;
  v3 = a3;
  v4 = 0LL;
LABEL_35:
  v33 = *((_DWORD *)v6 - 9) + 1;
  *((_DWORD *)v6 - 9) = v33;
  switch ( v33 )
  {
    case 1:
      re2::FactorAlternationImpl::Round1(*(v6 - 6), *((unsigned int *)v6 - 10), v3, v7);
      goto LABEL_52;
    case 2:
      re2::FactorAlternationImpl::Round2(*(v6 - 6), *((unsigned int *)v6 - 10), v3, v7);
      goto LABEL_52;
    case 3:
      re2::FactorAlternationImpl::Round3(*(v6 - 6), *((unsigned int *)v6 - 10), v3, v7);
LABEL_52:
      v47 = v7[1];
      if ( *v7 == v47 || *((_DWORD *)v6 - 9) == 3 )
        *((_DWORD *)v6 - 2) = (v47 - *v7) / 24;
      else
        *((_DWORD *)v6 - 2) = 0;
      goto LABEL_2;
  }
  if ( v33 != 4 )
  {
    v58 = 0;
    v57 = (void **)&v60;
    v60 = (int *)&std::ostringstream::`vbtable';
    std::ios::ios(v65);
    v5 |= 1u;
    v52 = v5;
    std::ostream::ostream(&v60, &v61, 0LL, 0LL);
    *(int **)((char *)&v60 + v60[1]) = (int *)&std::ostringstream::`vftable';
    *(int *)((char *)&v59 + v60[1]) = v60[1] - 136;
    std::streambuf::streambuf(&v61);
    v61 = &std::stringbuf::`vftable';
    v63 = 0LL;
    v64 = 4;
    v34 = std::operator<<<std::char_traits<char>>(
            (__int64)&v60,
            (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcp"
                     "kg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
    v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)":");
    v36 = std::ostream::operator<<(v35, 1018LL);
    std::operator<<<std::char_traits<char>>(v36, (__int64)": ");
    v37 = *((_DWORD *)v6 - 9);
    v38 = std::operator<<<std::char_traits<char>>((__int64)&v60, (__int64)"unknown round: ");
    std::ostream::operator<<(v38, v37);
    if ( !v58 )
    {
      std::operator<<<std::char_traits<char>>((__int64)&v60, (__int64)"\n");
      std::stringbuf::str((__int64)&v61, v67);
      v5 |= 2u;
      v52 = v5;
      v39 = v68;
      v40 = v67;
      if ( v69 > 0xF )
        v40 = (_QWORD *)v67[0];
      v41 = __acrt_iob_func(2u);
      _o_fwrite(v40, 1LL, v39, v41);
      v58 = 1;
      if ( v69 > 0xF )
      {
        v42 = (const struct std::nothrow_t *)(v69 + 1);
        v43 = (void *)v67[0];
        if ( v69 + 1 >= 0x1000 )
        {
          v42 = (const struct std::nothrow_t *)(v69 + 40);
          v43 = *(void **)(v67[0] - 8LL);
          if ( (unsigned __int64)(v67[0] - (_QWORD)v43 - 8LL) > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        }
        operator delete(v43, v42);
      }
    }
    *(int **)((char *)&v60 + v60[1]) = (int *)&std::ostringstream::`vftable';
    *(int *)((char *)&v59 + v60[1]) = v60[1] - 136;
    std::stringbuf::~stringbuf(&v61);
    std::ostream::~ostream<char,std::char_traits<char>>(v62);
    std::ios::~ios<char,std::char_traits<char>>(v65);
    v3 = a3;
    goto LABEL_52;
  }
  v44 = (char *)v54[1];
  v45 = (char *)v54[0];
  if ( (unsigned __int64)((char *)v54[1] - (char *)v54[0] - 48) >= 0x30 )
  {
    v46 = *((_DWORD *)v6 - 10);
    std::vector<re2::Splice>::~vector<re2::Splice>((__int64)v54[1] - 32);
    v54[1] = (char *)v54[1] - 48;
    *(_DWORD *)(*((_QWORD *)v54[1] - 4) + 24LL * (int)(*((_DWORD *)v54[1] - 2))++ + 20) = v46;
    v3 = a3;
    goto LABEL_2;
  }
  v48 = *((_DWORD *)v6 - 10);
  if ( v54[0] )
  {
    if ( v54[0] != v54[1] )
    {
      do
      {
        std::vector<re2::Splice>::~vector<re2::Splice>((__int64)(v45 + 16));
        v45 += 48;
      }
      while ( v45 != v44 );
      v45 = (char *)v54[0];
    }
    v49 = 48 * ((v55 - v45) / 48);
    v50 = v45;
    if ( v49 >= 0x1000 )
    {
      v49 += 39LL;
      v45 = (char *)*((_QWORD *)v45 - 1);
      if ( (unsigned __int64)(v50 - v45 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v45, (const struct std::nothrow_t *)v49);
  }
  return v48;
}

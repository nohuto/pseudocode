/*
 * XREFs of ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x18021D020 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x180218BA0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?NewCharClass@Regexp@re2@@SAPEAV12@PEAVCharClass@2@W4ParseFlags@12@@Z @ 0x180219860 (-NewCharClass@Regexp@re2@@SAPEAV12@PEAVCharClass@2@W4ParseFlags@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18021BB60 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180226740 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
char *__fastcall re2::FactorAlternationImpl::Round3(__int64 a1, int a2, int a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  int v6; // r13d
  int v7; // edi
  char *result; // rax
  int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r14
  char *v12; // rcx
  char v13; // al
  unsigned __int8 *v14; // rsi
  __int64 v15; // rdi
  int *v16; // rbx
  __int16 v17; // cx
  int v18; // edx
  __int64 *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rbx
  _QWORD *v29; // rdi
  FILE *v30; // rax
  const struct std::nothrow_t *v31; // rdx
  void *v32; // rcx
  const struct std::nothrow_t *v33; // rdx
  _BYTE *v34; // rcx
  struct re2::CharClass *CharClass; // rax
  char *v36; // rax
  __int64 v37; // rdx
  void *v38; // rcx
  _QWORD *v39; // rbx
  void *v40; // rcx
  int v41; // [rsp+30h] [rbp-D0h] BYREF
  int v42; // [rsp+34h] [rbp-CCh]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  char *v44; // [rsp+40h] [rbp-C0h]
  int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  char *v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h] BYREF
  void **v50; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v51[16]; // [rsp+70h] [rbp-90h] BYREF
  void *v52[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v53; // [rsp+90h] [rbp-70h]
  char v54; // [rsp+98h] [rbp-68h]
  int v55; // [rsp+9Ch] [rbp-64h]
  int *v56; // [rsp+A0h] [rbp-60h] BYREF
  void **v57; // [rsp+A8h] [rbp-58h] BYREF
  char v58[96]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v59; // [rsp+110h] [rbp+10h]
  int v60; // [rsp+118h] [rbp+18h]
  _BYTE v61[96]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v62[3]; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v63; // [rsp+1A0h] [rbp+A0h]
  _BYTE *v64; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int64 v65; // [rsp+1C0h] [rbp+C0h]

  v4 = a4;
  v53 = a4;
  v45 = a3;
  v46 = a2;
  v5 = a1;
  v43 = a1;
  v6 = 0;
  v41 = 0;
  v7 = 0;
  v42 = 0;
  result = 0LL;
  v44 = 0LL;
  v9 = 0;
  if ( a2 < 0 )
    return result;
  v10 = 0LL;
  v11 = 0LL;
  v47 = 0LL;
  do
  {
    v48 = 0LL;
    if ( v9 < a2 )
    {
      v12 = *(char **)(v5 + 8 * v10);
      v48 = v12;
      if ( result )
      {
        v13 = *result;
        if ( (v13 == 3 || v13 == 20) && (*v12 == 3 || *v12 == 20) )
          goto LABEL_47;
      }
    }
    if ( v9 == v7 || v9 == v7 + 1 )
      goto LABEL_45;
    re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v51);
    if ( v47 >= v10 )
      goto LABEL_38;
    do
    {
      v14 = *(unsigned __int8 **)(v5 + 8 * v11);
      if ( *v14 == 20 )
      {
        v15 = *((_QWORD *)v14 + 3);
        v16 = *(int **)(v15 + 8);
        if ( v16 != &v16[2 * *(int *)(v15 + 16)] )
        {
          do
          {
            re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v51, *v16, v16[1]);
            v16 += 2;
          }
          while ( v16 != (int *)(*(_QWORD *)(v15 + 8) + 8LL * *(int *)(v15 + 16)) );
        }
LABEL_35:
        v5 = v43;
        goto LABEL_36;
      }
      if ( *v14 != 3 )
      {
        v19 = (__int64 *)re2::Regexp::ToString(*(_QWORD *)(v5 + 8 * v11), &v64);
        v54 = 0;
        v50 = (void **)&v56;
        v56 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v61);
        v6 |= 1u;
        v41 = v6;
        std::ostream::ostream(&v56, &v57, 0LL, 0LL);
        *(int **)((char *)&v56 + v56[1]) = (int *)&std::ostringstream::`vftable';
        *(int *)((char *)&v55 + v56[1]) = v56[1] - 136;
        std::streambuf::streambuf(&v57);
        v57 = &std::stringbuf::`vftable';
        v59 = 0LL;
        v60 = 4;
        v20 = std::operator<<<std::char_traits<char>>(
                (__int64)&v56,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
        v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)":");
        v22 = std::ostream::operator<<(v21, 1185LL);
        std::operator<<<std::char_traits<char>>(v22, (__int64)": ");
        v23 = *v14;
        v24 = std::operator<<<std::char_traits<char>>((__int64)&v56, (__int64)"RE2: unexpected op: ");
        v25 = std::ostream::operator<<(v24, v23);
        v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)" ");
        v27 = (__int64)v19;
        if ( (unsigned __int64)v19[3] > 0xF )
          v27 = *v19;
        std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v26, v27, v19[2]);
        if ( !v54 )
        {
          std::operator<<<std::char_traits<char>>((__int64)&v56, (__int64)"\n");
          std::stringbuf::str((__int64)&v57, v62);
          v6 |= 2u;
          v28 = v62[2];
          v29 = v62;
          if ( v63 > 0xF )
            v29 = (_QWORD *)v62[0];
          v30 = __acrt_iob_func(2u);
          _o_fwrite(v29, 1LL, v28, v30);
          v54 = 1;
          if ( v63 > 0xF )
          {
            v31 = (const struct std::nothrow_t *)(v63 + 1);
            v32 = (void *)v62[0];
            if ( v63 + 1 >= 0x1000 )
            {
              v31 = (const struct std::nothrow_t *)(v63 + 40);
              v32 = *(void **)(v62[0] - 8LL);
              if ( (unsigned __int64)(v62[0] - (_QWORD)v32 - 8LL) > 0x1F )
                _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
            }
            operator delete(v32, v31);
          }
        }
        *(int **)((char *)&v56 + v56[1]) = (int *)&std::ostringstream::`vftable';
        *(int *)((char *)&v55 + v56[1]) = v56[1] - 136;
        std::stringbuf::~stringbuf(&v57);
        std::ostream::~ostream<char,std::char_traits<char>>(v58);
        std::ios::~ios<char,std::char_traits<char>>(v61);
        if ( v65 > 0xF )
        {
          v33 = (const struct std::nothrow_t *)(v65 + 1);
          v34 = v64;
          if ( v65 + 1 >= 0x1000 )
          {
            v33 = (const struct std::nothrow_t *)(v65 + 40);
            v34 = (_BYTE *)*((_QWORD *)v64 - 1);
            if ( (unsigned __int64)(v64 - v34 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          operator delete(v34, v33);
        }
        goto LABEL_35;
      }
      v17 = *((_WORD *)v14 + 1);
      v18 = *((_DWORD *)v14 + 6);
      if ( (v17 & 0x804) == 4 || v18 != 10 )
      {
        if ( (v17 & 1) != 0 )
          re2::AddFoldedRange((re2::CharClassBuilder *)v51, v18, v18, 0);
        else
          re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v51, v18, v18);
      }
LABEL_36:
      re2::Regexp::Decref((re2::Regexp *)v14);
      ++v11;
    }
    while ( v11 < v10 );
    v7 = v42;
    v4 = v53;
LABEL_38:
    CharClass = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v51);
    v36 = re2::Regexp::NewCharClass((__int64)CharClass, v45);
    v50 = (void **)v36;
    v41 = v9 - v7;
    v49 = v5 + 8LL * v7;
    v37 = v4[1];
    if ( v37 == v4[2] )
    {
      std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
        v4,
        (_BYTE *)v37,
        (__int64 *)&v50,
        &v49,
        &v41);
    }
    else
    {
      *(_QWORD *)v37 = v36;
      *(_QWORD *)(v37 + 8) = v5 + 8LL * v7;
      *(_DWORD *)(v37 + 16) = v9 - v7;
      *(_DWORD *)(v37 + 20) = -1;
      v4[1] += 24LL;
    }
    v38 = v52[0];
    v39 = (_QWORD *)*((_QWORD *)v52[0] + 1);
    if ( !*((_BYTE *)v39 + 25) )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
          (__int64)v52,
          (__int64)v52,
          v39[2]);
        v40 = v39;
        v39 = (_QWORD *)*v39;
        operator delete(v40, (const struct std::nothrow_t *)0x28);
      }
      while ( !*((_BYTE *)v39 + 25) );
      v38 = v52[0];
    }
    operator delete(v38, (const struct std::nothrow_t *)0x28);
    v5 = v43;
    a2 = v46;
    v11 = v47;
LABEL_45:
    if ( v9 < a2 )
    {
      v7 = v9;
      v42 = v9;
      v11 = v10;
      v47 = v10;
      result = v48;
      v44 = v48;
      goto LABEL_48;
    }
LABEL_47:
    result = v44;
LABEL_48:
    ++v9;
    ++v10;
  }
  while ( v9 <= a2 );
  return result;
}

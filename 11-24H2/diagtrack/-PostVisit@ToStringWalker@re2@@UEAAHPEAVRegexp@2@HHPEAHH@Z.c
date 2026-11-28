/*
 * XREFs of ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015A680 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@D@std@@@std@@SAXXZ @ 0x1801937A8 (-_Xran@-$_String_val@U-$_Simple_types@D@std@@@std@@SAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FDA0 (--1LogMessage@@QEAA@XZ.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A2B30 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 *     ?Contains@CharClass@re2@@QEBA_NH@Z @ 0x1801B4570 (-Contains@CharClass@re2@@QEBA_NH@Z.c)
 *     ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x1801B5380 (-Negate@CharClass@re2@@QEAAPEAV12@XZ.c)
 *     re2::AppendCCRange @ 0x1801C2420 (re2--AppendCCRange.c)
 *     re2::AppendLiteral @ 0x1801C24C0 (re2--AppendLiteral.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::ToStringWalker::PostVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  char *v10; // rbx
  char *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // esi
  __int64 v15; // rbp
  bool v16; // cc
  const char *v17; // r9
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  LogMessage *v23; // rax
  __int64 v24; // rax
  bool v25; // zf
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  unsigned __int64 v28; // r8
  const char *v29; // r9
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  unsigned __int64 v38; // r8
  __int64 v39; // rdx
  unsigned __int64 v40; // r8
  int v41; // r9d
  int v42; // r8d
  const void **v43; // rax
  const void *v44; // rdx
  const struct std::nothrow_t *v45; // rdx
  void *v46; // rcx
  const void **v47; // rax
  const void *v48; // rdx
  const void **v49; // rax
  const void *v50; // rdx
  _QWORD *v51; // rcx
  __int64 v52; // rdx
  unsigned __int64 v53; // r8
  __int64 v54; // rdx
  unsigned __int64 v55; // r8
  _QWORD *v56; // rcx
  __int64 v57; // rdx
  unsigned __int64 v58; // r8
  const char *v59; // r9
  char *v60; // rcx
  __int64 v61; // rdx
  unsigned __int64 v62; // r8
  __int64 v63; // rdx
  unsigned __int64 v64; // r8
  __int64 v65; // rdx
  unsigned __int64 v66; // r8
  _QWORD *v67; // rcx
  __int64 v68; // rdx
  unsigned __int64 v69; // r8
  char *v70; // rbx
  char *v71; // rcx
  __int64 v72; // rdx
  unsigned __int64 v73; // r8
  char *v74; // rbx
  char *v75; // rcx
  __int64 v76; // rdx
  unsigned __int64 v77; // r8
  char *v78; // rcx
  __int64 v79; // rdx
  unsigned __int64 v80; // r8
  struct re2::CharClass *v81; // rsi
  const struct std::nothrow_t *v82; // rdx
  _QWORD *v83; // rcx
  unsigned __int64 v84; // r8
  int *v85; // r14
  __int64 v86; // rdx
  unsigned __int64 v87; // r8
  __int64 v88; // rdx
  unsigned __int64 v89; // r8
  const void **v90; // rax
  const void *v91; // rdx
  const struct std::nothrow_t *v92; // rdx
  void *v93; // rcx
  __int64 v94; // rdx
  unsigned __int64 v95; // r8
  _BYTE v97[240]; // [rsp+30h] [rbp-148h] BYREF
  void *Src[3]; // [rsp+120h] [rbp-58h] BYREF
  unsigned __int64 v99; // [rsp+138h] [rbp-40h]

  switch ( *(_BYTE *)a2 )
  {
    case 1:
      v6 = (_QWORD *)*((_QWORD *)this + 7);
      v7 = v6[2];
      v8 = v6[3];
      v9 = v8;
      goto LABEL_3;
    case 2:
      if ( a3 < 4 )
      {
        v11 = (char *)*((_QWORD *)this + 7);
        v12 = *((_QWORD *)v11 + 2);
        v13 = *((_QWORD *)v11 + 3);
        if ( v13 - v12 < 4 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v11,
            4uLL,
            0LL,
            "(?:)",
            4uLL);
        }
        else
        {
          *((_QWORD *)v11 + 2) = v12 + 4;
          if ( v13 > 0xF )
            v11 = *(char **)v11;
          strcpy(&v11[v12], "(?:)");
        }
      }
      goto LABEL_171;
    case 3:
      re2::AppendLiteral(*((char **)this + 7), *((_DWORD *)a2 + 6), *((_BYTE *)a2 + 2) & 1);
      goto LABEL_171;
    case 4:
      v14 = 0;
      if ( *((int *)a2 + 6) > 0 )
      {
        v15 = 0LL;
        do
        {
          re2::AppendLiteral(*((char **)this + 7), *(_DWORD *)(*((_QWORD *)a2 + 4) + v15), *((_BYTE *)a2 + 2) & 1);
          ++v14;
          v15 += 4LL;
        }
        while ( v14 < *((_DWORD *)a2 + 6) );
      }
      goto LABEL_18;
    case 5:
LABEL_18:
      v16 = a3 < 2;
      goto LABEL_85;
    case 6:
      v18 = (_QWORD *)*((_QWORD *)this + 7);
      v19 = v18;
      v20 = v18[3];
      if ( v20 > 0xF )
        v19 = (_QWORD *)*v18;
      v21 = v18[2];
      if ( *((_BYTE *)v19 + v21 - 1) == 124 )
      {
        v22 = v21 - 1;
        if ( !v21 )
        {
          std::_String_val<std::_Simple_types<char>>::_Xran();
          __debugbreak();
        }
        v18[2] = v22;
        if ( v20 > 0xF )
          v18 = (_QWORD *)*v18;
        *((_BYTE *)v18 + v22) = 0;
      }
      else
      {
        v23 = LogMessage::LogMessage(
                (LogMessage *)v97,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\tostring.cc",
                0xBCu);
        v24 = std::operator<<<std::char_traits<char>>((__int64)v23 + 8, (__int64)"Bad final char: ");
        std::ostream::operator<<(v24, *((_QWORD *)this + 7));
        LogMessage::~LogMessage((LogMessage *)v97);
      }
      v25 = a3 == 3;
      if ( a3 < 3 )
        goto LABEL_86;
      goto LABEL_172;
    case 7:
      v26 = (_QWORD *)*((_QWORD *)this + 7);
      v27 = v26[2];
      v28 = v26[3];
      if ( v28 == v27 )
      {
        v29 = "*";
        goto LABEL_56;
      }
      v26[2] = v27 + 1;
      if ( v28 > 0xF )
        v26 = (_QWORD *)*v26;
      *(_WORD *)((char *)v26 + v27) = 42;
      goto LABEL_78;
    case 8:
      v30 = (_QWORD *)*((_QWORD *)this + 7);
      v31 = v30[2];
      v32 = v30[3];
      if ( v32 == v31 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v30,
          1uLL,
          0LL,
          "+",
          1uLL);
      }
      else
      {
        v30[2] = v31 + 1;
        if ( v32 > 0xF )
          v30 = (_QWORD *)*v30;
        *(_WORD *)((char *)v30 + v31) = 43;
      }
      if ( (*((_BYTE *)a2 + 2) & 0x40) != 0 )
      {
        v33 = (_QWORD *)*((_QWORD *)this + 7);
        v34 = v33[2];
        v35 = v33[3];
        if ( v35 == v34 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v33,
            1uLL,
            0LL,
            "?",
            1uLL);
        }
        else
        {
          v33[2] = v34 + 1;
          if ( v35 > 0xF )
            v33 = (_QWORD *)*v33;
          *(_WORD *)((char *)v33 + v34) = 63;
        }
      }
      if ( a3 >= 1 )
        goto LABEL_171;
      v36 = (_QWORD *)*((_QWORD *)this + 7);
      v37 = v36[2];
      v38 = v36[3];
      if ( v38 == v37 )
        goto LABEL_19;
      v36[2] = v37 + 1;
      if ( v38 > 0xF )
        v36 = (_QWORD *)*v36;
      *(_WORD *)((char *)v36 + v37) = 41;
      return 0LL;
    case 9:
      v26 = (_QWORD *)*((_QWORD *)this + 7);
      v39 = v26[2];
      v40 = v26[3];
      if ( v40 == v39 )
      {
        v29 = "?";
LABEL_56:
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v26,
          1uLL,
          0LL,
          v29,
          1uLL);
      }
      else
      {
        v26[2] = v39 + 1;
        if ( v40 > 0xF )
          v26 = (_QWORD *)*v26;
        *(_WORD *)((char *)v26 + v39) = 63;
      }
      goto LABEL_78;
    case 0xA:
      v41 = *((_DWORD *)a2 + 6);
      v42 = *((_DWORD *)a2 + 7);
      if ( v41 == -1 )
      {
        v43 = (const void **)re2::StringPrintf(Src, "{%d,}", v42);
        v44 = v43;
        if ( (unsigned __int64)v43[3] > 0xF )
          v44 = *v43;
        std::string::append(*((_QWORD **)this + 7), v44, (size_t)v43[2]);
        if ( v99 > 0xF )
        {
          v45 = (const struct std::nothrow_t *)(v99 + 1);
          v46 = Src[0];
          if ( v99 + 1 >= 0x1000 )
          {
            v45 = (const struct std::nothrow_t *)(v99 + 40);
            v46 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v46 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v46, v45);
              __debugbreak();
            }
          }
LABEL_77:
          operator delete(v46, v45);
        }
      }
      else if ( v42 == v41 )
      {
        v47 = (const void **)re2::StringPrintf(Src, "{%d}", v42);
        v48 = v47;
        if ( (unsigned __int64)v47[3] > 0xF )
          v48 = *v47;
        std::string::append(*((_QWORD **)this + 7), v48, (size_t)v47[2]);
        if ( v99 > 0xF )
        {
          v45 = (const struct std::nothrow_t *)(v99 + 1);
          v46 = Src[0];
          if ( v99 + 1 >= 0x1000 )
          {
            v45 = (const struct std::nothrow_t *)(v99 + 40);
            v46 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v46 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v46, v45);
              __debugbreak();
            }
          }
          goto LABEL_77;
        }
      }
      else
      {
        v49 = (const void **)re2::StringPrintf(Src, "{%d,%d}", v42, v41);
        v50 = v49;
        if ( (unsigned __int64)v49[3] > 0xF )
          v50 = *v49;
        std::string::append(*((_QWORD **)this + 7), v50, (size_t)v49[2]);
        if ( v99 > 0xF )
        {
          v45 = (const struct std::nothrow_t *)(v99 + 1);
          v46 = Src[0];
          if ( v99 + 1 >= 0x1000 )
          {
            v45 = (const struct std::nothrow_t *)(v99 + 40);
            v46 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v46 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v46, v45);
              __debugbreak();
            }
          }
          goto LABEL_77;
        }
      }
LABEL_78:
      if ( (*((_BYTE *)a2 + 2) & 0x40) != 0 )
      {
        v51 = (_QWORD *)*((_QWORD *)this + 7);
        v52 = v51[2];
        v53 = v51[3];
        if ( v53 == v52 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v51,
            1uLL,
            0LL,
            "?",
            1uLL);
        }
        else
        {
          v51[2] = v52 + 1;
          if ( v53 > 0xF )
            v51 = (_QWORD *)*v51;
          *(_WORD *)((char *)v51 + v52) = 63;
        }
      }
      v16 = a3 < 1;
LABEL_85:
      if ( v16 )
      {
LABEL_86:
        v36 = (_QWORD *)*((_QWORD *)this + 7);
        v54 = v36[2];
        v55 = v36[3];
        if ( v55 != v54 )
        {
          v36[2] = v54 + 1;
          if ( v55 > 0xF )
            v36 = (_QWORD *)*v36;
          *(_WORD *)((char *)v36 + v54) = 41;
          return 0LL;
        }
LABEL_19:
        v17 = ")";
LABEL_178:
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v36,
          1uLL,
          0LL,
          v17,
          1uLL);
        return 0LL;
      }
LABEL_171:
      v25 = a3 == 3;
LABEL_172:
      if ( v25 )
      {
        v36 = (_QWORD *)*((_QWORD *)this + 7);
        v94 = v36[2];
        v95 = v36[3];
        if ( v95 != v94 )
        {
          v36[2] = v94 + 1;
          if ( v95 > 0xF )
            v36 = (_QWORD *)*v36;
          *(_WORD *)((char *)v36 + v94) = 124;
          return 0LL;
        }
        v17 = "|";
        goto LABEL_178;
      }
      return 0LL;
    case 0xB:
      v56 = (_QWORD *)*((_QWORD *)this + 7);
      v88 = v56[2];
      v89 = v56[3];
      if ( v89 == v88 )
      {
        v59 = ")";
        goto LABEL_95;
      }
      v56[2] = v88 + 1;
      if ( v89 > 0xF )
        v56 = (_QWORD *)*v56;
      *(_WORD *)((char *)v56 + v88) = 41;
      goto LABEL_171;
    case 0xC:
      v56 = (_QWORD *)*((_QWORD *)this + 7);
      v57 = v56[2];
      v58 = v56[3];
      if ( v58 == v57 )
      {
        v59 = ".";
        goto LABEL_95;
      }
      v56[2] = v57 + 1;
      if ( v58 > 0xF )
        v56 = (_QWORD *)*v56;
      *(_WORD *)((char *)v56 + v57) = 46;
      goto LABEL_171;
    case 0xD:
      v60 = (char *)*((_QWORD *)this + 7);
      v61 = *((_QWORD *)v60 + 2);
      v62 = *((_QWORD *)v60 + 3);
      if ( v62 - v61 < 2 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v60,
          2uLL,
          0LL,
          "\\C",
          2uLL);
      }
      else
      {
        *((_QWORD *)v60 + 2) = v61 + 2;
        if ( v62 > 0xF )
          v60 = *(char **)v60;
        strcpy(&v60[v61], "\\C");
      }
      goto LABEL_171;
    case 0xE:
      v56 = (_QWORD *)*((_QWORD *)this + 7);
      v63 = v56[2];
      v64 = v56[3];
      if ( v64 == v63 )
      {
        v59 = "^";
        goto LABEL_95;
      }
      v56[2] = v63 + 1;
      if ( v64 > 0xF )
        v56 = (_QWORD *)*v56;
      *(_WORD *)((char *)v56 + v63) = 94;
      goto LABEL_171;
    case 0xF:
      v56 = (_QWORD *)*((_QWORD *)this + 7);
      v65 = v56[2];
      v66 = v56[3];
      if ( v66 == v65 )
      {
        v59 = "$";
        goto LABEL_95;
      }
      v56[2] = v65 + 1;
      if ( v66 > 0xF )
        v56 = (_QWORD *)*v56;
      *(_WORD *)((char *)v56 + v65) = 36;
      goto LABEL_171;
    case 0x10:
      v75 = (char *)*((_QWORD *)this + 7);
      v76 = *((_QWORD *)v75 + 2);
      v77 = *((_QWORD *)v75 + 3);
      if ( v77 - v76 < 2 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v75,
          2uLL,
          0LL,
          "\\b",
          2uLL);
      }
      else
      {
        *((_QWORD *)v75 + 2) = v76 + 2;
        if ( v77 > 0xF )
          v75 = *(char **)v75;
        strcpy(&v75[v76], "\\b");
      }
      goto LABEL_171;
    case 0x11:
      v78 = (char *)*((_QWORD *)this + 7);
      v79 = *((_QWORD *)v78 + 2);
      v80 = *((_QWORD *)v78 + 3);
      if ( v80 - v79 < 2 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v78,
          2uLL,
          0LL,
          "\\B",
          2uLL);
      }
      else
      {
        *((_QWORD *)v78 + 2) = v79 + 2;
        if ( v80 > 0xF )
          v78 = *(char **)v78;
        strcpy(&v78[v79], "\\B");
      }
      goto LABEL_171;
    case 0x12:
      v67 = (_QWORD *)*((_QWORD *)this + 7);
      v68 = v67[2];
      v69 = v67[3];
      if ( v69 - v68 < 7 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v67,
          7uLL,
          0LL,
          "(?-m:^)",
          7uLL);
      }
      else
      {
        v67[2] = v68 + 7;
        if ( v69 > 0xF )
          v67 = (_QWORD *)*v67;
        v70 = (char *)v67 + v68;
        memmove_0((char *)v67 + v68, "(?-m:^)", 7uLL);
        v70[7] = 0;
      }
      goto LABEL_171;
    case 0x13:
      v71 = (char *)*((_QWORD *)this + 7);
      v72 = *((_QWORD *)v71 + 2);
      v73 = *((_QWORD *)v71 + 3);
      if ( (*((_WORD *)a2 + 1) & 0x2000) != 0 )
      {
        if ( v73 - v72 < 7 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v71,
            7uLL,
            0LL,
            "(?-m:$)",
            7uLL);
        }
        else
        {
          *((_QWORD *)v71 + 2) = v72 + 7;
          if ( v73 > 0xF )
            v71 = *(char **)v71;
          v74 = &v71[v72];
          memmove_0(&v71[v72], "(?-m:$)", 7uLL);
          v74[7] = 0;
        }
      }
      else if ( v73 - v72 < 2 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v71,
          2uLL,
          0LL,
          "\\z",
          2uLL);
      }
      else
      {
        *((_QWORD *)v71 + 2) = v72 + 2;
        if ( v73 > 0xF )
          v71 = *(char **)v71;
        strcpy(&v71[v72], "\\z");
      }
      goto LABEL_171;
    case 0x14:
      v6 = (_QWORD *)*((_QWORD *)this + 7);
      v7 = v6[2];
      v8 = v6[3];
      v9 = v8;
      if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) )
      {
        if ( v8 == v7 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v6,
            1uLL,
            0LL,
            "[",
            1uLL);
        }
        else
        {
          v6[2] = v7 + 1;
          if ( v8 > 0xF )
            v6 = (_QWORD *)*v6;
          *(_WORD *)((char *)v6 + v7) = 91;
        }
        v81 = (struct re2::CharClass *)*((_QWORD *)a2 + 3);
        if ( re2::CharClass::Contains(v81, 65534) && *((_DWORD *)v81 + 1) != 1114112 )
        {
          v81 = re2::CharClass::Negate(v81);
          v83 = (_QWORD *)*((_QWORD *)this + 7);
          v82 = (const struct std::nothrow_t *)v83[2];
          v84 = v83[3];
          if ( (const struct std::nothrow_t *)v84 == v82 )
          {
            std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
              v83,
              1uLL,
              0LL,
              "^",
              1uLL);
          }
          else
          {
            v83[2] = (char *)v82 + 1;
            if ( v84 > 0xF )
              v83 = (_QWORD *)*v83;
            *(_WORD *)((char *)v82 + (_QWORD)v83) = 94;
          }
        }
        v85 = (int *)*((_QWORD *)v81 + 1);
        if ( v85 != &v85[2 * *((int *)v81 + 4)] )
        {
          do
          {
            re2::AppendCCRange(*((char **)this + 7), *v85, v85[1]);
            v85 += 2;
          }
          while ( v85 != (int *)(*((_QWORD *)v81 + 1) + 8LL * *((int *)v81 + 4)) );
        }
        if ( v81 != *((struct re2::CharClass **)a2 + 3) )
          operator delete[](v81, v82);
        v56 = (_QWORD *)*((_QWORD *)this + 7);
        v86 = v56[2];
        v87 = v56[3];
        if ( v87 == v86 )
        {
          v59 = "]";
LABEL_95:
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v56,
            1uLL,
            0LL,
            v59,
            1uLL);
        }
        else
        {
          v56[2] = v86 + 1;
          if ( v87 > 0xF )
            v56 = (_QWORD *)*v56;
          *(_WORD *)((char *)v56 + v86) = 93;
        }
      }
      else
      {
LABEL_3:
        if ( v9 - v7 < 0x12 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v6,
            0x12uLL,
            0LL,
            "[^\\x00-\\x{10ffff}]",
            0x12uLL);
        }
        else
        {
          v6[2] = v7 + 18;
          if ( v8 > 0xF )
            v6 = (_QWORD *)*v6;
          v10 = (char *)v6 + v7;
          memmove_0((char *)v6 + v7, "[^\\x00-\\x{10ffff}]", 0x12uLL);
          v10[18] = 0;
        }
      }
      goto LABEL_171;
    case 0x15:
      v90 = (const void **)re2::StringPrintf(Src, "(?HaveMatch:%d)", *((_DWORD *)a2 + 6));
      v91 = v90;
      if ( (unsigned __int64)v90[3] > 0xF )
        v91 = *v90;
      std::string::append(*((_QWORD **)this + 7), v91, (size_t)v90[2]);
      if ( v99 > 0xF )
      {
        v92 = (const struct std::nothrow_t *)(v99 + 1);
        v93 = Src[0];
        if ( v99 + 1 >= 0x1000 )
        {
          v92 = (const struct std::nothrow_t *)(v99 + 40);
          v93 = (void *)*((_QWORD *)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v93 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v93, v92);
            __debugbreak();
          }
        }
        operator delete(v93, v92);
      }
      goto LABEL_171;
    default:
      goto LABEL_171;
  }
}

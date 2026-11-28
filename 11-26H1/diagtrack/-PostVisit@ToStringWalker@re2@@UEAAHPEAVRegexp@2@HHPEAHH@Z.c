/*
 * XREFs of ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180031730 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@D@std@@@std@@SAXXZ @ 0x1801F58A0 (-_Xran@-$_String_val@U-$_Simple_types@D@std@@@std@@SAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x180206760 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 *     ?Contains@CharClass@re2@@QEBA_NH@Z @ 0x180217E20 (-Contains@CharClass@re2@@QEBA_NH@Z.c)
 *     ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x180219110 (-Negate@CharClass@re2@@QEAAPEAV12@XZ.c)
 *     re2::AppendCCChar @ 0x180225BD0 (re2--AppendCCChar.c)
 *     re2::AppendLiteral @ 0x180225DC0 (re2--AppendLiteral.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::ToStringWalker::PostVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // r14
  const char *v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  LogMessage *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  bool v17; // zf
  const char *v18; // rdx
  int v19; // r9d
  int v20; // r8d
  const void **v21; // rax
  const void *v22; // rdx
  const struct std::nothrow_t *v23; // rdx
  void *v24; // rcx
  const void **v25; // rax
  const void *v26; // rdx
  const void **v27; // rax
  const void *v28; // rdx
  __int16 v29; // ax
  unsigned int v30; // ecx
  const char *v31; // rdx
  _QWORD *v32; // rcx
  struct re2::CharClass *v33; // rbp
  const struct std::nothrow_t *v34; // rdx
  int *v35; // rbx
  int v36; // r15d
  int v37; // r14d
  _QWORD *v38; // r12
  const void **v39; // rax
  const void *v40; // rdx
  const struct std::nothrow_t *v41; // rdx
  void *v42; // rcx
  _BYTE v44[240]; // [rsp+30h] [rbp-158h] BYREF
  void *Src[3]; // [rsp+120h] [rbp-68h] BYREF
  unsigned __int64 v46; // [rsp+138h] [rbp-50h]

  switch ( *(_BYTE *)a2 )
  {
    case 1:
      std::string::append(*((_QWORD **)this + 7), "[^\\x00-\\x{10ffff}]", 0x12uLL);
      goto LABEL_83;
    case 2:
      if ( a3 < 4 )
        std::string::append(*((_QWORD **)this + 7), "(?:)", 4uLL);
      goto LABEL_83;
    case 3:
      re2::AppendLiteral(*((_QWORD **)this + 7), *((_DWORD *)a2 + 6), *((_BYTE *)a2 + 2) & 1);
      goto LABEL_83;
    case 4:
      v6 = 0;
      if ( *((int *)a2 + 6) > 0 )
      {
        v7 = 0LL;
        do
        {
          re2::AppendLiteral(*((_QWORD **)this + 7), *(_DWORD *)(v7 + *((_QWORD *)a2 + 4)), *((_BYTE *)a2 + 2) & 1);
          ++v6;
          v7 += 4LL;
        }
        while ( v6 < *((_DWORD *)a2 + 6) );
      }
      goto LABEL_9;
    case 5:
LABEL_9:
      if ( a3 >= 2 )
        goto LABEL_83;
      v8 = ")";
      goto LABEL_86;
    case 6:
      v9 = (_QWORD *)*((_QWORD *)this + 7);
      v10 = v9;
      v11 = v9[3];
      if ( v11 > 0xF )
        v10 = (_QWORD *)*v9;
      v12 = v9[2];
      if ( *((_BYTE *)v10 + v12 - 1) == 124 )
      {
        v13 = v12 - 1;
        if ( !v12 )
        {
          std::_String_val<std::_Simple_types<char>>::_Xran();
          __debugbreak();
        }
        v9[2] = v13;
        if ( v11 > 0xF )
          v9 = (_QWORD *)*v9;
        *((_BYTE *)v9 + v13) = 0;
      }
      else
      {
        v14 = LogMessage::LogMessage(
                (LogMessage *)v44,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\tostring.cc",
                0xBCu);
        v15 = *((_QWORD *)this + 7);
        v16 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Bad final char: ");
        std::ostream::operator<<(v16, v15);
        LogMessage::~LogMessage((LogMessage *)v44);
      }
      v17 = a3 == 3;
      if ( a3 >= 3 )
        goto LABEL_84;
      v8 = ")";
      goto LABEL_86;
    case 7:
      v18 = "*";
      goto LABEL_22;
    case 8:
      v18 = "+";
      goto LABEL_22;
    case 9:
      v18 = "?";
LABEL_22:
      std::string::append(*((_QWORD **)this + 7), v18, 1uLL);
      goto LABEL_23;
    case 0xA:
      v19 = *((_DWORD *)a2 + 6);
      v20 = *((_DWORD *)a2 + 7);
      if ( v19 == -1 )
      {
        v21 = (const void **)re2::StringPrintf(Src, "{%d,}", v20);
        v22 = v21;
        if ( (unsigned __int64)v21[3] > 0xF )
          v22 = *v21;
        std::string::append(*((_QWORD **)this + 7), v22, (size_t)v21[2]);
        if ( v46 > 0xF )
        {
          v23 = (const struct std::nothrow_t *)(v46 + 1);
          v24 = Src[0];
          if ( v46 + 1 >= 0x1000 )
          {
            v23 = (const struct std::nothrow_t *)(v46 + 40);
            v24 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v24 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
LABEL_49:
          operator delete(v24, v23);
        }
      }
      else if ( v20 == v19 )
      {
        v25 = (const void **)re2::StringPrintf(Src, "{%d}", v20);
        v26 = v25;
        if ( (unsigned __int64)v25[3] > 0xF )
          v26 = *v25;
        std::string::append(*((_QWORD **)this + 7), v26, (size_t)v25[2]);
        if ( v46 > 0xF )
        {
          v23 = (const struct std::nothrow_t *)(v46 + 1);
          v24 = Src[0];
          if ( v46 + 1 >= 0x1000 )
          {
            v23 = (const struct std::nothrow_t *)(v46 + 40);
            v24 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v24 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          goto LABEL_49;
        }
      }
      else
      {
        v27 = (const void **)re2::StringPrintf(Src, "{%d,%d}", v20, v19);
        v28 = v27;
        if ( (unsigned __int64)v27[3] > 0xF )
          v28 = *v27;
        std::string::append(*((_QWORD **)this + 7), v28, (size_t)v27[2]);
        if ( v46 > 0xF )
        {
          v23 = (const struct std::nothrow_t *)(v46 + 1);
          v24 = Src[0];
          if ( v46 + 1 >= 0x1000 )
          {
            v23 = (const struct std::nothrow_t *)(v46 + 40);
            v24 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v24 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          goto LABEL_49;
        }
      }
LABEL_23:
      if ( (*((_BYTE *)a2 + 2) & 0x40) != 0 )
        std::string::append(*((_QWORD **)this + 7), "?", 1uLL);
      if ( a3 < 1 )
      {
        v8 = ")";
LABEL_86:
        std::string::append(*((_QWORD **)this + 7), v8, 1uLL);
        return 0LL;
      }
LABEL_83:
      v17 = a3 == 3;
LABEL_84:
      if ( v17 )
      {
        v8 = "|";
        goto LABEL_86;
      }
      return 0LL;
    case 0xB:
      std::string::append(*((_QWORD **)this + 7), ")", 1uLL);
      goto LABEL_83;
    case 0xC:
      std::string::append(*((_QWORD **)this + 7), ".", 1uLL);
      goto LABEL_83;
    case 0xD:
      std::string::append(*((_QWORD **)this + 7), "\\C", 2uLL);
      goto LABEL_83;
    case 0xE:
      std::string::append(*((_QWORD **)this + 7), "^", 1uLL);
      goto LABEL_83;
    case 0xF:
      std::string::append(*((_QWORD **)this + 7), "$", 1uLL);
      goto LABEL_83;
    case 0x10:
      std::string::append(*((_QWORD **)this + 7), "\\b", 2uLL);
      goto LABEL_83;
    case 0x11:
      std::string::append(*((_QWORD **)this + 7), "\\B", 2uLL);
      goto LABEL_83;
    case 0x12:
      std::string::append(*((_QWORD **)this + 7), "(?-m:^)", 7uLL);
      goto LABEL_83;
    case 0x13:
      v29 = *((_WORD *)a2 + 1) & 0x2000;
      v30 = 7;
      if ( !v29 )
        v30 = 2;
      v31 = "(?-m:$)";
      if ( !v29 )
        v31 = "\\z";
      std::string::append(*((_QWORD **)this + 7), v31, v30);
      goto LABEL_83;
    case 0x14:
      v32 = (_QWORD *)*((_QWORD *)this + 7);
      if ( *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) )
      {
        std::string::append(v32, "[", 1uLL);
        v33 = (struct re2::CharClass *)*((_QWORD *)a2 + 3);
        if ( re2::CharClass::Contains(v33, 65534) && *((_DWORD *)v33 + 1) != 1114112 )
        {
          v33 = re2::CharClass::Negate(v33);
          std::string::append(*((_QWORD **)this + 7), "^", 1uLL);
        }
        v35 = (int *)*((_QWORD *)v33 + 1);
        if ( v35 != &v35[2 * *((int *)v33 + 4)] )
        {
          do
          {
            v36 = v35[1];
            v37 = *v35;
            v38 = (_QWORD *)*((_QWORD *)this + 7);
            if ( *v35 <= v36 )
            {
              re2::AppendCCChar(*((_QWORD **)this + 7), v37);
              if ( v37 < v36 )
              {
                std::string::append(v38, "-", 1uLL);
                re2::AppendCCChar(v38, v36);
              }
            }
            v35 += 2;
          }
          while ( v35 != (int *)(*((_QWORD *)v33 + 1) + 8LL * *((int *)v33 + 4)) );
        }
        if ( v33 != *((struct re2::CharClass **)a2 + 3) )
          operator delete[](v33, v34);
        std::string::append(*((_QWORD **)this + 7), "]", 1uLL);
      }
      else
      {
        std::string::append(v32, "[^\\x00-\\x{10ffff}]", 0x12uLL);
      }
      goto LABEL_83;
    case 0x15:
      v39 = (const void **)re2::StringPrintf(Src, "(?HaveMatch:%d)", *((_DWORD *)a2 + 6));
      v40 = v39;
      if ( (unsigned __int64)v39[3] > 0xF )
        v40 = *v39;
      std::string::append(*((_QWORD **)this + 7), v40, (size_t)v39[2]);
      if ( v46 > 0xF )
      {
        v41 = (const struct std::nothrow_t *)(v46 + 1);
        v42 = Src[0];
        if ( v46 + 1 >= 0x1000 )
        {
          v41 = (const struct std::nothrow_t *)(v46 + 40);
          v42 = (void *)*((_QWORD *)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v42 - 8) > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        }
        operator delete(v42, v41);
      }
      goto LABEL_83;
    default:
      goto LABEL_83;
  }
}

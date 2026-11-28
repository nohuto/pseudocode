/*
 * XREFs of ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1801C3130
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FDA0 (--1LogMessage@@QEAA@XZ.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::ToStringWalker::PreVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3, bool *a4)
{
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  char *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  char *v14; // rbx
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  LogMessage *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 v21; // r8
  char *v22; // rbx
  size_t *v23; // r8
  const void *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  char *v31; // rbx
  _BYTE v33[240]; // [rsp+30h] [rbp-F8h] BYREF

  v6 = 0;
  switch ( *(_BYTE *)a2 )
  {
    case 4:
    case 5:
      if ( a3 >= 2 )
        goto LABEL_8;
      v7 = (_QWORD *)*((_QWORD *)this + 7);
      v8 = v7[2];
      v9 = v7[3];
      if ( v9 - v8 < 3 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v7,
          3uLL,
          0LL,
          "(?:",
          3uLL);
LABEL_8:
        v6 = 2;
      }
      else
      {
        v7[2] = v8 + 3;
        if ( v9 > 0xF )
          v7 = (_QWORD *)*v7;
        v10 = (char *)v7 + v8;
        memmove_0((char *)v7 + v8, "(?:", 3uLL);
        v10[3] = 0;
        v6 = 2;
      }
      break;
    case 6:
      if ( a3 >= 3 )
        goto LABEL_15;
      v11 = (_QWORD *)*((_QWORD *)this + 7);
      v12 = v11[2];
      v13 = v11[3];
      if ( v13 - v12 < 3 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v11,
          3uLL,
          0LL,
          "(?:",
          3uLL);
LABEL_15:
        v6 = 3;
      }
      else
      {
        v11[2] = v12 + 3;
        if ( v13 > 0xF )
          v11 = (_QWORD *)*v11;
        v14 = (char *)v11 + v12;
        memmove_0((char *)v11 + v12, "(?:", 3uLL);
        v14[3] = 0;
        v6 = 3;
      }
      break;
    case 7:
    case 8:
    case 9:
    case 0xA:
      if ( a3 < 1 )
      {
        v28 = (_QWORD *)*((_QWORD *)this + 7);
        v29 = v28[2];
        v30 = v28[3];
        if ( v30 - v29 < 3 )
        {
          std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
            v28,
            3uLL,
            0LL,
            "(?:",
            3uLL);
        }
        else
        {
          v28[2] = v29 + 3;
          if ( v30 > 0xF )
            v28 = (_QWORD *)*v28;
          v31 = (char *)v28 + v29;
          memmove_0((char *)v28 + v29, "(?:", 3uLL);
          v31[3] = 0;
        }
      }
      return v6;
    case 0xB:
      v15 = (_QWORD *)*((_QWORD *)this + 7);
      v16 = v15[2];
      v17 = v15[3];
      if ( v17 == v16 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v15,
          1uLL,
          0LL,
          "(",
          1uLL);
      }
      else
      {
        v15[2] = v16 + 1;
        if ( v17 > 0xF )
          v15 = (_QWORD *)*v15;
        *(_WORD *)((char *)v15 + v16) = 40;
      }
      if ( !*((_DWORD *)a2 + 6) )
      {
        v18 = LogMessage::LogMessage(
                (LogMessage *)v33,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\tostring.cc",
                0x69u);
        std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"kRegexpCapture cap() == 0");
        LogMessage::~LogMessage((LogMessage *)v33);
      }
      if ( !*((_QWORD *)a2 + 4) )
        goto LABEL_36;
      v19 = (_QWORD *)*((_QWORD *)this + 7);
      v20 = v19[2];
      v21 = v19[3];
      if ( v21 - v20 < 3 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v19,
          3uLL,
          0LL,
          "?P<",
          3uLL);
      }
      else
      {
        v19[2] = v20 + 3;
        if ( v21 > 0xF )
          v19 = (_QWORD *)*v19;
        v22 = (char *)v19 + v20;
        memmove_0((char *)v19 + v20, "?P<", 3uLL);
        v22[3] = 0;
      }
      v23 = (size_t *)*((_QWORD *)a2 + 4);
      v24 = v23;
      if ( v23[3] > 0xF )
        v24 = (const void *)*v23;
      std::string::append(*((_QWORD **)this + 7), v24, v23[2]);
      v25 = (_QWORD *)*((_QWORD *)this + 7);
      v26 = v25[2];
      v27 = v25[3];
      if ( v27 == v26 )
      {
        std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
          v25,
          1uLL,
          0LL,
          ">",
          1uLL);
LABEL_36:
        v6 = 5;
      }
      else
      {
        v25[2] = v26 + 1;
        if ( v27 > 0xF )
          v25 = (_QWORD *)*v25;
        *(_WORD *)((char *)v25 + v26) = 62;
        v6 = 5;
      }
      break;
    default:
      return v6;
  }
  return v6;
}

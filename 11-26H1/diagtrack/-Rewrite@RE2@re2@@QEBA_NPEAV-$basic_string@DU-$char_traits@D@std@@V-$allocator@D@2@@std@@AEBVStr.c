/*
 * XREFs of ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x180206140
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802045F0 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18011AA80 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::Rewrite(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  char *v7; // rdi
  unsigned __int64 v8; // rax
  int v9; // r15d
  char v10; // r12
  size_t v11; // r14
  unsigned __int64 v12; // r15
  _QWORD *v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  void *v16; // rbp
  _QWORD *v17; // rbx
  const struct std::nothrow_t *v18; // rdx
  int v19; // ebx
  size_t v20; // r8
  LogMessage *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  LogMessage *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  unsigned __int64 v30; // [rsp+30h] [rbp-138h]
  _BYTE v31[8]; // [rsp+38h] [rbp-130h] BYREF
  __int64 v32; // [rsp+40h] [rbp-128h]
  __int64 v33; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v34[120]; // [rsp+50h] [rbp-118h] BYREF
  _BYTE v35[160]; // [rsp+C8h] [rbp-A0h] BYREF

  v5 = a4;
  v7 = (char *)*a3;
  v8 = *a3 + a3[1];
  v30 = v8;
  if ( *a3 >= v8 )
    return 1;
  v9 = a5;
  while ( 1 )
  {
    v10 = *v7;
    if ( *v7 != 92 )
    {
      v11 = a2[2];
      v12 = a2[3];
      if ( v11 >= v12 )
      {
        if ( v11 == 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlen_string();
        v14 = (v11 + 1) | 0xF;
        if ( v14 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v15 = v12 >> 1;
          if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
          {
            if ( v14 < v12 + v15 )
              v14 = v12 + v15;
          }
          else
          {
            v14 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v14 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v16 = std::_Allocate<16,std::_Default_allocate_traits>(v14 + 1);
        a2[2] = v11 + 1;
        a2[3] = v14;
        if ( v12 <= 0xF )
        {
          memcpy_0(v16, a2, v11);
          *((_BYTE *)v16 + v11) = v10;
          *((_BYTE *)v16 + v11 + 1) = 0;
          *a2 = v16;
          v5 = a4;
          v9 = a5;
        }
        else
        {
          v17 = (_QWORD *)*a2;
          memcpy_0(v16, (const void *)*a2, v11);
          *((_BYTE *)v16 + v11) = v10;
          *((_BYTE *)v16 + v11 + 1) = 0;
          v18 = (const struct std::nothrow_t *)(v12 + 1);
          if ( v12 + 1 >= 0x1000 )
          {
            v18 = (const struct std::nothrow_t *)(v12 + 40);
            if ( (unsigned __int64)v17 - *(v17 - 1) - 8 > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
            v17 = (_QWORD *)*(v17 - 1);
          }
          operator delete(v17, v18);
          *a2 = v16;
          v5 = a4;
          v9 = a5;
        }
      }
      else
      {
        a2[2] = v11 + 1;
        v13 = a2;
        if ( v12 > 0xF )
          v13 = (_QWORD *)*a2;
        *((_BYTE *)v13 + v11) = v10;
        *((_BYTE *)v13 + v11 + 1) = 0;
        v5 = a4;
        v9 = a5;
      }
      goto LABEL_30;
    }
    if ( (unsigned __int64)++v7 >= v8 )
    {
      v19 = -1;
    }
    else
    {
      _mm_lfence();
      v19 = *v7;
    }
    if ( (unsigned int)_o_isdigit((unsigned int)v19) )
      break;
    if ( v19 != 92 )
    {
      if ( *(_BYTE *)(a1 + 22) )
      {
        v27 = LogMessage::LogMessage(
                (LogMessage *)v31,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                0x423u);
        v28 = *a3;
        v29 = std::operator<<<std::char_traits<char>>((__int64)v27 + 8, (__int64)"invalid rewrite pattern: ");
        std::operator<<<std::char_traits<char>>(v29, v28);
        if ( !v31[0] )
          LogMessage::Flush((LogMessage *)v31);
        *(__int64 *)((char *)&v32 + *(int *)(v32 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v31[*(int *)(v32 + 4) + 4] = *(_DWORD *)(v32 + 4) - 136;
        std::stringbuf::~stringbuf(&v33);
        std::ostream::~ostream<char,std::char_traits<char>>(v34);
        std::ios::~ios<char,std::char_traits<char>>(v35);
      }
      return 0;
    }
    std::string::push_back(a2, 92);
LABEL_30:
    ++v7;
    v8 = v30;
    if ( (unsigned __int64)v7 >= v30 )
      return 1;
  }
  if ( v19 - 48 < v9 )
  {
    v20 = *(_QWORD *)(v5 + 16 * (v19 - 48LL) + 8);
    if ( v20 )
      std::string::append(a2, *(const void **)(v5 + 16 * (v19 - 48LL)), v20);
    goto LABEL_30;
  }
  if ( !*(_BYTE *)(a1 + 22) )
    return 0;
  v22 = LogMessage::LogMessage(
          (LogMessage *)v31,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
          0x417u);
  v23 = std::operator<<<std::char_traits<char>>((__int64)v22 + 8, (__int64)"invalid substitution \\");
  v24 = std::ostream::operator<<(v23, (unsigned int)(v19 - 48));
  v25 = std::operator<<<std::char_traits<char>>(v24, (__int64)" from ");
  v26 = std::ostream::operator<<(v25, (unsigned int)v9);
  std::operator<<<std::char_traits<char>>(v26, (__int64)" groups");
  if ( !v31[0] )
    LogMessage::Flush((LogMessage *)v31);
  *(__int64 *)((char *)&v32 + *(int *)(v32 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v31[*(int *)(v32 + 4) + 4] = *(_DWORD *)(v32 + 4) - 136;
  std::stringbuf::~stringbuf(&v33);
  std::ostream::~ostream<char,std::char_traits<char>>(v34);
  std::ios::~ios<char,std::char_traits<char>>(v35);
  return 0;
}

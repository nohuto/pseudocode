/*
 * XREFs of _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x18019FFD0
 * Callers:
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1801A2310 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     re2::trunc @ 0x1801A2760 (re2--trunc.c)
 *     ?CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF3E0 (-CompileToReverseProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_41830145cc1322012d0c291dbf2ad3a6_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdx
  struct re2::Prog *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  __int64 *v7; // rbx
  LogMessage *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  const struct std::nothrow_t *v12; // rdx
  _BYTE *v13; // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-128h] BYREF
  __int64 v16; // [rsp+38h] [rbp-120h]
  __int64 v17; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v18[120]; // [rsp+48h] [rbp-110h] BYREF
  _BYTE v19[96]; // [rsp+C0h] [rbp-98h] BYREF
  void *v20; // [rsp+120h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+138h] [rbp-20h]

  v3 = (unsigned __int128)(*(__int64 *)(a2 + 8) * (__int128)0x5555555555555556LL) >> 64;
  v4 = re2::Regexp::CompileToReverseProg(*(re2::Regexp **)(a2 + 40), (v3 >> 63) + v3);
  *(_QWORD *)(a2 + 120) = v4;
  if ( !v4 && *(_BYTE *)(a2 + 22) )
  {
    v5 = *(_QWORD **)a2;
    v6 = *(_QWORD **)a2;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 24LL) > 0xFuLL )
      v6 = (_QWORD *)*v5;
    v14[0] = v6;
    v14[1] = v5[2];
    v7 = (__int64 *)re2::trunc(&v20, v14);
    v8 = LogMessage::LogMessage(
           (LogMessage *)v15,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
           0x11Au);
    v9 = std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Error reverse compiling '");
    v10 = (__int64)v7;
    if ( (unsigned __int64)v7[3] > 0xF )
      v10 = *v7;
    v11 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v9, v10, v7[2]);
    std::operator<<<std::char_traits<char>>(v11, (__int64)"'");
    if ( !v15[0] )
      LogMessage::Flush((LogMessage *)v15);
    *(__int64 *)((char *)&v16 + *(int *)(v16 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v15[*(int *)(v16 + 4) + 4] = *(_DWORD *)(v16 + 4) - 136;
    std::stringbuf::~stringbuf(&v17);
    std::ostream::~ostream<char,std::char_traits<char>>(v18);
    std::ios::~ios<char,std::char_traits<char>>(v19);
    if ( v21 > 0xF )
    {
      v12 = (const struct std::nothrow_t *)(v21 + 1);
      v13 = v20;
      if ( v21 + 1 >= 0x1000 )
      {
        v12 = (const struct std::nothrow_t *)(v21 + 40);
        v13 = (_BYTE *)*((_QWORD *)v20 - 1);
        if ( (unsigned __int64)((_BYTE *)v20 - v13 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v13, v12);
          __debugbreak();
        }
      }
      operator delete(v13, v12);
    }
  }
}

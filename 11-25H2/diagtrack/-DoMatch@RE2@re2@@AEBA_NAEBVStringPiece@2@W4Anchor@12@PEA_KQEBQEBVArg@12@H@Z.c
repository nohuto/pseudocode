/*
 * XREFs of ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1801A02A0
 * Callers:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1801A07B0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1801A22E0 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::DoMatch(__int64 a1, _QWORD *a2, int a3, _QWORD *a4, __int64 a5, int a6)
{
  LogMessage *v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // r12d
  _QWORD *v14; // r14
  _QWORD *v15; // rdi
  __int64 v16; // rdi
  _QWORD *v17; // rax
  const struct std::nothrow_t *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v23; // [rsp+48h] [rbp-B8h]
  _BYTE v24[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[120]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v28[96]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v29[34]; // [rsp+150h] [rbp+50h] BYREF

  v23 = a2;
  if ( (*(_DWORD *)(a1 + 68) & 0x1FFFFFFF) != 0 )
  {
    if ( *(_BYTE *)(a1 + 22) )
    {
      v8 = LogMessage::LogMessage(
             (LogMessage *)v24,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
             0x393u);
      v9 = *(__int64 **)(a1 + 48);
      v10 = std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Invalid RE2: ");
      v11 = (__int64)v9;
      if ( (unsigned __int64)v9[3] > 0xF )
        v11 = *v9;
      std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v10, v11, v9[2]);
      if ( !v24[0] )
        LogMessage::Flush((LogMessage *)v24);
      *(__int64 *)((char *)&v25 + *(int *)(v25 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v24[*(int *)(v25 + 4) + 4] = *(_DWORD *)(v25 + 4) - 136;
      std::stringbuf::~stringbuf(&v26);
      std::ostream::~ostream<char,std::char_traits<char>>(v27);
      std::ios::~ios<char,std::char_traits<char>>(v28);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) >= a6 )
  {
    v12 = 0LL;
    if ( a6 || (v13 = 0, a4) )
      v13 = a6 + 1;
    memset(v29, 0, sizeof(v29));
    v14 = 0LL;
    if ( v13 > 17 )
    {
      v16 = v13;
      v17 = operator new[](saturated_mul(v13, 0x10uLL));
      v14 = v17;
      if ( v17 )
      {
        do
        {
          *v17 = 0LL;
          v17[1] = 0LL;
          v17 += 2;
          --v16;
        }
        while ( v16 );
      }
      else
      {
        v14 = 0LL;
      }
      v15 = v14;
      a2 = v23;
    }
    else
    {
      v15 = v29;
    }
    if ( (unsigned __int8)re2::RE2::Match(a1, a2, 0LL, a2[1], a3, v15, v13) )
    {
      if ( a4 )
        *a4 = *v15 + v15[1] - *v23;
      if ( !a6 || (v19 = a5) == 0 || a6 <= 0LL )
      {
LABEL_28:
        operator delete(v14, v18);
        return 1;
      }
      v20 = v15 + 2;
      while ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v19 + 8 * v12) + 8LL))(
                *v20,
                v20[1],
                **(_QWORD **)(v19 + 8 * v12)) )
      {
        ++v12;
        v20 += 2;
        v19 = a5;
        if ( v12 >= a6 )
          goto LABEL_28;
      }
    }
    operator delete(v14, v18);
  }
  return 0;
}

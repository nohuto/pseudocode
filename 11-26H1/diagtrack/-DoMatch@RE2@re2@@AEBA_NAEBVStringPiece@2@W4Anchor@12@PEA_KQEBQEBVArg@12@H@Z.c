/*
 * XREFs of ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802040A0
 * Callers:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802045A0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x180206080 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::DoMatch(__int64 a1, const struct std::nothrow_t *a2, int a3, _QWORD *a4, __int64 a5, int a6)
{
  LogMessage *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // r12d
  _QWORD *v13; // r14
  _QWORD *v14; // rdi
  __int64 v15; // rdi
  _QWORD *v16; // rax
  const struct std::nothrow_t *v17; // rdx
  _QWORD *v18; // rdi
  int v20; // [rsp+40h] [rbp-C0h]
  const struct std::nothrow_t *v21; // [rsp+48h] [rbp-B8h]
  _BYTE v23[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  char v26[120]; // [rsp+78h] [rbp-88h] BYREF
  char v27[96]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v28[34]; // [rsp+150h] [rbp+50h] BYREF

  v20 = a3;
  v21 = a2;
  if ( (*(_DWORD *)(a1 + 68) & 0x1FFFFFFF) != 0 )
  {
    if ( *(_BYTE *)(a1 + 22) )
    {
      v7 = LogMessage::LogMessage(
             (LogMessage *)v23,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
             0x393u);
      v8 = *(__int64 **)(a1 + 48);
      v9 = std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"Invalid RE2: ");
      v10 = (__int64)v8;
      if ( (unsigned __int64)v8[3] > 0xF )
        v10 = *v8;
      std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v9, v10, v8[2]);
      if ( !v23[0] )
        LogMessage::Flush((LogMessage *)v23);
      *(__int64 *)((char *)&v24 + *(int *)(v24 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v23[*(int *)(v24 + 4) + 4] = *(_DWORD *)(v24 + 4) - 136;
      std::stringbuf::~stringbuf(&v25);
      std::ostream::~ostream<char,std::char_traits<char>>(v26);
      std::ios::~ios<char,std::char_traits<char>>(v27);
    }
  }
  else if ( *(_DWORD *)(a1 + 64) >= a6 )
  {
    v11 = 0LL;
    if ( a6 || (v12 = 0, a4) )
      v12 = a6 + 1;
    memset(v28, 0, sizeof(v28));
    v13 = 0LL;
    if ( v12 > 17 )
    {
      v15 = v12;
      v16 = operator new[](saturated_mul(v12, 0x10uLL));
      v13 = v16;
      if ( v16 )
      {
        do
        {
          *v16 = 0LL;
          v16[1] = 0LL;
          v16 += 2;
          --v15;
        }
        while ( v15 );
      }
      else
      {
        v13 = 0LL;
      }
      v14 = v13;
      a2 = v21;
      a3 = v20;
    }
    else
    {
      v14 = v28;
    }
    if ( (unsigned __int8)re2::RE2::Match(a1, a2, 0LL, *((_QWORD *)a2 + 1), a3, v14, v12) )
    {
      if ( a4 )
      {
        v17 = v21;
        *a4 = *v14 + v14[1] - *(_QWORD *)v21;
      }
      if ( !a6 || !a5 || a6 <= 0LL )
      {
LABEL_28:
        operator delete(v13, v17);
        return 1;
      }
      v18 = v14 + 2;
      while ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a5 + 8 * v11) + 8LL))(
                *v18,
                v18[1],
                **(_QWORD **)(a5 + 8 * v11)) )
      {
        ++v11;
        v18 += 2;
        if ( v11 >= a6 )
          goto LABEL_28;
      }
    }
    operator delete(v13, v17);
  }
  return 0;
}

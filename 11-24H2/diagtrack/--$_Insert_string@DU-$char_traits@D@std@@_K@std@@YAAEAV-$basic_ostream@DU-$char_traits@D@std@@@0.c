/*
 * XREFs of ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998
 * Callers:
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1800366E8 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x1801A0130 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1801A0400 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1760 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180036EB4 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ?eq_int_type@?$_Narrow_char_traits@DH@std@@SA_NHH@Z @ 0x1801F92D4 (-eq_int_type@-$_Narrow_char_traits@DH@std@@SA_NHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]

  v6 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) - a3;
  }
  std::ostream::sentry::sentry(&v17, a1);
  if ( v18 )
  {
    if ( (std::ios_base::flags((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) & 0x1C0) != 0x40 )
    {
      while ( v7 )
      {
        v14 = std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        LOBYTE(v15) = std::ios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
        v16 = std::streambuf::sputc(v14, v15);
        if ( (unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, v16) )
        {
          v6 = 4;
LABEL_7:
          while ( v7 )
          {
            v11 = std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
            LOBYTE(v12) = std::ios::fill(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
            v13 = std::streambuf::sputc(v11, v12);
            if ( (unsigned __int8)std::_Narrow_char_traits<char,int>::eq_int_type(0xFFFFFFFFLL, v13) )
              goto LABEL_15;
            --v7;
          }
          goto LABEL_8;
        }
        --v7;
      }
    }
    v8 = std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL));
    if ( std::streambuf::sputn(v8, a2, a3) == a3 )
      goto LABEL_7;
LABEL_15:
    v6 |= 4u;
LABEL_8:
    std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL)), 0LL);
  }
  else
  {
    v6 = 4;
  }
  std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v17);
  v9 = std::ios::rdbuf(v17 + *(int *)(*(_QWORD *)v17 + 4LL));
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, v9);
  return a1;
}

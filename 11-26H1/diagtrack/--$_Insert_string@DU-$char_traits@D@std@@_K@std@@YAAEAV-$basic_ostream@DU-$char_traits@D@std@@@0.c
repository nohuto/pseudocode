/*
 * XREFs of ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234
 * Callers:
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180114218 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     _lambda_41830145cc1322012d0c291dbf2ad3a6_::operator() @ 0x180203DD0 (_lambda_41830145cc1322012d0c291dbf2ad3a6_--operator().c)
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802040A0 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1801144B8 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdi
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]
  int v20; // [rsp+78h] [rbp+20h]

  v5 = a1;
  v6 = 0;
  v20 = 0;
  if ( std::ios_base::width((std::ios_base *)(a1 + *(int *)(*(_QWORD *)a1 + 4LL))) <= 0
    || std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) <= a3 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL))) - a3;
  }
  std::ostream::sentry::sentry(&v17, v5);
  if ( v18 )
  {
    v8 = std::ios_base::flags((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)));
    try
    {
      if ( (v8 & 0x1C0) != 0x40 )
      {
        while ( v7 )
        {
          v15 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          LOBYTE(v16) = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
          if ( (unsigned int)std::streambuf::sputc(v15, v16) == -1 )
          {
            v6 = 4;
            v20 = 4;
LABEL_8:
            while ( v7 )
            {
              v13 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              LOBYTE(v14) = std::ios::fill(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
              if ( (unsigned int)std::streambuf::sputc(v13, v14) == -1 )
              {
                v6 |= 4u;
                goto LABEL_17;
              }
              --v7;
            }
            goto LABEL_9;
          }
          --v7;
        }
      }
      v9 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
      if ( std::streambuf::sputn(v9, a2, a3) == a3 )
        goto LABEL_8;
      v6 = 4;
LABEL_17:
      v20 = v6;
LABEL_9:
      std::ios_base::width((std::ios_base *)(v5 + *(int *)(*(_QWORD *)v5 + 4LL)), 0LL);
    }
    catch ( ... )
    {
      LOBYTE(v10) = 1;
      std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v10);
      v5 = a1;
      v6 = v20;
    }
  }
  else
  {
    v6 = 4;
  }
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  if ( !std::uncaught_exception() )
    std::ostream::_Osfx(v17);
  v11 = std::ios::rdbuf(v17 + *(int *)(*(_QWORD *)v17 + 4LL));
  if ( v11 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 16LL))(v11, v11);
  return v5;
}

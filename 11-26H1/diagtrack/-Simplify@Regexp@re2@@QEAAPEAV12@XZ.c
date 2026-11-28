/*
 * XREFs of ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x180227AE0
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x180223070 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??1?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1802269A0 (--1-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@re2@@@s.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802281F0 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
struct re2::Regexp *__fastcall re2::Regexp::Simplify(re2::Regexp *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  re2::Regexp *v4; // rax
  re2::Regexp *v5; // rbx
  re2::Regexp *v6; // rdi
  LogMessage *v7; // rax
  struct std::nothrow_t *v8; // rdx
  void **v9; // rcx
  struct std::nothrow_t *v10; // rcx
  void ***v12; // rax
  __int64 v13; // r9
  LogMessage *v14; // rax
  struct std::nothrow_t *v15; // rdx
  _QWORD *v16; // r8
  void **v17; // rcx
  struct std::nothrow_t *v18; // rax
  struct std::nothrow_t *v19; // rax
  __int64 v20; // rbx
  void *v21; // rcx
  void *v22; // rcx
  void **v23; // [rsp+20h] [rbp-E0h] BYREF
  void *v24[4]; // [rsp+28h] [rbp-D8h] BYREF
  struct std::nothrow_t *v25; // [rsp+48h] [rbp-B8h]
  char v26; // [rsp+50h] [rbp-B0h]
  int v27; // [rsp+54h] [rbp-ACh]
  void **v28; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h]
  struct std::nothrow_t *v31; // [rsp+80h] [rbp-80h]
  char v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  _BYTE v34[240]; // [rsp+90h] [rbp-70h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v2 = operator new(0x10uLL);
  v2[1] = 0LL;
  *(_QWORD *)&v29 = v2;
  *v2 = &v29;
  v32 = 0;
  v28 = &re2::CoalesceWalker::`vftable';
  v33 = 1000000;
  LOBYTE(v3) = 1;
  v4 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(&v28, this, 0LL, v3);
  v5 = v4;
  if ( !v4 )
    goto LABEL_4;
  if ( v32 )
  {
    re2::Regexp::Decref(v4);
LABEL_4:
    v6 = 0LL;
    goto LABEL_5;
  }
  memset(v24, 0, sizeof(v24));
  v25 = 0LL;
  v12 = (void ***)operator new(0x10uLL);
  v12[1] = 0LL;
  v24[0] = v12;
  *v12 = v24;
  v26 = 0;
  v23 = &re2::SimplifyWalker::`vftable';
  v27 = 1000000;
  LOBYTE(v13) = 1;
  v6 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(&v23, v5, 0LL, v13);
  re2::Regexp::Decref(v5);
  if ( v6 )
  {
    if ( !v26 )
      goto LABEL_16;
    re2::Regexp::Decref(v6);
  }
  v6 = 0LL;
LABEL_16:
  v23 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  if ( v25
    && (v14 = LogMessage::LogMessage(
                (LogMessage *)v34,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
                0x95u),
        std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Stack not empty."),
        LogMessage::~LogMessage((LogMessage *)v34),
        (v15 = v25) != 0LL) )
  {
    v16 = v24[1];
    do
    {
      v17 = (void **)v16[((unsigned __int64)v24[2] - 1) & ((unsigned __int64)v15 + (unsigned __int64)v24[3] - 1)];
      if ( *((_WORD *)*v17 + 3) > 1u )
      {
        operator delete(v17[5], v15);
        v15 = v25;
        v16 = v24[1];
      }
      v18 = v15;
      v15 = (struct std::nothrow_t *)((char *)v15 - 1);
      v25 = v15;
    }
    while ( v18 != (struct std::nothrow_t *)1 );
    v24[3] = 0LL;
    if ( v15 )
    {
      do
      {
        v19 = v15;
        v15 = (struct std::nothrow_t *)((char *)v15 - 1);
      }
      while ( v19 != (struct std::nothrow_t *)1 );
      v25 = v15;
      v24[3] = 0LL;
    }
  }
  else
  {
    v16 = v24[1];
  }
  if ( v16 )
  {
    v20 = (__int64)v24[2];
    while ( v20 > 0 )
    {
      v21 = (void *)v16[--v20];
      if ( v21 )
      {
        operator delete(v21, (const struct std::nothrow_t *)0x30);
        v16 = v24[1];
      }
    }
    std::_Deallocate<16>(v16, (struct std::nothrow_t *)(8 * (__int64)v24[2]));
    *(_OWORD *)&v24[1] = 0LL;
  }
  v22 = v24[0];
  v24[0] = 0LL;
  operator delete(v22, (const struct std::nothrow_t *)0x10);
LABEL_5:
  v28 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  if ( v31 )
  {
    v7 = LogMessage::LogMessage(
           (LogMessage *)v34,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v34);
    v8 = v31;
    if ( v31 )
    {
      do
      {
        v9 = *(void ***)(*((_QWORD *)&v29 + 1) + 8 * ((v30 - 1) & ((unsigned __int64)v8 + *((_QWORD *)&v30 + 1) - 1)));
        if ( *((_WORD *)*v9 + 3) > 1u )
        {
          operator delete(v9[5], v8);
          v8 = v31;
        }
        v10 = v8;
        v8 = (struct std::nothrow_t *)((char *)v8 - 1);
        v31 = v8;
      }
      while ( v10 != (struct std::nothrow_t *)1 );
      *((_QWORD *)&v30 + 1) = 0LL;
    }
  }
  std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>((__int64)&v29);
  return v6;
}

/*
 * XREFs of ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4A10
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF180 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FC40 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??1?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@QEAA@XZ @ 0x1801C3650 (--1-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@re2@@@s.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1801C5150 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
struct re2::Regexp *__fastcall re2::Regexp::Simplify(re2::Regexp *this)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  re2::Regexp *v4; // rax
  re2::Regexp *v5; // rdi
  re2::Regexp *v6; // rbx
  LogMessage *v7; // rax
  struct std::nothrow_t *v8; // rdx
  unsigned __int64 v9; // r8
  _QWORD *v11; // rax
  __int64 v12; // r9
  LogMessage *v13; // rax
  struct std::nothrow_t *v14; // rdx
  unsigned __int64 v15; // r8
  void **v16; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  struct std::nothrow_t *v20; // [rsp+48h] [rbp-B8h]
  char v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+54h] [rbp-ACh]
  void **v23; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  struct std::nothrow_t *v27; // [rsp+80h] [rbp-80h]
  char v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+8Ch] [rbp-74h]
  __int128 *v30; // [rsp+90h] [rbp-70h]
  _BYTE v31[240]; // [rsp+A0h] [rbp-60h] BYREF

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v2 = operator new(0x10uLL);
  v2[1] = 0LL;
  *(_QWORD *)&v24 = v2;
  *v2 = &v24;
  v28 = 0;
  v23 = &re2::CoalesceWalker::`vftable';
  v29 = 1000000;
  LOBYTE(v3) = 1;
  v4 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(&v23, this, 0LL, v3);
  v5 = v4;
  if ( !v4 )
    goto LABEL_4;
  if ( v28 )
  {
    re2::Regexp::Decref(v4);
LABEL_4:
    v6 = 0LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v11 = operator new(0x10uLL);
  v11[1] = 0LL;
  *(_QWORD *)&v17 = v11;
  *v11 = &v17;
  v21 = 0;
  v16 = &re2::SimplifyWalker::`vftable';
  v22 = 1000000;
  LOBYTE(v12) = 1;
  v6 = (re2::Regexp *)re2::Regexp::Walker<re2::Regexp *>::WalkInternal(&v16, v5, 0LL, v12);
  re2::Regexp::Decref(v5);
  if ( v6 )
  {
    if ( !v21 )
      goto LABEL_17;
    re2::Regexp::Decref(v6);
  }
  v6 = 0LL;
LABEL_17:
  v16 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  if ( v20 )
  {
    v13 = LogMessage::LogMessage(
            (LogMessage *)v31,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
            0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v31);
    v14 = v20;
    if ( v20 )
    {
      v30 = &v17;
      do
      {
        v15 = (unsigned __int64)v14 + v19 - 1;
        if ( *(_WORD *)(**(_QWORD **)(*((_QWORD *)v30 + 1) + 8 * (v15 & (*((_QWORD *)v30 + 2) - 1LL))) + 6LL) > 1u )
        {
          operator delete(*(void **)(*(_QWORD *)(*((_QWORD *)&v17 + 1) + 8 * (v15 & (v18 - 1))) + 40LL), v14);
          v14 = v20;
        }
        v14 = (struct std::nothrow_t *)((char *)v14 - 1);
        v20 = v14;
      }
      while ( v14 );
      v19 = 0LL;
    }
  }
  std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>((__int64)&v17);
LABEL_5:
  v23 = &re2::Regexp::Walker<re2::Regexp *>::`vftable';
  if ( v27 )
  {
    v7 = LogMessage::LogMessage(
           (LogMessage *)v31,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v31);
    v8 = v27;
    if ( v27 )
    {
      v30 = &v24;
      do
      {
        v9 = (unsigned __int64)v8 + v26 - 1;
        if ( *(_WORD *)(**(_QWORD **)(*((_QWORD *)v30 + 1) + 8 * (v9 & (*((_QWORD *)v30 + 2) - 1LL))) + 6LL) > 1u )
        {
          operator delete(*(void **)(*(_QWORD *)(*((_QWORD *)&v24 + 1) + 8 * (v9 & (v25 - 1))) + 40LL), v8);
          v8 = v27;
        }
        v8 = (struct std::nothrow_t *)((char *)v8 - 1);
        v27 = v8;
      }
      while ( v8 );
      v26 = 0LL;
    }
  }
  std::deque<re2::WalkState<re2::Regexp *>>::~deque<re2::WalkState<re2::Regexp *>>((__int64)&v24);
  return v6;
}

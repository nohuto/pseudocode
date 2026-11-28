/*
 * XREFs of ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1801B5870
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B69F0 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall re2::Regexp::NumCaptures(re2::Regexp *this)
{
  void ***v2; // rax
  __int64 v3; // r9
  unsigned int v4; // edi
  LogMessage *v5; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  const struct std::nothrow_t *v8; // rdx
  void **v9; // rcx
  __int64 v10; // rbx
  const struct std::nothrow_t *v11; // rdx
  void **v12; // rax
  void *v13; // rcx
  void **v15; // [rsp+20h] [rbp-E0h] BYREF
  void *v16; // [rsp+28h] [rbp-D8h] BYREF
  void *v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  char v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+54h] [rbp-ACh]
  void **v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[120]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[96]; // [rsp+100h] [rbp+0h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v2 = (void ***)operator new(0x10uLL);
  v2[1] = 0LL;
  v16 = v2;
  *v2 = &v16;
  v21 = 0;
  v15 = &re2::NumCapturesWalker::`vftable';
  v22 = 1000000LL;
  LOBYTE(v3) = 1;
  ((void (__fastcall *)(void ***, re2::Regexp *, _QWORD, __int64))re2::Regexp::Walker<int>::WalkInternal)(
    &v15,
    this,
    0LL,
    v3);
  v4 = HIDWORD(v22);
  v15 = &re2::Regexp::Walker<int>::`vftable';
  if ( v20 )
  {
    v5 = LogMessage::LogMessage(
           (LogMessage *)v24,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"Stack not empty.");
    if ( !v24[0] )
      LogMessage::Flush((LogMessage *)v24);
    *(__int64 *)((char *)&v25 + *(int *)(v25 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v24[*(int *)(v25 + 4) + 4] = *(_DWORD *)(v25 + 4) - 136;
    std::stringbuf::~stringbuf(&v26);
    std::ostream::~ostream<char,std::char_traits<char>>(v27);
    std::ios::~ios<char,std::char_traits<char>>(v28);
    v6 = v20;
    if ( v20 )
    {
      v23 = &v16;
      do
      {
        v7 = v6 + v19 - 1;
        v8 = (const struct std::nothrow_t *)*((_QWORD *)v23[1] + (v7 & ((__int64)v23[2] - 1)));
        if ( *(_WORD *)(*(_QWORD *)v8 + 6LL) > 1u )
        {
          operator delete(*(void **)(*((_QWORD *)v17 + (v7 & (v18 - 1))) + 24LL), v8);
          v6 = v20;
        }
        v20 = --v6;
      }
      while ( v6 );
      v19 = 0LL;
    }
  }
  v9 = (void **)v17;
  if ( v17 )
  {
    v10 = v18;
    if ( v18 )
    {
      do
      {
        if ( v9[--v10] )
        {
          operator delete(v9[v10], (const struct std::nothrow_t *)0x20);
          v9 = (void **)v17;
        }
      }
      while ( v10 );
      v10 = v18;
    }
    v11 = (const struct std::nothrow_t *)(8 * v10);
    v12 = v9;
    if ( (unsigned __int64)(8 * v10) >= 0x1000 )
    {
      v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
      v9 = (void **)*(v9 - 1);
      if ( (unsigned __int64)((char *)v12 - (char *)v9 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v9, v11);
        __debugbreak();
      }
    }
    operator delete(v9, v11);
  }
  v18 = 0LL;
  v17 = 0LL;
  v13 = v16;
  v16 = 0LL;
  operator delete(v13, (const struct std::nothrow_t *)0x10);
  return v4;
}

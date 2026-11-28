/*
 * XREFs of ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1802198D0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall re2::Regexp::NumCaptures(re2::Regexp *this)
{
  void ***v2; // rax
  __int64 v3; // r9
  unsigned int v4; // edi
  LogMessage *v5; // rax
  const struct std::nothrow_t *v6; // rdx
  char *v7; // r8
  void **v8; // rcx
  const struct std::nothrow_t *v9; // rax
  const struct std::nothrow_t *v10; // rax
  __int64 v11; // rbx
  void *v12; // rcx
  const struct std::nothrow_t *v13; // rdx
  char *v14; // rax
  void *v15; // rcx
  void **v17; // [rsp+30h] [rbp-D0h] BYREF
  void *v18; // [rsp+38h] [rbp-C8h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-C0h]
  struct std::nothrow_t *v20[2]; // [rsp+50h] [rbp-B0h]
  char v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+64h] [rbp-9Ch]
  _BYTE v23[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  char v26[120]; // [rsp+88h] [rbp-78h] BYREF
  char v27[96]; // [rsp+100h] [rbp+0h] BYREF

  *(_OWORD *)v19 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v2 = (void ***)operator new(0x10uLL);
  v2[1] = 0LL;
  v18 = v2;
  *v2 = &v18;
  v21 = 0;
  v17 = &re2::NumCapturesWalker::`vftable';
  v22 = 1000000LL;
  LOBYTE(v3) = 1;
  re2::Regexp::Walker<int>::WalkInternal(&v17, this, 0LL, v3);
  v4 = HIDWORD(v22);
  v17 = &re2::Regexp::Walker<int>::`vftable';
  if ( !v20[1] )
    goto LABEL_12;
  v5 = LogMessage::LogMessage(
         (LogMessage *)v23,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
         0x95u);
  std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"Stack not empty.");
  if ( !v23[0] )
    LogMessage::Flush((LogMessage *)v23);
  *(__int64 *)((char *)&v24 + *(int *)(v24 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v23[*(int *)(v24 + 4) + 4] = *(_DWORD *)(v24 + 4) - 136;
  std::stringbuf::~stringbuf(&v25);
  std::ostream::~ostream<char,std::char_traits<char>>(v26);
  std::ios::~ios<char,std::char_traits<char>>(v27);
  v6 = v20[1];
  if ( v20[1] )
  {
    v7 = (char *)v19[0];
    do
    {
      v8 = *(void ***)&v7[8 * (((unsigned __int64)v19[1] - 1) & ((unsigned __int64)v6 + (unsigned __int64)v20[0] - 1))];
      if ( *((_WORD *)*v8 + 3) > 1u )
      {
        operator delete(v8[3], v6);
        v6 = v20[1];
        v7 = (char *)v19[0];
      }
      v9 = v6;
      v6 = (const struct std::nothrow_t *)((char *)v6 - 1);
      v20[1] = v6;
    }
    while ( v9 != (const struct std::nothrow_t *)1 );
    v20[0] = 0LL;
    if ( v6 )
    {
      do
      {
        v10 = v6;
        v6 = (const struct std::nothrow_t *)((char *)v6 - 1);
      }
      while ( v10 != (const struct std::nothrow_t *)1 );
      v20[1] = v6;
      v20[0] = 0LL;
    }
  }
  else
  {
LABEL_12:
    v7 = (char *)v19[0];
  }
  if ( v7 )
  {
    v11 = (__int64)v19[1];
    while ( v11 > 0 )
    {
      --v11;
      v12 = *(void **)&v7[8 * v11];
      if ( v12 )
      {
        operator delete(v12, (const struct std::nothrow_t *)0x20);
        v7 = (char *)v19[0];
      }
    }
    v13 = (const struct std::nothrow_t *)(8 * (__int64)v19[1]);
    v14 = v7;
    if ( (unsigned __int64)(8 * (__int64)v19[1]) >= 0x1000 )
    {
      v13 = (const struct std::nothrow_t *)((char *)v13 + 39);
      v7 = (char *)*((_QWORD *)v7 - 1);
      if ( (unsigned __int64)(v14 - v7 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v7, v13);
    *(_OWORD *)v19 = 0LL;
  }
  v15 = v18;
  v18 = 0LL;
  operator delete(v15, (const struct std::nothrow_t *)0x10);
  return v4;
}

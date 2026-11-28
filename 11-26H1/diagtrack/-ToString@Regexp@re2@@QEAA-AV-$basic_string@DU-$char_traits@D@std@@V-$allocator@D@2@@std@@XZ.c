/*
 * XREFs of ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180226740
 * Callers:
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x180227E00 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall re2::Regexp::ToString(__int64 a1, _QWORD *a2)
{
  void ***v4; // rax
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
  void **v17; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  void *v19[2]; // [rsp+50h] [rbp-B0h]
  struct std::nothrow_t *v20[2]; // [rsp+60h] [rbp-A0h]
  char v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+74h] [rbp-8Ch]
  _QWORD *v23; // [rsp+78h] [rbp-88h]
  _BYTE v24[240]; // [rsp+80h] [rbp-80h] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  *(_OWORD *)v19 = 0LL;
  *(_OWORD *)v20 = 0LL;
  v4 = (void ***)operator new(0x10uLL);
  v4[1] = 0LL;
  v18 = v4;
  *v4 = &v18;
  v21 = 0;
  v17 = &re2::ToStringWalker::`vftable';
  v23 = a2;
  v22 = 100000;
  re2::Regexp::Walker<int>::WalkInternal((__int64 *)&v17, a1, 6u, 0);
  if ( v21 )
    std::string::append(a2, " [truncated]", 0xCuLL);
  v17 = &re2::Regexp::Walker<int>::`vftable';
  if ( v20[1]
    && (v5 = LogMessage::LogMessage(
               (LogMessage *)v24,
               "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bui"
               "ldtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
               0x95u),
        std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"Stack not empty."),
        LogMessage::~LogMessage((LogMessage *)v24),
        (v6 = v20[1]) != 0LL) )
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
  return a2;
}

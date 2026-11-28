/*
 * XREFs of ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C34B0
 * Callers:
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F830 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B69F0 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall re2::Regexp::ToString(__int64 a1, _QWORD *a2)
{
  void ***v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  char *v8; // rbx
  LogMessage *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  const struct std::nothrow_t *v12; // rdx
  void **v13; // rcx
  __int64 v14; // rbx
  const struct std::nothrow_t *v15; // rdx
  void **v16; // rax
  void *v17; // rcx
  void **v19; // [rsp+30h] [rbp-D0h] BYREF
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  void *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+64h] [rbp-9Ch]
  _QWORD *v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  void **v29; // [rsp+80h] [rbp-80h]
  _BYTE v30[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h] BYREF
  char v33[120]; // [rsp+A8h] [rbp-58h] BYREF
  char v34[96]; // [rsp+120h] [rbp+20h] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  v28 = 1;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v4 = (void ***)operator new(0x10uLL);
  v4[1] = 0LL;
  v20 = v4;
  *v4 = &v20;
  v25 = 0;
  v19 = &re2::ToStringWalker::`vftable';
  v27 = a2;
  v26 = 100000;
  re2::Regexp::Walker<int>::WalkInternal((__int64 *)&v19, a1, 6u, 0);
  if ( v25 )
  {
    v5 = a2[2];
    v6 = a2[3];
    if ( v6 - v5 < 0xC )
    {
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        a2,
        0xCuLL,
        0LL,
        " [truncated]",
        0xCuLL);
    }
    else
    {
      a2[2] = v5 + 12;
      v7 = a2;
      if ( v6 > 0xF )
        v7 = (_QWORD *)*a2;
      v8 = (char *)v7 + v5;
      memmove_0((char *)v7 + v5, " [truncated]", 0xCuLL);
      v8[12] = 0;
    }
  }
  v19 = &re2::Regexp::Walker<int>::`vftable';
  if ( v24 )
  {
    v9 = LogMessage::LogMessage(
           (LogMessage *)v30,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v9 + 8, (__int64)"Stack not empty.");
    if ( !v30[0] )
      LogMessage::Flush((LogMessage *)v30);
    *(__int64 *)((char *)&v31 + *(int *)(v31 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v30[*(int *)(v31 + 4) + 4] = *(_DWORD *)(v31 + 4) - 136;
    std::stringbuf::~stringbuf(&v32);
    std::ostream::~ostream<char,std::char_traits<char>>(v33);
    std::ios::~ios<char,std::char_traits<char>>(v34);
    v10 = v24;
    if ( v24 )
    {
      v29 = &v20;
      do
      {
        v11 = v10 + v23 - 1;
        v12 = (const struct std::nothrow_t *)*((_QWORD *)v29[1] + (v11 & ((__int64)v29[2] - 1)));
        if ( *(_WORD *)(*(_QWORD *)v12 + 6LL) > 1u )
        {
          operator delete(*(void **)(*((_QWORD *)v21 + (v11 & (v22 - 1))) + 24LL), v12);
          v10 = v24;
        }
        v24 = --v10;
      }
      while ( v10 );
      v23 = 0LL;
    }
  }
  v13 = (void **)v21;
  if ( v21 )
  {
    v14 = v22;
    if ( v22 )
    {
      do
      {
        if ( v13[--v14] )
        {
          operator delete(v13[v14], (const struct std::nothrow_t *)0x20);
          v13 = (void **)v21;
        }
      }
      while ( v14 );
      v14 = v22;
    }
    v15 = (const struct std::nothrow_t *)(8 * v14);
    v16 = v13;
    if ( (unsigned __int64)(8 * v14) >= 0x1000 )
    {
      v15 = (const struct std::nothrow_t *)((char *)v15 + 39);
      v13 = (void **)*(v13 - 1);
      if ( (unsigned __int64)((char *)v16 - (char *)v13 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v13, v15);
        __debugbreak();
      }
    }
    operator delete(v13, v15);
  }
  v22 = 0LL;
  v21 = 0LL;
  v17 = v20;
  v20 = 0LL;
  operator delete(v17, (const struct std::nothrow_t *)0x10);
  return a2;
}

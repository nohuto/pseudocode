/*
 * XREFs of ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B19E0
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1600 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1801A5DD0 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::Prog::SearchOnePass(__int64 a1, __m128i *a2, __m128i *a3, int a4, int a5, __int64 a6, int a7)
{
  LogMessage *v10; // rax
  char v12; // r13
  int v13; // esi
  __m128i v14; // xmm0
  __int64 v15; // rcx
  char v16; // r8
  int v17; // eax
  int *v18; // r15
  __int64 v19; // rdx
  const char *v20; // rbx
  char v21; // r12
  int i; // edi
  unsigned int v23; // r14d
  int v24; // eax
  __int64 v25; // r8
  char v26; // cl
  __int64 j; // rdx
  char v28; // cl
  __int64 k; // rdx
  int v30; // edi
  __int64 v31; // rdx
  const char **v32; // rdx
  __int64 v33; // r9
  const char *v34; // rax
  const char *v35; // rcx
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+24h] [rbp-DCh]
  int v38; // [rsp+28h] [rbp-D8h]
  __m128i v39; // [rsp+30h] [rbp-D0h] BYREF
  int *v40; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  _BYTE v44[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  char v47[120]; // [rsp+78h] [rbp-88h] BYREF
  char v48[96]; // [rsp+F0h] [rbp-10h] BYREF
  const char *v49; // [rsp+150h] [rbp+50h] BYREF
  const char *v50; // [rsp+158h] [rbp+58h]
  _BYTE v51[64]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v52[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE Src[64]; // [rsp+1B0h] [rbp+B0h] BYREF

  v43 = a6;
  if ( a4 != 1 && a5 != 2 )
  {
    v10 = LogMessage::LogMessage(
            (LogMessage *)v44,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\onepass.cc",
            0xDBu);
    std::operator<<<std::char_traits<char>>(
      (__int64)v10 + 8,
      (__int64)"Cannot use SearchOnePass for unanchored matches.");
    if ( !v44[0] )
      LogMessage::Flush((LogMessage *)v44);
    *(__int64 *)((char *)&v45 + *(int *)(v45 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v44[*(int *)(v45 + 4) + 4] = *(_DWORD *)(v45 + 4) - 136;
    std::stringbuf::~stringbuf(&v46);
    std::ostream::~ostream<char,std::char_traits<char>>(v47);
    std::ios::~ios<char,std::char_traits<char>>(v48);
    return 0;
  }
  v12 = 2;
  v13 = 2;
  if ( 2 * a7 >= 2 )
    v13 = 2 * a7;
  memset_0(v52, 0, 8LL * v13);
  memset_0(&v49, 0, 8LL * v13);
  v14 = *a3;
  v39 = v14;
  v15 = v14.m128i_i64[0];
  if ( !v14.m128i_i64[0] )
  {
    v14 = *a2;
    v39 = v14;
    v15 = v14.m128i_i64[0];
  }
  if ( *(_BYTE *)a1 && v15 != a2->m128i_i64[0] )
    return 0;
  v16 = *(_BYTE *)(a1 + 1);
  if ( v16 )
  {
    if ( _mm_srli_si128(v14, 8).m128i_u64[0] + v15 != a2->m128i_i64[0] + a2->m128i_i64[1] )
      return 0;
  }
  v17 = 2;
  if ( !v16 )
    v17 = a5;
  v36 = v17;
  v40 = *(int **)(a1 + 136);
  v38 = 4 * *(_DWORD *)(a1 + 20) + 4;
  v18 = v40;
  v19 = a1 + 168;
  v42 = a1 + 168;
  v20 = (const char *)a2->m128i_i64[0];
  v41 = a2->m128i_i64[0] + a2->m128i_i64[1];
  v21 = 0;
  v49 = v20;
  v52[0] = v20;
  for ( i = *v40; (unsigned __int64)v20 < v41; v19 = v42 )
  {
    v23 = v18[*(unsigned __int8 *)(*(unsigned __int8 *)v20 + v19) + 1];
    if ( (v23 & 0x3F) != 0
      && ((unsigned __int8)v23 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v39, v20) & 0x3F) != 0 )
    {
      v18 = 0LL;
      v24 = 48;
    }
    else
    {
      v18 = (int *)((char *)v40 + (int)(v38 * HIWORD(v23)));
      v24 = *v18;
    }
    v37 = v24;
    if ( v36 == 2
      || i == 48
      || (v23 & 0x40) == 0 && (v24 & 0x3F) == 0
      || (i & 0x3F) != 0
      && ((unsigned __int8)i & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v39, v20) & 0x3F) != 0 )
    {
      LODWORD(v25) = a7;
    }
    else
    {
      if ( 2 * a7 > 2LL )
        memcpy_0(v51, Src, 8 * (2 * a7 - 2LL));
      v25 = (unsigned int)a7;
      if ( a7 > 1 && (i & 0x7F80) != 0 )
      {
        v26 = 2;
        for ( j = 2LL; j < v13; ++j )
        {
          if ( ((32 << v26) & i) != 0 )
            (&v49)[j] = v20;
          ++v26;
        }
      }
      v50 = v20;
      v21 = 1;
      if ( !v36 && (v23 & 0x40) != 0 )
        goto LABEL_64;
    }
    if ( !v18 )
      goto LABEL_62;
    if ( (v23 & 0x7F80) != 0 && (int)v25 > 1 )
    {
      v28 = 2;
      for ( k = 2LL; k < v13; ++k )
      {
        if ( ((32 << v28) & v23) != 0 )
          v52[k] = v20;
        ++v28;
      }
    }
    ++v20;
    i = v37;
  }
  v30 = *v18;
  if ( *v18 != 48
    && ((v30 & 0x3F) == 0
     || ((unsigned __int8)v30 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v39, v20) & 0x3F) == 0) )
  {
    v25 = (unsigned int)a7;
    if ( a7 > 1 && (v30 & 0x7F80) != 0 )
    {
      if ( v13 > 2LL )
      {
        v31 = 2LL;
        do
        {
          if ( ((32 << v12) & v30) != 0 )
            v52[v31] = v20;
          ++v12;
          ++v31;
        }
        while ( v31 < v13 );
        goto LABEL_60;
      }
    }
    else if ( v13 > 2LL )
    {
LABEL_60:
      memcpy_0(v51, Src, 8 * (v13 - 2LL));
      v25 = (unsigned int)a7;
    }
    v50 = v20;
    goto LABEL_64;
  }
LABEL_62:
  if ( !v21 )
    return 0;
  v25 = (unsigned int)a7;
LABEL_64:
  if ( (int)v25 > 0 )
  {
    v32 = &v49;
    v33 = v43 - (_QWORD)&v49;
    do
    {
      v34 = *v32;
      v35 = v32[1];
      *(const char **)((char *)v32 + v33) = *v32;
      *(const char **)((char *)v32 + v33 + 8) = (const char *)(v35 - v34);
      v32 += 2;
      --v25;
    }
    while ( v25 );
  }
  return 1;
}

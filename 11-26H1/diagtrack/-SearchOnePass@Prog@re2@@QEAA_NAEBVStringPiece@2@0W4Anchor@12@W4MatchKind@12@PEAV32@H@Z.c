/*
 * XREFs of ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180215B00
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x180209C10 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Prog::SearchOnePass(__int64 a1, __m128i *a2, __m128i *a3, int a4, int a5, __int64 a6, int a7)
{
  LogMessage *v10; // rax
  int v12; // r12d
  int v13; // r9d
  size_t v14; // rbx
  __m128i v15; // xmm0
  __int64 v16; // rcx
  char v17; // r8
  int v18; // eax
  int *v19; // r13
  __int64 v20; // rdx
  const char *v21; // rbx
  char v22; // r15
  int v23; // edi
  unsigned int v24; // r14d
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  size_t v28; // r8
  __int64 v29; // r8
  char v30; // cl
  __int64 j; // rdx
  char v32; // cl
  __int64 i; // rdx
  int v34; // edi
  char v35; // cl
  __int64 v36; // rdx
  unsigned int v37; // eax
  const char **v38; // rdx
  __int64 v39; // r9
  const char *v40; // rcx
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+24h] [rbp-DCh]
  int v43; // [rsp+28h] [rbp-D8h]
  int v44; // [rsp+2Ch] [rbp-D4h]
  __m128i v45; // [rsp+30h] [rbp-D0h] BYREF
  int *v46; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  _BYTE v50[240]; // [rsp+60h] [rbp-A0h] BYREF
  const char *v51; // [rsp+150h] [rbp+50h] BYREF
  const char *v52; // [rsp+158h] [rbp+58h]
  _BYTE v53[64]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v54[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE Src[64]; // [rsp+1B0h] [rbp+B0h] BYREF

  v49 = a6;
  if ( a4 != 1 && a5 != 2 )
  {
    v10 = LogMessage::LogMessage(
            (LogMessage *)v50,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\onepass.cc",
            0xDBu);
    std::operator<<<std::char_traits<char>>(
      (__int64)v10 + 8,
      (__int64)"Cannot use SearchOnePass for unanchored matches.");
    LogMessage::~LogMessage((LogMessage *)v50);
    return 0;
  }
  v12 = 2;
  v13 = 2;
  if ( 2 * a7 >= 2 )
    v13 = 2 * a7;
  v43 = v13;
  v14 = 8LL * v13;
  memset_0(v54, 0, v14);
  memset_0(&v51, 0, v14 & 0xFFFFFFFFFFFFFFF8uLL);
  v15 = *a3;
  v45 = v15;
  v16 = v15.m128i_i64[0];
  if ( !v15.m128i_i64[0] )
  {
    v15 = *a2;
    v45 = v15;
    v16 = v15.m128i_i64[0];
  }
  if ( *(_BYTE *)a1 && v16 != a2->m128i_i64[0] )
    return 0;
  v17 = *(_BYTE *)(a1 + 1);
  if ( v17 )
  {
    if ( _mm_srli_si128(v15, 8).m128i_u64[0] + v16 != a2->m128i_i64[0] + a2->m128i_i64[1] )
      return 0;
  }
  v18 = 2;
  if ( !v17 )
    v18 = a5;
  v41 = v18;
  v46 = *(int **)(a1 + 136);
  v44 = 4 * *(_DWORD *)(a1 + 20) + 4;
  v19 = v46;
  v20 = a1 + 168;
  v48 = a1 + 168;
  v21 = (const char *)a2->m128i_i64[0];
  v47 = a2->m128i_i64[0] + a2->m128i_i64[1];
  v22 = 0;
  v51 = v21;
  v54[0] = v21;
  v23 = *v46;
  if ( (unsigned __int64)v21 < v47 )
  {
    while ( 1 )
    {
      v24 = v19[*(unsigned __int8 *)(*(unsigned __int8 *)v21 + v20) + 1];
      if ( (v24 & 0x3F) != 0
        && ((unsigned __int8)v24 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v45, v21) & 0x3F) != 0 )
      {
        v19 = 0LL;
        v25 = 48;
      }
      else
      {
        v19 = (int *)((char *)v46 + (int)(v44 * HIWORD(v24)));
        v25 = *v19;
      }
      v42 = v25;
      if ( v41 != 2
        && v23 != 48
        && ((v24 & 0x40) != 0 || (v25 & 0x3F) != 0)
        && ((v23 & 0x3F) == 0
         || ((unsigned __int8)v23 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v45, v21) & 0x3F) == 0) )
      {
        break;
      }
      LODWORD(v29) = a7;
LABEL_44:
      if ( !v19 )
        goto LABEL_69;
      if ( (v24 & 0x7F80) != 0 && (int)v29 > 1 )
      {
        v32 = 2;
        for ( i = 2LL; i < v43; ++i )
        {
          if ( ((32 << v32) & v24) != 0 )
            v54[i] = v21;
          ++v32;
        }
      }
      ++v21;
      v23 = v42;
      v20 = v48;
      if ( (unsigned __int64)v21 >= v47 )
        goto LABEL_52;
    }
    v26 = 2 * a7;
    v27 = 2 * a7 - 2;
    if ( 2 * a7 <= 2 || (unsigned int)v27 < 2 )
    {
      if ( v26 <= 2LL )
      {
LABEL_34:
        v29 = (unsigned int)a7;
        if ( a7 > 1 && (v23 & 0x7F80) != 0 )
        {
          v30 = 2;
          for ( j = 2LL; j < v43; ++j )
          {
            if ( ((32 << v30) & v23) != 0 )
              (&v51)[j] = v21;
            ++v30;
          }
        }
        v52 = v21;
        v22 = 1;
        if ( !v41 && (v24 & 0x40) != 0 )
          goto LABEL_71;
        goto LABEL_44;
      }
      v28 = 8 * (v26 - 2LL);
    }
    else
    {
      v28 = 8LL * v27;
    }
    memcpy_0(v53, Src, v28);
    goto LABEL_34;
  }
LABEL_52:
  v34 = *v19;
  if ( *v19 == 48
    || (v34 & 0x3F) != 0
    && ((unsigned __int8)v34 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags((const char **)&v45, v21) & 0x3F) != 0 )
  {
LABEL_69:
    if ( !v22 )
      return 0;
  }
  else
  {
    if ( a7 > 1 && (v34 & 0x7F80) != 0 )
    {
      v35 = 2;
      if ( v43 > 2LL )
      {
        v36 = 2LL;
        do
        {
          if ( ((32 << v35) & v34) != 0 )
            v54[v36] = v21;
          ++v35;
          ++v36;
        }
        while ( v36 < v43 );
      }
    }
    v37 = v43 - 2;
    if ( v43 > 2 && v37 >= 2 )
    {
      memcpy_0(v53, Src, 8LL * (int)v37);
      do
        ++v12;
      while ( v12 < v43 );
    }
    if ( v12 < (__int64)v43 )
      memcpy_0(&(&v51)[v12], &v54[v12], 8 * (v43 - (__int64)v12));
    v52 = v21;
  }
  v29 = (unsigned int)a7;
LABEL_71:
  if ( (int)v29 > 0 )
  {
    v38 = &v51;
    v39 = v49 - (_QWORD)&v51;
    do
    {
      v40 = (const char *)(v38[1] - *v38);
      *(const char **)((char *)v38 + v39) = *v38;
      *(const char **)((char *)v38 + v39 + 8) = v40;
      v38 += 2;
      --v29;
    }
    while ( v29 );
  }
  return 1;
}

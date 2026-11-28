/*
 * XREFs of ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x180220910
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220CA0 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Swap@Regexp@re2@@AEAAXPEAV12@@Z @ 0x18021A460 (-Swap@Regexp@re2@@AEAAXPEAV12@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::Regexp::RemoveLeadingString(struct re2::Regexp *a1, int a2)
{
  __int64 v2; // r9
  struct re2::Regexp *v3; // rbx
  int v4; // r12d
  unsigned __int64 v5; // rsi
  char i; // al
  _BYTE *v7; // rax
  const struct std::nothrow_t *v8; // rdx
  _DWORD *v9; // rcx
  int v10; // edi
  int v11; // edx
  re2::Regexp *v12; // r14
  re2::Regexp **v13; // rdi
  __int64 v14; // r8
  struct re2::Regexp *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rbx
  _QWORD *v22; // rdi
  FILE *v23; // rax
  const struct std::nothrow_t *v24; // rdx
  void *v25; // rcx
  int v26; // [rsp+4Ch] [rbp-B4h]
  int *v27; // [rsp+50h] [rbp-B0h] BYREF
  void **v28; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[96]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  _BYTE v32[96]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v33[3]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v34; // [rsp+150h] [rbp+50h]
  re2::Regexp *v35[4]; // [rsp+158h] [rbp+58h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  for ( i = *(_BYTE *)a1; i == 5; i = **(_BYTE **)v7 )
  {
    if ( v5 < 4 )
      v35[v5++] = v3;
    v7 = (char *)v3 + 8;
    if ( *((_WORD *)v3 + 3) > 1u )
      v7 = *(_BYTE **)v7;
    v3 = *(struct re2::Regexp **)v7;
  }
  if ( i == 3 )
  {
    *((_DWORD *)v3 + 6) = 0;
    *(_BYTE *)v3 = 2;
  }
  else if ( i == 4 )
  {
    v8 = (const struct std::nothrow_t *)*((int *)v3 + 6);
    v9 = (_DWORD *)*((_QWORD *)v3 + 4);
    if ( (int)v2 < (int)v8 )
    {
      if ( (_DWORD)v2 == (_DWORD)v8 - 1 )
      {
        v10 = v9[(_QWORD)v8 - 1];
        operator delete(v9, v8);
        *((_QWORD *)v3 + 4) = 0LL;
        *((_DWORD *)v3 + 6) = v10;
        *(_BYTE *)v3 = 3;
      }
      else
      {
        v11 = (_DWORD)v8 - v2;
        *((_DWORD *)v3 + 6) = v11;
        memmove_0(v9, &v9[v2], 4LL * v11);
      }
    }
    else
    {
      operator delete(v9, v8);
      *((_QWORD *)v3 + 4) = 0LL;
      *((_DWORD *)v3 + 6) = 0;
      *(_BYTE *)v3 = 2;
    }
  }
  while ( v5 )
  {
    v12 = v35[--v5];
    v13 = (re2::Regexp **)((char *)v12 + 8);
    if ( *((_WORD *)v12 + 3) > 1u )
      v13 = (re2::Regexp **)*((_QWORD *)v12 + 1);
    if ( *(_BYTE *)*v13 == 2 )
    {
      re2::Regexp::Decref(*v13);
      *v13 = 0LL;
      if ( !*((_WORD *)v12 + 3) || *((_WORD *)v12 + 3) == 1 )
      {
        v27 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v32);
        std::ostream::ostream(&v27, &v28, 0LL, 0LL);
        *(int **)((char *)&v27 + v27[1]) = (int *)&std::ostringstream::`vftable';
        *(int *)((char *)&v26 + v27[1]) = v27[1] - 136;
        std::streambuf::streambuf(&v28);
        v28 = &std::stringbuf::`vftable';
        v30 = 0LL;
        v31 = 4;
        v16 = std::operator<<<std::char_traits<char>>(
                (__int64)&v27,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
        v17 = std::operator<<<std::char_traits<char>>(v16, (__int64)":");
        v18 = std::ostream::operator<<(v17, 849LL);
        std::operator<<<std::char_traits<char>>(v18, (__int64)": ");
        v19 = *((unsigned __int16 *)v12 + 3);
        v20 = std::operator<<<std::char_traits<char>>((__int64)&v27, (__int64)"Concat of ");
        std::ostream::operator<<(v20, v19);
        std::operator<<<std::char_traits<char>>((__int64)&v27, (__int64)"\n");
        std::stringbuf::str((__int64)&v28, v33);
        v4 |= 3u;
        v21 = v33[2];
        v22 = v33;
        if ( v34 > 0xF )
          v22 = (_QWORD *)v33[0];
        v23 = __acrt_iob_func(2u);
        _o_fwrite(v22, 1LL, v21, v23);
        if ( v34 > 0xF )
        {
          v24 = (const struct std::nothrow_t *)(v34 + 1);
          v25 = (void *)v33[0];
          if ( v34 + 1 >= 0x1000 )
          {
            v24 = (const struct std::nothrow_t *)(v34 + 40);
            v25 = *(void **)(v33[0] - 8LL);
            if ( (unsigned __int64)(v33[0] - (_QWORD)v25 - 8LL) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          operator delete(v25, v24);
        }
        *(int **)((char *)&v27 + v27[1]) = (int *)&std::ostringstream::`vftable';
        *(int *)((char *)&v26 + v27[1]) = v27[1] - 136;
        std::stringbuf::~stringbuf(&v28);
        std::ostream::~ostream<char,std::char_traits<char>>(v29);
        std::ios::~ios<char,std::char_traits<char>>(v32);
        *((_QWORD *)v12 + 1) = 0LL;
        *(_BYTE *)v12 = 2;
      }
      else if ( *((_WORD *)v12 + 3) == 2 )
      {
        v15 = v13[1];
        v13[1] = 0LL;
        re2::Regexp::Swap(v12, v15);
        re2::Regexp::Decref(v15);
      }
      else
      {
        v14 = (unsigned __int16)(*((_WORD *)v12 + 3) - 1);
        *((_WORD *)v12 + 3) = v14;
        memmove_0(v13, v13 + 1, 8 * v14);
      }
    }
  }
}

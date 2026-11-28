/*
 * XREFs of ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x1801BCA00
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCD00 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Swap@Regexp@re2@@AEAAXPEAV12@@Z @ 0x1801B62F0 (-Swap@Regexp@re2@@AEAAXPEAV12@@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::Regexp::RemoveLeadingString(struct re2::Regexp *a1, const struct std::nothrow_t *a2)
{
  struct re2::Regexp *v2; // rbx
  int v3; // r12d
  unsigned __int64 v4; // rsi
  char i; // al
  _BYTE *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // r9
  int v9; // edi
  int v10; // ecx
  re2::Regexp *v11; // r14
  re2::Regexp **v12; // rdi
  __int64 v13; // r8
  struct re2::Regexp *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  _BYTE v21[8]; // [rsp+38h] [rbp-C8h] BYREF
  int *v22; // [rsp+40h] [rbp-C0h] BYREF
  void **v23; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v24[96]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B8h] [rbp-48h]
  _BYTE v27[96]; // [rsp+C8h] [rbp-38h] BYREF
  re2::Regexp *v28[4]; // [rsp+128h] [rbp+28h]

  v2 = a1;
  v3 = 0;
  v4 = 0LL;
  for ( i = *(_BYTE *)a1; i == 5; i = **(_BYTE **)v6 )
  {
    if ( v4 < 4 )
      v28[v4++] = v2;
    v6 = (char *)v2 + 8;
    if ( *((_WORD *)v2 + 3) > 1u )
      v6 = *(_BYTE **)v6;
    v2 = *(struct re2::Regexp **)v6;
  }
  if ( i == 3 )
  {
    *((_DWORD *)v2 + 6) = 0;
    *(_BYTE *)v2 = 2;
  }
  else if ( i == 4 )
  {
    v7 = *((int *)v2 + 6);
    if ( (int)a2 < (int)v7 )
    {
      v8 = (_DWORD *)*((_QWORD *)v2 + 4);
      if ( (_DWORD)a2 == (_DWORD)v7 - 1 )
      {
        v9 = v8[v7 - 1];
        operator delete(*((void **)v2 + 4), a2);
        *((_QWORD *)v2 + 4) = 0LL;
        *((_DWORD *)v2 + 6) = v9;
        *(_BYTE *)v2 = 3;
      }
      else
      {
        v10 = v7 - (_DWORD)a2;
        *((_DWORD *)v2 + 6) = v10;
        memmove_0(v8, &v8[(int)a2], 4LL * v10);
      }
    }
    else
    {
      operator delete(*((void **)v2 + 4), a2);
      *((_QWORD *)v2 + 4) = 0LL;
      *((_DWORD *)v2 + 6) = 0;
      *(_BYTE *)v2 = 2;
    }
  }
  while ( v4 )
  {
    v11 = v28[--v4];
    v12 = (re2::Regexp **)((char *)v11 + 8);
    if ( *((_WORD *)v11 + 3) > 1u )
      v12 = (re2::Regexp **)*((_QWORD *)v11 + 1);
    if ( *(_BYTE *)*v12 == 2 )
    {
      re2::Regexp::Decref(*v12);
      *v12 = 0LL;
      if ( !*((_WORD *)v11 + 3) || *((_WORD *)v11 + 3) == 1 )
      {
        v21[0] = 0;
        v22 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v27);
        v3 |= 1u;
        LODWORD(v20) = v3;
        std::ostream::ostream(&v22, &v23, 0LL, 0LL, v20);
        *(int **)((char *)&v22 + v22[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v21[v22[1] + 4] = v22[1] - 136;
        std::streambuf::streambuf(&v23);
        v23 = &std::stringbuf::`vftable';
        v25 = 0LL;
        v26 = 4;
        v15 = std::operator<<<std::char_traits<char>>(
                (__int64)&v22,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
        v16 = std::operator<<<std::char_traits<char>>(v15, (__int64)":");
        v17 = std::ostream::operator<<(v16, 849LL);
        std::operator<<<std::char_traits<char>>(v17, (__int64)": ");
        v18 = *((unsigned __int16 *)v11 + 3);
        v19 = std::operator<<<std::char_traits<char>>((__int64)&v22, (__int64)"Concat of ");
        std::ostream::operator<<(v19, v18);
        if ( !v21[0] )
          LogMessage::Flush((LogMessage *)v21);
        *(int **)((char *)&v22 + v22[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v21[v22[1] + 4] = v22[1] - 136;
        std::stringbuf::~stringbuf(&v23);
        std::ostream::~ostream<char,std::char_traits<char>>(v24);
        std::ios::~ios<char,std::char_traits<char>>(v27);
        *((_QWORD *)v11 + 1) = 0LL;
        *(_BYTE *)v11 = 2;
      }
      else if ( *((_WORD *)v11 + 3) == 2 )
      {
        v14 = v12[1];
        v12[1] = 0LL;
        re2::Regexp::Swap(v11, v14);
        re2::Regexp::Decref(v14);
      }
      else
      {
        v13 = (unsigned __int16)(*((_WORD *)v11 + 3) - 1);
        *((_WORD *)v11 + 3) = v13;
        memmove_0(v12, v12 + 1, 8 * v13);
      }
    }
  }
}

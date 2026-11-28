/*
 * XREFs of ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1801B4840
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??1Regexp@re2@@AEAA@XZ @ 0x1801B3930 (--1Regexp@re2@@AEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::Regexp::Destroy(re2::Regexp *this, const struct std::nothrow_t *a2)
{
  re2::Regexp *v2; // rdi
  int v3; // r13d
  re2::Regexp *v4; // r15
  re2::Regexp *v5; // r12
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned __int16 v10; // ax
  re2::Regexp **v11; // r12
  signed int v12; // esi
  re2::Regexp **v13; // r14
  re2::Regexp *v14; // rbx
  __int16 v15; // ax
  unsigned int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  int *v18; // [rsp+28h] [rbp-D8h] BYREF
  void **v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[96]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  _BYTE v23[144]; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+150h] [rbp+50h]

  v2 = this;
  v3 = 0;
  v24 = 0;
  if ( *((_WORD *)this + 3) )
  {
    *((_QWORD *)this + 2) = 0LL;
    do
    {
      v4 = v2;
      v5 = v2;
      v2 = (re2::Regexp *)*((_QWORD *)v2 + 2);
      if ( *((_WORD *)v5 + 2) )
      {
        LOBYTE(v17) = 0;
        v18 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v23);
        v3 |= 1u;
        v24 = v3;
        std::ostream::ostream(&v18, &v19, 0LL, 0LL, v17);
        *(int **)((char *)&v18 + v18[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)((char *)&v17 + v18[1] + 4) = v18[1] - 136;
        std::streambuf::streambuf(&v19);
        v19 = &std::stringbuf::`vftable';
        v21 = 0LL;
        v22 = 4;
        v6 = std::operator<<<std::char_traits<char>>(
               (__int64)&v18,
               (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                        "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc");
        v7 = std::operator<<<std::char_traits<char>>(v6, (__int64)":");
        v8 = std::ostream::operator<<(v7, 157LL);
        std::operator<<<std::char_traits<char>>(v8, (__int64)": ");
        v9 = std::operator<<<std::char_traits<char>>((__int64)&v18, (__int64)"Bad reference count ");
        std::ostream::operator<<(v9, *((unsigned __int16 *)v5 + 2));
        if ( !(_BYTE)v17 )
          LogMessage::Flush((LogMessage *)&v17);
        *(int **)((char *)&v18 + v18[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)((char *)&v17 + v18[1] + 4) = v18[1] - 136;
        std::stringbuf::~stringbuf(&v19);
        std::ostream::~ostream<char,std::char_traits<char>>(v20);
        std::ios::~ios<char,std::char_traits<char>>(v23);
      }
      v10 = *((_WORD *)v4 + 3);
      if ( v10 )
      {
        v11 = (re2::Regexp **)((char *)v5 + 8);
        v12 = 0;
        if ( v10 > 1u )
          v11 = (re2::Regexp **)*v11;
        v13 = v11;
        do
        {
          v14 = *v13;
          if ( *v13 )
          {
            v15 = *((_WORD *)v14 + 2);
            if ( v15 == -1 )
              re2::Regexp::Decref(*v13);
            else
              *((_WORD *)v14 + 2) = v15 - 1;
            if ( !*((_WORD *)v14 + 2) )
            {
              if ( *((_WORD *)v14 + 3) )
              {
                *((_QWORD *)v14 + 2) = v2;
                v2 = v14;
              }
              else
              {
                re2::Regexp::~Regexp(v14, a2);
                operator delete(v14, (const struct std::nothrow_t *)0x28);
              }
            }
          }
          ++v12;
          ++v13;
          v16 = *((unsigned __int16 *)v4 + 3);
        }
        while ( v12 < (int)v16 );
        v3 = v24;
        if ( v16 > 1 )
          operator delete(v11, a2);
        *((_WORD *)v4 + 3) = 0;
      }
      re2::Regexp::~Regexp(v4, a2);
      operator delete(v4, (const struct std::nothrow_t *)0x28);
    }
    while ( v2 );
  }
  else
  {
    re2::Regexp::~Regexp(this, a2);
    operator delete(v2, (const struct std::nothrow_t *)0x28);
  }
}

/*
 * XREFs of ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B4110 (-AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B41C0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x1801B7A60 (--$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@.c)
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x1801B80B0 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCE60 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD0B0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall re2::Regexp::FactorAlternation(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  int v4; // r15d
  _QWORD *v5; // r10
  _QWORD *v6; // r12
  _BYTE *v7; // rsi
  _DWORD *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  unsigned int *v12; // r9
  _QWORD *v13; // r8
  unsigned int v14; // ecx
  int v15; // r15d
  __int64 v16; // rsi
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // edi
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  _BYTE *v38; // rax
  __int64 v40; // [rsp+20h] [rbp-E0h]
  _QWORD *v41; // [rsp+28h] [rbp-D8h]
  void *v42[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v43; // [rsp+40h] [rbp-C0h]
  _BYTE *v44; // [rsp+48h] [rbp-B8h]
  void **v45; // [rsp+50h] [rbp-B0h]
  void **v46; // [rsp+58h] [rbp-A8h]
  _BYTE v47[8]; // [rsp+60h] [rbp-A0h] BYREF
  int *v48; // [rsp+68h] [rbp-98h] BYREF
  void **v49; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v50[96]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+E0h] [rbp-20h]
  _BYTE v53[96]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v54[10]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v55; // [rsp+1B0h] [rbp+B0h] BYREF
  int v56; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v57; // [rsp+1C0h] [rbp+C0h]
  int v58; // [rsp+1C8h] [rbp+C8h]

  v57 = a3;
  v56 = a2;
  v55 = a1;
  v3 = a3;
  v4 = 0;
  v58 = 0;
  LODWORD(v40) = 0;
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(v42, 0LL, &v55, &v56);
  v5 = v43;
  v41 = v43;
  v6 = v42[1];
  v7 = v42[0];
  v44 = v42[0];
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = v6 - 6;
        v9 = *(v6 - 3);
        v10 = *(v6 - 4);
        if ( v10 == v9 )
          goto LABEL_27;
        v11 = (int)v8[10];
        if ( (int)v11 >= (int)((v9 - v10) / 24) )
          break;
        v12 = (unsigned int *)(v10 + 8 * (3 * v11 + 2));
        v13 = (_QWORD *)(v10 + 8 * (3 * v11 + 1));
        if ( v6 == v5 )
        {
          std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(v42, v6, v13, v12);
          v5 = v43;
          v41 = v43;
          v6 = v42[1];
          v7 = v42[0];
          v44 = v42[0];
        }
        else
        {
          v14 = *v12;
          *v6 = *v13;
          v6[1] = v14;
          v6[2] = 0LL;
          v6[3] = 0LL;
          v6[4] = 0LL;
          v6 += 6;
          v42[1] = v6;
        }
      }
      v15 = 0;
      v16 = 0LL;
      v17 = 0;
      if ( (int)v8[2] > 0 )
      {
        while ( 1 )
        {
          v18 = 8LL * v17;
          v19 = *(_QWORD *)v8;
          v20 = *(_QWORD *)(v10 + 8);
          if ( v18 + *(_QWORD *)v8 < v20 )
          {
            do
            {
              *(_QWORD *)(v19 + 8 * v16) = *(_QWORD *)(v18 + v19);
              ++v15;
              ++v16;
              ++v17;
              v18 += 8LL;
              v19 = *(_QWORD *)v8;
              v20 = *(_QWORD *)(v10 + 8);
            }
            while ( *(_QWORD *)v8 + 8LL * v17 < v20 );
          }
          if ( v8[3] == 1 || v8[3] == 2 )
          {
            v54[0] = *(_QWORD *)v10;
            v54[1] = re2::Regexp::AlternateNoFactor(v20, *(_DWORD *)(v10 + 20), v57);
            *(_QWORD *)(*(_QWORD *)v8 + 8 * v16) = re2::Regexp::Concat((__int64)v54, 2u, v57);
            ++v15;
            ++v16;
            v17 += *(_DWORD *)(v10 + 16);
          }
          else if ( v8[3] == 3 )
          {
            *(_QWORD *)(v19 + 8 * v16) = *(_QWORD *)v10;
            ++v15;
            ++v16;
            v17 += *(_DWORD *)(v10 + 16);
          }
          else
          {
            v47[0] = 0;
            v45 = (void **)&v48;
            v48 = (int *)&std::ostringstream::`vbtable';
            std::ios::ios(v53);
            v58 |= 2u;
            LODWORD(v40) = v58;
            std::ostream::ostream(&v48, &v49, 0LL, 0LL, v40);
            *(int **)((char *)&v48 + v48[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v47[v48[1] + 4] = v48[1] - 136;
            std::streambuf::streambuf(&v49);
            v49 = &std::stringbuf::`vftable';
            v51 = 0LL;
            v52 = 4;
            v21 = std::operator<<<std::char_traits<char>>(
                    (__int64)&v48,
                    (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
            v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)":");
            v23 = std::ostream::operator<<(v22, 979LL);
            std::operator<<<std::char_traits<char>>(v23, (__int64)": ");
            v24 = std::operator<<<std::char_traits<char>>((__int64)&v48, (__int64)"unknown round: ");
            std::ostream::operator<<(v24, (unsigned int)v8[3]);
            if ( !v47[0] )
              LogMessage::Flush((LogMessage *)v47);
            *(int **)((char *)&v48 + v48[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v47[v48[1] + 4] = v48[1] - 136;
            std::stringbuf::~stringbuf(&v49);
            std::ostream::~ostream<char,std::char_traits<char>>(v50);
            std::ios::~ios<char,std::char_traits<char>>(v53);
          }
          v10 += 24LL;
          if ( v10 == *((_QWORD *)v8 + 3) && v17 < v8[2] )
            break;
          if ( v17 >= v8[2] )
            goto LABEL_24;
        }
        v25 = 8LL * v17;
        do
        {
          *(_QWORD *)(*(_QWORD *)v8 + 8 * v16) = *(_QWORD *)(v25 + *(_QWORD *)v8);
          ++v15;
          ++v16;
          ++v17;
          v25 += 8LL;
        }
        while ( v17 < v8[2] );
      }
LABEL_24:
      v26 = *((_QWORD *)v8 + 2);
      if ( v26 != *((_QWORD *)v8 + 3) )
        *((_QWORD *)v8 + 3) = v26;
      v8[2] = v15;
      v3 = v57;
      v7 = v44;
      v4 = v58;
LABEL_27:
      switch ( ++v8[3] )
      {
        case 1:
          re2::FactorAlternationImpl::Round1(*(_QWORD *)v8, (unsigned int)v8[2], v3, v8 + 4, v40);
          goto LABEL_39;
        case 2:
          re2::FactorAlternationImpl::Round2(*(_QWORD *)v8, (unsigned int)v8[2], v3, v8 + 4);
          goto LABEL_39;
        case 3:
          re2::FactorAlternationImpl::Round3(*(_QWORD *)v8, (unsigned int)v8[2], v3, v8 + 4);
          goto LABEL_39;
      }
      if ( v8[3] == 4 )
        break;
      v47[0] = 0;
      v46 = (void **)&v48;
      v48 = (int *)&std::ostringstream::`vbtable';
      std::ios::ios(v53);
      v4 |= 1u;
      v58 = v4;
      LODWORD(v40) = v4;
      std::ostream::ostream(&v48, &v49, 0LL, 0LL, v40);
      *(int **)((char *)&v48 + v48[1]) = (int *)&std::ostringstream::`vftable';
      *(_DWORD *)&v47[v48[1] + 4] = v48[1] - 136;
      std::streambuf::streambuf(&v49);
      v49 = &std::stringbuf::`vftable';
      v51 = 0LL;
      v52 = 4;
      v27 = std::operator<<<std::char_traits<char>>(
              (__int64)&v48,
              (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\v"
                       "cpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
      v28 = std::operator<<<std::char_traits<char>>(v27, (__int64)":");
      v29 = std::ostream::operator<<(v28, 1018LL);
      std::operator<<<std::char_traits<char>>(v29, (__int64)": ");
      v30 = std::operator<<<std::char_traits<char>>((__int64)&v48, (__int64)"unknown round: ");
      std::ostream::operator<<(v30, (unsigned int)v8[3]);
      if ( !v47[0] )
        LogMessage::Flush((LogMessage *)v47);
      *(int **)((char *)&v48 + v48[1]) = (int *)&std::ostringstream::`vftable';
      *(_DWORD *)&v47[v48[1] + 4] = v48[1] - 136;
      std::stringbuf::~stringbuf(&v49);
      std::ostream::~ostream<char,std::char_traits<char>>(v50);
      std::ios::~ios<char,std::char_traits<char>>(v53);
LABEL_39:
      v32 = *((_QWORD *)v8 + 3);
      v33 = *((_QWORD *)v8 + 2);
      if ( v33 == v32 || v8[3] == 3 )
      {
        v8[10] = (v32 - v33) / 24;
        v5 = v41;
      }
      else
      {
        v8[10] = 0;
        v5 = v41;
      }
    }
    if ( ((char *)v6 - v7) / 48 == 1 )
      break;
    v31 = v8[2];
    std::vector<re2::Splice>::~vector<re2::Splice>((__int64)(v8 + 4));
    v6 -= 6;
    v42[1] = v8;
    *(_DWORD *)(*((_QWORD *)v8 - 4) + 24LL * (int)(*(v8 - 2))++ + 20) = v31;
    v5 = v41;
  }
  v34 = v8[2];
  if ( v7 )
  {
    v35 = v7;
    if ( v7 != (_BYTE *)v6 )
    {
      do
      {
        std::vector<re2::Splice>::~vector<re2::Splice>((__int64)(v35 + 2));
        v35 += 6;
      }
      while ( v35 != v6 );
    }
    v36 = (char *)v41 - v7;
    v37 = 48 * (((char *)v41 - v7) / 48);
    v38 = v7;
    if ( v37 >= 0x1000 )
    {
      v37 += 39LL;
      v7 = (_BYTE *)*((_QWORD *)v7 - 1);
      if ( (unsigned __int64)(v38 - v7 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v36, v37);
        __debugbreak();
      }
    }
    operator delete(v7, (const struct std::nothrow_t *)v37);
  }
  return v34;
}

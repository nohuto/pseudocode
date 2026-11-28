/*
 * XREFs of ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B6890
 * Callers:
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1801B5710 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C3350 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1801B5FD0 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801B71C0 (-_Growmap@-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::Walker<int>::WalkInternal(__int64 *a1, __int64 a2, unsigned int a3, char a4)
{
  LogMessage *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  _OWORD *v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // r15
  bool v15; // sf
  __int64 v16; // rax
  unsigned int v17; // r14d
  unsigned int v18; // eax
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // r8
  size_t v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  const struct std::nothrow_t *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int128 v29; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+50h] [rbp-B0h]
  _BYTE v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[120]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v35[96]; // [rsp+F0h] [rbp-10h] BYREF
  char v36; // [rsp+188h] [rbp+88h] BYREF

  re2::Regexp::Walker<int>::Reset(a1);
  if ( a2 )
  {
    *(_QWORD *)&v29 = a2;
    DWORD2(v29) = -1;
    HIDWORD(v29) = a3;
    if ( a1[3] <= (unsigned __int64)(a1[5] + 1) )
      std::deque<re2::WalkState<int>>::_Growmap(a1 + 1, 1LL);
    v10 = a1[3] - 1;
    a1[4] &= v10;
    v11 = 8 * (v10 & (a1[4] + a1[5]));
LABEL_8:
    if ( !*(_QWORD *)(v11 + a1[2]) )
      *(_QWORD *)(v11 + a1[2]) = operator new(0x20uLL);
    v12 = *(_OWORD **)(v11 + a1[2]);
    *v12 = v29;
    v12[1] = v30;
    ++a1[5];
    while ( 1 )
    {
      v13 = *(__int64 **)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] + a1[5] - 1)));
      v14 = *v13;
      if ( *((_DWORD *)v13 + 2) != -1 )
        goto LABEL_17;
      v15 = --*((_DWORD *)a1 + 13) < 0;
      v16 = *a1;
      if ( v15 )
      {
        *((_BYTE *)a1 + 48) = 1;
        v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v16 + 32))(a1, v14, *((unsigned int *)v13 + 3));
        goto LABEL_34;
      }
      v36 = 0;
      v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, char *))(v16 + 8))(
              a1,
              v14,
              *((unsigned int *)v13 + 3),
              &v36);
      *((_DWORD *)v13 + 4) = v17;
      if ( v36 )
      {
LABEL_34:
        v26 = a1[5] - 1;
        a1[5] = v26;
        if ( !v26 )
        {
          a1[4] = 0LL;
          return v17;
        }
        v27 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v26)));
        v28 = *(_QWORD *)(v27 + 24);
        if ( v28 )
          *(_DWORD *)(v28 + 4LL * *(int *)(v27 + 8)) = v17;
        else
          *(_DWORD *)(v27 + 20) = v17;
        ++*(_DWORD *)(v27 + 8);
      }
      else
      {
        *((_DWORD *)v13 + 2) = 0;
        v13[3] = 0LL;
        v18 = *(unsigned __int16 *)(v14 + 6);
        if ( v18 == 1 )
        {
          v13[3] = (__int64)v13 + 20;
        }
        else if ( v18 > 1 )
        {
          v22 = 4LL * *(unsigned __int16 *)(v14 + 6);
          if ( !is_mul_ok(*(unsigned __int16 *)(v14 + 6), 4uLL) )
            v22 = -1LL;
          v13[3] = (__int64)operator new[](v22);
        }
LABEL_17:
        v19 = *(unsigned __int16 *)(v14 + 6);
        if ( !(_WORD)v19 )
          goto LABEL_32;
        v20 = (_QWORD *)(v14 + 8);
        if ( (unsigned int)v19 > 1 )
          v20 = (_QWORD *)*v20;
        v21 = *((int *)v13 + 2);
        if ( (int)v21 >= v19 )
        {
LABEL_32:
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _DWORD))(*a1 + 16))(
                  a1,
                  v14,
                  *((unsigned int *)v13 + 3),
                  *((unsigned int *)v13 + 4),
                  v13[3],
                  *((_DWORD *)v13 + 2));
          if ( *(_WORD *)(v14 + 6) > 1u )
            operator delete((void *)v13[3], v25);
          goto LABEL_34;
        }
        if ( !a4 || (int)v21 <= 0 || v20[v21 - 1] != v20[v21] )
        {
          *(_QWORD *)&v29 = v20[v21];
          DWORD2(v29) = -1;
          HIDWORD(v29) = *((_DWORD *)v13 + 4);
          if ( a1[3] <= (unsigned __int64)(a1[5] + 1) )
            std::deque<re2::WalkState<int>>::_Growmap(a1 + 1, 1LL);
          v23 = a1[3] - 1;
          v24 = a1[4] & v23;
          a1[4] = v24;
          v11 = 8 * (v23 & (v24 + a1[5]));
          goto LABEL_8;
        }
        *(_DWORD *)(v13[3] + 4LL * (int)(*((_DWORD *)v13 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                      a1,
                                                                      *(unsigned int *)(v13[3] + 4 * v21 - 4));
      }
    }
  }
  v8 = LogMessage::LogMessage(
         (LogMessage *)v31,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
         0xA3u);
  std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
  if ( !v31[0] )
    LogMessage::Flush((LogMessage *)v31);
  *(__int64 *)((char *)&v32 + *(int *)(v32 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v31[*(int *)(v32 + 4) + 4] = *(_DWORD *)(v32 + 4) - 136;
  std::stringbuf::~stringbuf(&v33);
  std::ostream::~ostream<char,std::char_traits<char>>(v34);
  std::ios::~ios<char,std::char_traits<char>>(v35);
  return a3;
}

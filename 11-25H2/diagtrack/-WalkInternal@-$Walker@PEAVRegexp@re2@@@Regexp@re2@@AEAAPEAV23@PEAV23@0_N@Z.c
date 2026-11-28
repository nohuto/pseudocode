/*
 * XREFs of ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1801C5150
 * Callers:
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801C4A10 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C4790 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801C5510 (-_Growmap@-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::WalkInternal(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  LogMessage *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  _OWORD *v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // r15
  bool v15; // sf
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned int v18; // eax
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  size_t v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  const struct std::nothrow_t *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int128 v30; // [rsp+40h] [rbp-C0h]
  __int128 v31; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A0h]
  _BYTE v33[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v36[120]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v37[96]; // [rsp+100h] [rbp+0h] BYREF
  char v38; // [rsp+198h] [rbp+98h] BYREF

  re2::Regexp::Walker<re2::Regexp *>::Reset(a1);
  if ( a2 )
  {
    *(_QWORD *)&v30 = a2;
    DWORD2(v30) = -1;
    *(_QWORD *)&v31 = a3;
    if ( a1[3] <= (unsigned __int64)(a1[5] + 1) )
      std::deque<re2::WalkState<re2::Regexp *>>::_Growmap(a1 + 1, 1LL);
    v10 = a1[3] - 1;
    a1[4] &= v10;
    v11 = 8 * (v10 & (a1[4] + a1[5]));
LABEL_8:
    if ( !*(_QWORD *)(v11 + a1[2]) )
      *(_QWORD *)(v11 + a1[2]) = operator new(0x30uLL);
    v12 = *(_OWORD **)(v11 + a1[2]);
    *v12 = v30;
    v12[1] = v31;
    v12[2] = v32;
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
        v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v16 + 32))(a1, v14, v13[2]);
        goto LABEL_34;
      }
      v38 = 0;
      v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, char *))(v16 + 8))(a1, v14, v13[2], &v38);
      v13[3] = v17;
      if ( v38 )
      {
LABEL_34:
        v27 = a1[5] - 1;
        a1[5] = v27;
        if ( !v27 )
        {
          a1[4] = 0LL;
          return v17;
        }
        v28 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v27)));
        v29 = *(_QWORD *)(v28 + 40);
        if ( v29 )
          *(_QWORD *)(v29 + 8LL * *(int *)(v28 + 8)) = v17;
        else
          *(_QWORD *)(v28 + 32) = v17;
        ++*(_DWORD *)(v28 + 8);
      }
      else
      {
        *((_DWORD *)v13 + 2) = 0;
        v13[5] = 0LL;
        v18 = *(unsigned __int16 *)(v14 + 6);
        if ( v18 == 1 )
        {
          v13[5] = (__int64)(v13 + 4);
        }
        else if ( v18 > 1 )
        {
          v23 = 8LL * *(unsigned __int16 *)(v14 + 6);
          if ( !is_mul_ok(*(unsigned __int16 *)(v14 + 6), 8uLL) )
            v23 = -1LL;
          v13[5] = (__int64)operator new[](v23);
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
          v17 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, _DWORD))(*a1 + 16))(
                  a1,
                  v14,
                  v13[2],
                  v13[3],
                  v13[5],
                  *((_DWORD *)v13 + 2));
          if ( *(_WORD *)(v14 + 6) > 1u )
            operator delete((void *)v13[5], v26);
          goto LABEL_34;
        }
        if ( !a4 || (int)v21 <= 0 || (v22 = 8 * v21 - 8, *(_QWORD *)((char *)v20 + v22) != v20[v21]) )
        {
          *(_QWORD *)&v30 = v20[v21];
          DWORD2(v30) = -1;
          *(_QWORD *)&v31 = v13[3];
          if ( a1[3] <= (unsigned __int64)(a1[5] + 1) )
            std::deque<re2::WalkState<re2::Regexp *>>::_Growmap(a1 + 1, 1LL);
          v24 = a1[3] - 1;
          v25 = a1[4] & v24;
          a1[4] = v25;
          v11 = 8 * (v24 & (v25 + a1[5]));
          goto LABEL_8;
        }
        *(_QWORD *)(v13[5] + 8LL * (int)(*((_DWORD *)v13 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                      a1,
                                                                      *(_QWORD *)(v13[5] + v22));
      }
    }
  }
  v8 = LogMessage::LogMessage(
         (LogMessage *)v33,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
         0xA3u);
  std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
  if ( !v33[0] )
    LogMessage::Flush((LogMessage *)v33);
  *(__int64 *)((char *)&v34 + *(int *)(v34 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v33[*(int *)(v34 + 4) + 4] = *(_DWORD *)(v34 + 4) - 136;
  std::stringbuf::~stringbuf(&v35);
  std::ostream::~ostream<char,std::char_traits<char>>(v36);
  std::ios::~ios<char,std::char_traits<char>>(v37);
  return a3;
}

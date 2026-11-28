/*
 * XREFs of ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1801C1380
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1801BF180 (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C1010 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?push@?$stack@U?$WalkState@UFrag@re2@@@re2@@V?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x1801C1E90 (-push@-$stack@U-$WalkState@UFrag@re2@@@re2@@V-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int128 *__fastcall re2::Regexp::Walker<re2::Frag>::WalkInternal(
        __int64 *a1,
        __int128 *a2,
        __int64 a3,
        __int128 *a4,
        char a5)
{
  LogMessage *v9; // rax
  char v10; // r12
  __int64 *v11; // rsi
  __int64 v12; // r15
  bool v13; // sf
  __int64 v14; // rax
  _OWORD *v15; // rax
  unsigned __int64 v16; // rax
  int v17; // ecx
  _QWORD *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rbx
  char *v21; // rdx
  _BYTE *v22; // rcx
  const struct std::nothrow_t *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int128 v27; // xmm0
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+5Ch] [rbp-A4h]
  int v33; // [rsp+6Ch] [rbp-94h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  char v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+7Ch] [rbp-84h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  char v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  __int128 v40; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v41[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v45[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int64 v47; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v48[120]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v49[96]; // [rsp+180h] [rbp+80h] BYREF
  char v50; // [rsp+220h] [rbp+120h] BYREF

  re2::Regexp::Walker<re2::Frag>::Reset(a1);
  if ( a3 )
  {
    v30 = a3;
    v31 = -1;
    v32 = *a4;
    v33 = 0;
    v34 = 0LL;
    v35 = 0;
    v36 = 0;
    v37 = 0LL;
    v38 = 0;
    v39 = 0LL;
    std::stack<re2::WalkState<re2::Frag>>::push(a1 + 1, &v30);
    v10 = a5;
    while ( 1 )
    {
      *(_DWORD *)a2 = 0;
      *(_QWORD *)((char *)a2 + 4) = 0LL;
      *((_BYTE *)a2 + 12) = 0;
      v11 = *(__int64 **)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] + a1[5] - 1)));
      v12 = *v11;
      if ( *((_DWORD *)v11 + 2) == -1 )
      {
        v13 = --*((_DWORD *)a1 + 13) < 0;
        v14 = *a1;
        if ( v13 )
        {
          *((_BYTE *)a1 + 48) = 1;
          v29 = *(_OWORD *)((char *)v11 + 12);
          *a2 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int128 *))(v14 + 32))(
                             a1,
                             v41,
                             v12,
                             &v29);
          goto LABEL_31;
        }
        v50 = 0;
        v29 = *(_OWORD *)((char *)v11 + 12);
        v15 = (_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int128 *, char *))(v14 + 8))(
                          a1,
                          v42,
                          v12,
                          &v29,
                          &v50);
        *(_OWORD *)((char *)v11 + 28) = *v15;
        if ( v50 )
        {
          *a2 = *v15;
          goto LABEL_31;
        }
        *((_DWORD *)v11 + 2) = 0;
        v11[8] = 0LL;
        v16 = *(unsigned __int16 *)(v12 + 6);
        if ( (_DWORD)v16 == 1 )
        {
          v11[8] = (__int64)v11 + 44;
        }
        else if ( (unsigned int)v16 > 1 )
        {
          v20 = *(unsigned __int16 *)(v12 + 6);
          *(_QWORD *)&v29 = v20;
          v21 = (char *)operator new[](saturated_mul(v16, 0x10uLL));
          *(_QWORD *)&v29 = v21;
          if ( v21 )
          {
            if ( v20 )
            {
              v22 = v21 + 12;
              do
              {
                *((_DWORD *)v22 - 3) = 0;
                *((_QWORD *)v22 - 1) = 0LL;
                *v22 = 0;
                v22 += 16;
                --v20;
              }
              while ( v20 );
            }
            v11[8] = (__int64)v21;
          }
          else
          {
            v11[8] = 0LL;
          }
        }
      }
      v17 = *(unsigned __int16 *)(v12 + 6);
      if ( !(_WORD)v17 )
        goto LABEL_29;
      v18 = (_QWORD *)(v12 + 8);
      if ( (unsigned int)v17 > 1 )
        v18 = (_QWORD *)*v18;
      v19 = *((int *)v11 + 2);
      if ( (int)v19 < v17 )
      {
        if ( v10 && (int)v19 > 0 && v18[v19 - 1] == v18[v19] )
        {
          v29 = *(_OWORD *)(v11[8] + 16 * (v19 - 1));
          *(_OWORD *)(v11[8] + 16LL * (int)(*((_DWORD *)v11 + 2))++) = *(_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int128 *))(*a1 + 24))(
                                                                                    a1,
                                                                                    v43,
                                                                                    &v29);
        }
        else
        {
          v30 = v18[v19];
          v31 = -1;
          v32 = *(_OWORD *)((char *)v11 + 28);
          v33 = 0;
          v34 = 0LL;
          v35 = 0;
          v36 = 0;
          v37 = 0LL;
          v38 = 0;
          v39 = 0LL;
          std::stack<re2::WalkState<re2::Frag>>::push(a1 + 1, &v30);
        }
      }
      else
      {
LABEL_29:
        v29 = *(_OWORD *)((char *)v11 + 28);
        v40 = *(_OWORD *)((char *)v11 + 12);
        *a2 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int128 *, __int128 *, __int64, _DWORD))(*a1 + 16))(
                           a1,
                           v44,
                           v12,
                           &v40,
                           &v29,
                           v11[8],
                           *((_DWORD *)v11 + 2));
        if ( *(_WORD *)(v12 + 6) > 1u )
          operator delete((void *)v11[8], v23);
LABEL_31:
        v24 = a1[5] - 1;
        a1[5] = v24;
        if ( !v24 )
        {
          a1[4] = 0LL;
          return a2;
        }
        v25 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v24)));
        v26 = *(_QWORD *)(v25 + 64);
        v27 = *a2;
        if ( v26 )
          *(_OWORD *)(v26 + 16LL * *(int *)(v25 + 8)) = v27;
        else
          *(_OWORD *)(v25 + 44) = v27;
        ++*(_DWORD *)(v25 + 8);
      }
    }
  }
  v9 = LogMessage::LogMessage(
         (LogMessage *)v45,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
         0xA3u);
  std::operator<<<std::char_traits<char>>((__int64)v9 + 8, (__int64)"Walk NULL");
  if ( !v45[0] )
    LogMessage::Flush((LogMessage *)v45);
  *(__int64 *)((char *)&v46 + *(int *)(v46 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v45[*(int *)(v46 + 4) + 4] = *(_DWORD *)(v46 + 4) - 136;
  std::stringbuf::~stringbuf(&v47);
  std::ostream::~ostream<char,std::char_traits<char>>(v48);
  std::ios::~ios<char,std::char_traits<char>>(v49);
  *a2 = *a4;
  return a2;
}

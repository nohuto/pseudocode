/*
 * XREFs of ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930
 * Callers:
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1802198D0 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180226740 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18021A150 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     ?push@?$stack@U?$WalkState@H@re2@@V?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@H@re2@@@Z @ 0x18021B750 (-push@-$stack@U-$WalkState@H@re2@@V-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::Walker<int>::WalkInternal(__int64 *a1, __int64 a2, unsigned int a3, char a4)
{
  LogMessage *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rbp
  bool v11; // sf
  __int64 v12; // rax
  unsigned int v13; // eax
  void *v14; // rax
  int v15; // eax
  _QWORD *v16; // rcx
  __int64 v17; // r8
  const struct std::nothrow_t *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v23; // [rsp+40h] [rbp-148h] BYREF
  int v24; // [rsp+48h] [rbp-140h]
  unsigned int v25; // [rsp+4Ch] [rbp-13Ch]
  __int64 v26; // [rsp+58h] [rbp-130h]
  _BYTE v27[8]; // [rsp+68h] [rbp-120h] BYREF
  __int64 v28; // [rsp+70h] [rbp-118h]
  __int64 v29; // [rsp+78h] [rbp-110h] BYREF
  _BYTE v30[120]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v31[104]; // [rsp+F8h] [rbp-90h] BYREF
  char v32; // [rsp+198h] [rbp+10h] BYREF

  re2::Regexp::Walker<int>::Reset(a1);
  if ( a2 )
  {
    v23 = a2;
    v25 = a3;
LABEL_6:
    v24 = -1;
    v26 = 0LL;
    std::stack<re2::WalkState<int>>::push(a1 + 1, &v23);
    while ( 1 )
    {
      v9 = *(__int64 **)(a1[2] + 8 * ((a1[3] - 1) & (a1[5] + a1[4] - 1)));
      v10 = *v9;
      if ( *((_DWORD *)v9 + 2) != -1 )
        goto LABEL_16;
      v11 = --*((_DWORD *)a1 + 13) < 0;
      v12 = *a1;
      if ( v11 )
      {
        *((_BYTE *)a1 + 48) = 1;
        a3 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v12 + 32))(a1, v10, *((unsigned int *)v9 + 3));
        goto LABEL_27;
      }
      v32 = 0;
      a3 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, char *))(v12 + 8))(
             a1,
             v10,
             *((unsigned int *)v9 + 3),
             &v32);
      *((_DWORD *)v9 + 4) = a3;
      if ( v32 )
      {
LABEL_27:
        v19 = a1[5] - 1;
        a1[5] = v19;
        if ( !v19 )
        {
          a1[4] = 0LL;
          return a3;
        }
        v20 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v19)));
        v21 = *(_QWORD *)(v20 + 24);
        if ( v21 )
          *(_DWORD *)(v21 + 4LL * *(int *)(v20 + 8)) = a3;
        else
          *(_DWORD *)(v20 + 20) = a3;
        ++*(_DWORD *)(v20 + 8);
      }
      else
      {
        *((_DWORD *)v9 + 2) = 0;
        v9[3] = 0LL;
        v13 = *(unsigned __int16 *)(v10 + 6);
        if ( v13 == 1 )
        {
          v14 = (char *)v9 + 20;
LABEL_15:
          v9[3] = (__int64)v14;
          goto LABEL_16;
        }
        if ( v13 > 1 )
        {
          v14 = operator new[](saturated_mul(*(unsigned __int16 *)(v10 + 6), 4uLL));
          goto LABEL_15;
        }
LABEL_16:
        v15 = *(unsigned __int16 *)(v10 + 6);
        if ( !(_WORD)v15 )
          goto LABEL_25;
        v16 = (_QWORD *)(v10 + 8);
        if ( (unsigned int)v15 > 1 )
          v16 = (_QWORD *)*v16;
        v17 = *((int *)v9 + 2);
        if ( (int)v17 >= v15 )
        {
LABEL_25:
          a3 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _DWORD))(*a1 + 16))(
                 a1,
                 v10,
                 *((unsigned int *)v9 + 3),
                 *((unsigned int *)v9 + 4),
                 v9[3],
                 *((_DWORD *)v9 + 2));
          if ( *(_WORD *)(v10 + 6) > 1u )
            operator delete((void *)v9[3], v18);
          goto LABEL_27;
        }
        if ( !a4 || (int)v17 <= 0 || v16[v17 - 1] != v16[v17] )
        {
          v23 = v16[v17];
          v25 = *((_DWORD *)v9 + 4);
          goto LABEL_6;
        }
        *(_DWORD *)(v9[3] + 4LL * (int)(*((_DWORD *)v9 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                    a1,
                                                                    *(unsigned int *)(v9[3] + 4 * v17 - 4));
      }
    }
  }
  v8 = LogMessage::LogMessage(
         (LogMessage *)v27,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
         0xA3u);
  std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
  if ( !v27[0] )
    LogMessage::Flush((LogMessage *)v27);
  *(__int64 *)((char *)&v28 + *(int *)(v28 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v27[*(int *)(v28 + 4) + 4] = *(_DWORD *)(v28 + 4) - 136;
  std::stringbuf::~stringbuf(&v29);
  std::ostream::~ostream<char,std::char_traits<char>>(v30);
  std::ios::~ios<char,std::char_traits<char>>(v31);
  return a3;
}

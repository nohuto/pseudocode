/*
 * XREFs of ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802281F0
 * Callers:
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x180227AE0 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x180227960 (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     ?push@?$stack@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x180228650 (-push@-$stack@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::WalkInternal(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  LogMessage *v8; // rax
  __int64 *v10; // rdi
  __int64 v11; // rbp
  bool v12; // sf
  __int64 v13; // rax
  __int64 v14; // rsi
  unsigned int v15; // eax
  void *v16; // rax
  int v17; // eax
  _QWORD *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const struct std::nothrow_t *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // [rsp+48h] [rbp-150h] BYREF
  int v26; // [rsp+50h] [rbp-148h]
  __int64 v27; // [rsp+58h] [rbp-140h]
  __int64 v28; // [rsp+70h] [rbp-128h]
  _BYTE v29[248]; // [rsp+78h] [rbp-120h] BYREF
  char v30; // [rsp+1A8h] [rbp+10h] BYREF

  re2::Regexp::Walker<re2::Regexp *>::Reset(a1);
  if ( !a2 )
  {
    v8 = LogMessage::LogMessage(
           (LogMessage *)v29,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0xA3u);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
    LogMessage::~LogMessage((LogMessage *)v29);
    return a3;
  }
  v25 = a2;
  v27 = a3;
LABEL_4:
  v26 = -1;
  v28 = 0LL;
  std::stack<re2::WalkState<re2::Regexp *>>::push(a1 + 1, &v25);
  while ( 1 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)(a1[2] + 8 * ((a1[3] - 1) & (a1[5] + a1[4] - 1)));
      v11 = *v10;
      if ( *((_DWORD *)v10 + 2) != -1 )
        goto LABEL_14;
      v12 = --*((_DWORD *)a1 + 13) < 0;
      v13 = *a1;
      if ( v12 )
      {
        *((_BYTE *)a1 + 48) = 1;
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v13 + 32))(a1, v11, v10[2]);
        break;
      }
      v30 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, char *))(v13 + 8))(a1, v11, v10[2], &v30);
      v10[3] = v14;
      if ( v30 )
        break;
      *((_DWORD *)v10 + 2) = 0;
      v10[5] = 0LL;
      v15 = *(unsigned __int16 *)(v11 + 6);
      if ( v15 == 1 )
      {
        v16 = v10 + 4;
LABEL_13:
        v10[5] = (__int64)v16;
        goto LABEL_14;
      }
      if ( v15 > 1 )
      {
        v16 = operator new[](saturated_mul(*(unsigned __int16 *)(v11 + 6), 8uLL));
        goto LABEL_13;
      }
LABEL_14:
      v17 = *(unsigned __int16 *)(v11 + 6);
      if ( !(_WORD)v17 )
        goto LABEL_23;
      v18 = (_QWORD *)(v11 + 8);
      if ( (unsigned int)v17 > 1 )
        v18 = (_QWORD *)*v18;
      v19 = *((int *)v10 + 2);
      if ( (int)v19 >= v17 )
      {
LABEL_23:
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, _DWORD))(*a1 + 16))(
                a1,
                v11,
                v10[2],
                v10[3],
                v10[5],
                *((_DWORD *)v10 + 2));
        if ( *(_WORD *)(v11 + 6) > 1u )
          operator delete((void *)v10[5], v21);
        break;
      }
      if ( !a4 || (int)v19 <= 0 || (v20 = 8 * v19 - 8, *(_QWORD *)((char *)v18 + v20) != v18[v19]) )
      {
        v25 = v18[v19];
        v27 = v10[3];
        goto LABEL_4;
      }
      *(_QWORD *)(v10[5] + 8LL * (int)(*((_DWORD *)v10 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                    a1,
                                                                    *(_QWORD *)(v10[5] + v20));
    }
    v22 = a1[5] - 1;
    a1[5] = v22;
    if ( !v22 )
      break;
    v23 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v22)));
    v24 = *(_QWORD *)(v23 + 40);
    if ( v24 )
      *(_QWORD *)(v24 + 8LL * *(int *)(v23 + 8)) = v14;
    else
      *(_QWORD *)(v23 + 32) = v14;
    ++*(_DWORD *)(v23 + 8);
  }
  a1[4] = 0LL;
  return v14;
}

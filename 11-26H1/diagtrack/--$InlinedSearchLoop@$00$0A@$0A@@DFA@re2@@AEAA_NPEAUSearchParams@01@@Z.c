/*
 * XREFs of ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770
 * Callers:
 *     ?SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145E0 (-SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memchr_0 @ 0x1801FF93C (memchr_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BDB0 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BE50 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?insert@?$SparseSetT@X@re2@@QEAAPEAHH@Z @ 0x18020C2C0 (-insert@-$SparseSetT@X@re2@@QEAAPEAHH@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180213700 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802137B0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=14
char __fastcall re2::DFA::InlinedSearchLoop<1,0,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // r13
  unsigned __int8 *v5; // rdi
  unsigned __int8 *v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 i; // rbx
  signed int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rax
  unsigned __int8 *v15; // rdx
  struct re2::DFA::State *v16; // rdi
  __int64 v17; // rbx
  void *v18; // r13
  __int64 v19; // rbx
  const struct std::nothrow_t *v20; // rdx
  struct re2::DFA::State *v21; // rbx
  const struct std::nothrow_t *v22; // rdx
  int v23; // eax
  __int64 j; // rbx
  signed int v25; // edx
  __int64 v26; // r13
  int v27; // ecx
  char result; // al
  LogMessage *v29; // rax
  void *v30; // r13
  char v31; // bl
  __int64 v32; // rbx
  const struct std::nothrow_t *v33; // rdx
  struct re2::DFA::State *v34; // rdi
  const struct std::nothrow_t *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  char v39; // r12
  int v40; // eax
  __int64 k; // rbx
  signed int v42; // edx
  char v43; // [rsp+20h] [rbp-E0h]
  char v44; // [rsp+21h] [rbp-DFh]
  char v45; // [rsp+22h] [rbp-DEh]
  int v46; // [rsp+24h] [rbp-DCh]
  int v47[2]; // [rsp+28h] [rbp-D8h]
  int v48; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v49; // [rsp+30h] [rbp-D0h]
  struct re2::DFA::State *v50; // [rsp+38h] [rbp-C8h]
  void *v51; // [rsp+40h] [rbp-C0h]
  re2::DFA *v52; // [rsp+48h] [rbp-B8h] BYREF
  void *v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  char v55; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v56; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v59; // [rsp+80h] [rbp-80h]
  void **v60; // [rsp+88h] [rbp-78h]
  re2::DFA *v61; // [rsp+90h] [rbp-70h] BYREF
  void *v62; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  char v64; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v65; // [rsp+B0h] [rbp-50h]
  _BYTE v66[8]; // [rsp+B8h] [rbp-48h] BYREF
  int *v67; // [rsp+C0h] [rbp-40h] BYREF
  void **v68; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v69[96]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v70; // [rsp+130h] [rbp+30h]
  int v71; // [rsp+138h] [rbp+38h]
  _BYTE v72[152]; // [rsp+148h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v50 = (struct re2::DFA::State *)v4;
  *(_QWORD *)v47 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v59 = v5;
  v6 = &v5[*(_QWORD *)(a2 + 8)];
  v7 = *(_QWORD *)this + 168LL;
  v58 = v7;
  v49 = 0LL;
  v43 = 0;
  v8 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v43 = 1;
    v49 = v6;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *(_DWORD *)(v4 + 8) - 1;
        for ( i = v9; i >= 0; --i )
        {
          v11 = *(_DWORD *)(*(_QWORD *)v4 + 4 * i);
          if ( v11 == -2 )
            break;
          re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v11);
        }
        v7 = v58;
      }
    }
  }
  if ( v6 != v5 )
  {
    while ( 1 )
    {
      if ( v8 == v4 )
      {
        v12 = v5 - v6;
        v13 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v14 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v6, v12);
        else
          v14 = *(_QWORD *)(v13 + 32) == 1LL
              ? (char *)memchr_0(v6, *(_DWORD *)(v13 + 40), v12)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v6, v12);
        v6 = (unsigned __int8 *)v14;
        if ( !v14 )
        {
          v6 = v5;
          break;
        }
      }
      v15 = v6;
      v57 = v6--;
      v46 = *v6;
      v16 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(*v6 + v7) + 16);
      if ( !v16 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v16 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v46);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v16 )
        {
          if ( byte_1804821D4
            && *(_QWORD *)v47
            && (unsigned __int64)&v6[-*(_QWORD *)v47] < 10LL * *((_QWORD *)this + 12)
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          *(_QWORD *)v47 = v6;
          v61 = this;
          if ( v4 > 2 )
          {
            v45 = 0;
            v64 = 0;
            v65 = 0LL;
            v63 = *(_QWORD *)(v4 + 8);
            v17 = (int)v63;
            v51 = operator new[](saturated_mul((int)v63, 4uLL));
            v62 = v51;
            memmove_0(v51, *(const void **)v4, 4 * v17);
          }
          else
          {
            v51 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v45 = 1;
            v64 = 1;
            v65 = v50;
          }
          v52 = this;
          if ( v8 > 2 )
          {
            v44 = 0;
            v55 = 0;
            v56 = 0LL;
            v54 = *(_QWORD *)(v8 + 8);
            v19 = (int)v54;
            v18 = operator new[](saturated_mul((int)v54, 4uLL));
            v53 = v18;
            memmove_0(v18, *(const void **)v8, 4 * v19);
          }
          else
          {
            v18 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            v44 = 1;
            v55 = 1;
            v56 = v8;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v50 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v61);
          if ( !v50 )
            goto LABEL_53;
          v21 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
          if ( !v21 )
            goto LABEL_53;
          v60 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v16 = re2::DFA::RunStateOnByte(this, v21, v46);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v16 )
          {
            v29 = LogMessage::LogMessage(
                    (LogMessage *)v66,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v29 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v66[0] )
              LogMessage::Flush((LogMessage *)v66);
            *(int **)((char *)&v67 + v67[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v66[v67[1] + 4] = v67[1] - 136;
            std::stringbuf::~stringbuf(&v68);
            std::ostream::~ostream<char,std::char_traits<char>>(v69);
            std::ios::~ios<char,std::char_traits<char>>(v72);
LABEL_53:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v44 )
              operator delete(v18, v20);
            if ( !v45 )
            {
              operator delete(v51, v20);
              return 0;
            }
            return 0;
          }
          if ( !v44 )
            operator delete(v18, v22);
          if ( !v45 )
            operator delete(v51, v22);
          v4 = (unsigned __int64)v50;
        }
        v15 = v57;
      }
      if ( (unsigned __int64)v16 <= 2 )
        goto LABEL_57;
      v8 = (unsigned __int64)v16;
      if ( (*((_DWORD *)v16 + 3) & 0x100) != 0 )
      {
        v43 = 1;
        v49 = v15;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v23 = *((_DWORD *)v16 + 2) - 1;
            for ( j = v23; j >= 0; --j )
            {
              v25 = *(_DWORD *)(*(_QWORD *)v16 + 4 * j);
              if ( v25 == -2 )
                break;
              re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v25);
            }
          }
        }
      }
      v5 = v59;
      if ( v6 == v59 )
        break;
      v7 = v58;
    }
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v26) = 256;
    v27 = *(_DWORD *)(*(_QWORD *)this + 20LL);
  }
  else
  {
    v26 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v27 = *(unsigned __int8 *)(*(_QWORD *)this + v26 + 168);
  }
  v48 = v26;
  v16 = *(struct re2::DFA::State **)(v8 + 8LL * v27 + 16);
  if ( !v16 )
  {
    v60 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v16 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v26);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v16 )
    {
      v52 = this;
      if ( v8 > 2 )
      {
        v55 = 0;
        v56 = 0LL;
        v54 = *(_QWORD *)(v8 + 8);
        v32 = (int)v54;
        v30 = operator new[](saturated_mul((int)v54, 4uLL));
        v53 = v30;
        memmove_0(v30, *(const void **)v8, 4 * v32);
        v31 = 0;
      }
      else
      {
        v30 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v31 = 1;
        v55 = 1;
        v56 = v8;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v34 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
      if ( !v34 )
      {
LABEL_71:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v31 )
          operator delete(v30, v33);
        return 0;
      }
      v60 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v16 = re2::DFA::RunStateOnByte(this, v34, v48);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v16 )
      {
        v66[0] = 0;
        v60 = (void **)&v67;
        v67 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v72);
        std::ostream::ostream(&v67, &v68, 0LL, 0LL);
        *(int **)((char *)&v67 + v67[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v66[v67[1] + 4] = v67[1] - 136;
        std::streambuf::streambuf(&v68);
        v68 = &std::stringbuf::`vftable';
        v70 = 0LL;
        v71 = 4;
        v36 = std::operator<<<std::char_traits<char>>(
                (__int64)&v67,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v37 = std::operator<<<std::char_traits<char>>(v36, (__int64)":");
        v38 = std::ostream::operator<<(v37, 1514LL);
        std::operator<<<std::char_traits<char>>(v38, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v67, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v66[0] )
          LogMessage::Flush((LogMessage *)v66);
        *(int **)((char *)&v67 + v67[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v66[v67[1] + 4] = v67[1] - 136;
        std::stringbuf::~stringbuf(&v68);
        std::ostream::~ostream<char,std::char_traits<char>>(v69);
        std::ios::~ios<char,std::char_traits<char>>(v72);
        goto LABEL_71;
      }
      if ( !v31 )
        operator delete(v30, v35);
    }
  }
  if ( (unsigned __int64)v16 <= 2 )
  {
LABEL_57:
    if ( v16 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v59;
      return 1;
    }
    v6 = v49;
    result = v43;
  }
  else
  {
    if ( (*((_DWORD *)v16 + 3) & 0x100) != 0 )
    {
      v39 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v40 = *((_DWORD *)v16 + 2) - 1;
          for ( k = v40; k >= 0; --k )
          {
            v42 = *(_DWORD *)(*(_QWORD *)v16 + 4 * k);
            if ( v42 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v42);
          }
        }
      }
    }
    else
    {
      v6 = v49;
      v39 = v43;
    }
    result = v39;
  }
  *(_QWORD *)(a2 + 64) = v6;
  return result;
}

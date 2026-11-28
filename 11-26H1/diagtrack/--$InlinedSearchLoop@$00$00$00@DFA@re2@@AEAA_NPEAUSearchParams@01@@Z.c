/*
 * XREFs of ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040
 * Callers:
 *     ?SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180214610 (-SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<1,1,1>(re2::DFA *this, __int64 a2)
{
  unsigned __int8 *v4; // r12
  struct re2::DFA::State *v5; // r13
  unsigned __int8 *v6; // rdi
  unsigned __int8 *v7; // rbx
  unsigned __int64 v8; // r15
  int v9; // eax
  __int64 i; // rbx
  signed int v11; // edx
  char result; // al
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  char *v15; // rax
  __int64 v16; // rax
  struct re2::DFA::State *v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rbx
  const struct std::nothrow_t *v20; // rdx
  struct re2::DFA::State *v21; // rbx
  const struct std::nothrow_t *v22; // rdx
  unsigned __int8 *v23; // rdx
  __int64 v24; // rax
  int v25; // ecx
  LogMessage *v26; // rax
  int v27; // eax
  __int64 j; // rdi
  signed int v29; // edx
  bool v30; // zf
  struct re2::DFA::State *v31; // r13
  void *v32; // rbx
  __int64 v33; // rbx
  const struct std::nothrow_t *v34; // rdx
  struct re2::DFA::State *v35; // r13
  const struct std::nothrow_t *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // r15
  int v41; // eax
  __int64 k; // rbx
  signed int v43; // edx
  char v44; // [rsp+20h] [rbp-E0h]
  char v45; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+21h] [rbp-DFh]
  int v47; // [rsp+24h] [rbp-DCh]
  void *v48; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v49; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v50; // [rsp+30h] [rbp-D0h]
  void *v51; // [rsp+30h] [rbp-D0h]
  re2::DFA *v52; // [rsp+38h] [rbp-C8h] BYREF
  void *v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  char v55; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v56; // [rsp+58h] [rbp-A8h]
  void *v57; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v58; // [rsp+68h] [rbp-98h]
  void **v59; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v60; // [rsp+78h] [rbp-88h]
  re2::DFA *v61; // [rsp+80h] [rbp-80h] BYREF
  void *v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h]
  char v64; // [rsp+98h] [rbp-68h]
  struct re2::DFA::State *v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  _BYTE v67[8]; // [rsp+B0h] [rbp-50h] BYREF
  int *v68; // [rsp+B8h] [rbp-48h] BYREF
  void **v69; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v70[96]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v71; // [rsp+128h] [rbp+28h]
  int v72; // [rsp+130h] [rbp+30h]
  _BYTE v73[144]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *(struct re2::DFA::State **)(a2 + 40);
  v6 = *(unsigned __int8 **)a2;
  v7 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v58 = v7;
  v60 = 0LL;
  v66 = *(_QWORD *)this + 168LL;
  v8 = (unsigned __int64)v5;
  if ( (*((_DWORD *)v5 + 3) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *((_DWORD *)v5 + 2) - 1;
        for ( i = v9; i >= 0; --i )
        {
          v11 = *(_DWORD *)(*(_QWORD *)v5 + 4 * i);
          if ( v11 == -2 )
            break;
          re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v11);
        }
      }
    }
    *(_QWORD *)(a2 + 64) = v6;
    return 1;
  }
  if ( v6 != v7 )
  {
    do
    {
      if ( (struct re2::DFA::State *)v8 == v5 )
      {
        v13 = v7 - v6;
        v14 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v15 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v6, v13);
        else
          v15 = *(_QWORD *)(v14 + 32) == 1LL
              ? (char *)memchr_0(v6, *(_DWORD *)(v14 + 40), v13)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v6, v13);
        v6 = (unsigned __int8 *)v15;
        if ( !v15 )
        {
          v6 = v7;
          break;
        }
      }
      v50 = v6;
      v16 = *v6;
      v47 = *v6++;
      v17 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(v16 + v66) + 16);
      if ( !v17 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v17 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v47);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v17 )
        {
          if ( byte_1804821D4
            && v60
            && v6 - v60 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v60 = v6;
          v61 = this;
          if ( (unsigned __int64)v5 > 2 )
          {
            v44 = 0;
            v64 = 0;
            v65 = 0LL;
            v63 = *((_QWORD *)v5 + 1);
            v18 = (int)v63;
            v48 = operator new[](saturated_mul((int)v63, 4uLL));
            v62 = v48;
            memmove_0(v48, *(const void **)v5, 4 * v18);
          }
          else
          {
            v48 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v44 = 1;
            v64 = 1;
            v65 = v5;
          }
          v52 = this;
          if ( v8 > 2 )
          {
            v46 = 0;
            v55 = 0;
            v56 = 0LL;
            v54 = *(_QWORD *)(v8 + 8);
            v19 = (int)v54;
            v57 = operator new[](saturated_mul((int)v54, 4uLL));
            v53 = v57;
            memmove_0(v57, *(const void **)v8, 4 * v19);
          }
          else
          {
            v57 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            v46 = 1;
            v55 = 1;
            v56 = v8;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v5 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v61);
          if ( !v5 )
            goto LABEL_45;
          v21 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
          if ( !v21 )
            goto LABEL_45;
          v59 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v17 = re2::DFA::RunStateOnByte(this, v21, v47);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v17 )
          {
            v26 = LogMessage::LogMessage(
                    (LogMessage *)v67,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v26 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v67[0] )
              LogMessage::Flush((LogMessage *)v67);
            *(int **)((char *)&v68 + v68[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v67[v68[1] + 4] = v68[1] - 136;
            std::stringbuf::~stringbuf(&v69);
            std::ostream::~ostream<char,std::char_traits<char>>(v70);
            std::ios::~ios<char,std::char_traits<char>>(v73);
LABEL_45:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v46 )
              operator delete(v57, v20);
            if ( !v44 )
            {
              operator delete(v48, v20);
              return 0;
            }
            return 0;
          }
          if ( !v46 )
            operator delete(v57, v22);
          if ( !v44 )
            operator delete(v48, v22);
        }
      }
      if ( (unsigned __int64)v17 <= 2 )
      {
        v30 = v17 == (struct re2::DFA::State *)1;
        goto LABEL_56;
      }
      v8 = (unsigned __int64)v17;
      if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v27 = *((_DWORD *)v17 + 2) - 1;
            for ( j = v27; j >= 0; --j )
            {
              v29 = *(_DWORD *)(*(_QWORD *)v17 + 4 * j);
              if ( v29 == -2 )
                break;
              re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v29);
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v50;
        return 1;
      }
      v7 = v58;
    }
    while ( v6 != v58 );
  }
  v23 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v24 = *(_QWORD *)this;
  if ( v23 == (unsigned __int8 *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 24)) )
  {
    LODWORD(v49) = 256;
    v25 = *(_DWORD *)(v24 + 20);
  }
  else
  {
    v49 = (unsigned __int8 *)*v23;
    v25 = v49[v24 + 168];
  }
  v31 = *(struct re2::DFA::State **)(v8 + 8LL * v25 + 16);
  if ( !v31 )
  {
    v59 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v31 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, (int)v49);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v31 )
    {
      v52 = this;
      if ( v8 > 2 )
      {
        v45 = 0;
        v55 = 0;
        v56 = 0LL;
        v54 = *(_QWORD *)(v8 + 8);
        v33 = (int)v54;
        v51 = operator new[](saturated_mul((int)v54, 4uLL));
        v53 = v51;
        memmove_0(v51, *(const void **)v8, 4 * v33);
        v32 = v51;
      }
      else
      {
        v32 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v45 = 1;
        v55 = 1;
        v56 = v8;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v35 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
      if ( !v35 )
      {
LABEL_70:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v45 )
          operator delete(v32, v34);
        return 0;
      }
      v59 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v31 = re2::DFA::RunStateOnByte(this, v35, (int)v49);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v31 )
      {
        v67[0] = 0;
        v59 = (void **)&v68;
        v68 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v73);
        std::ostream::ostream(&v68, &v69, 0LL, 0LL);
        *(int **)((char *)&v68 + v68[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v67[v68[1] + 4] = v68[1] - 136;
        std::streambuf::streambuf(&v69);
        v69 = &std::stringbuf::`vftable';
        v71 = 0LL;
        v72 = 4;
        v37 = std::operator<<<std::char_traits<char>>(
                (__int64)&v68,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v38 = std::operator<<<std::char_traits<char>>(v37, (__int64)":");
        v39 = std::ostream::operator<<(v38, 1514LL);
        std::operator<<<std::char_traits<char>>(v39, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v68, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v67[0] )
          LogMessage::Flush((LogMessage *)v67);
        *(int **)((char *)&v68 + v68[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v67[v68[1] + 4] = v68[1] - 136;
        std::stringbuf::~stringbuf(&v69);
        std::ostream::~ostream<char,std::char_traits<char>>(v70);
        std::ios::~ios<char,std::char_traits<char>>(v73);
        goto LABEL_70;
      }
      if ( !v45 )
        operator delete(v32, v36);
    }
  }
  if ( (unsigned __int64)v31 > 2 )
  {
    if ( (*((_DWORD *)v31 + 3) & 0x100) != 0 )
    {
      v40 = 1;
      v4 = v6;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v41 = *((_DWORD *)v31 + 2) - 1;
          for ( k = v41; k >= 0; --k )
          {
            v43 = *(_DWORD *)(*(_QWORD *)v31 + 4 * k);
            if ( v43 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v43);
          }
        }
      }
    }
    else
    {
      v40 = 0;
    }
    result = v40;
  }
  else
  {
    v30 = v31 == (struct re2::DFA::State *)1;
LABEL_56:
    if ( !v30 )
    {
      *(_QWORD *)(a2 + 64) = v58;
      return 1;
    }
    result = 0;
  }
  *(_QWORD *)(a2 + 64) = v4;
  return result;
}

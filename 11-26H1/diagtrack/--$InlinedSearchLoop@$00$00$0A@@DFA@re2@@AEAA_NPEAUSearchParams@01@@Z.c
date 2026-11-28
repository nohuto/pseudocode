/*
 * XREFs of ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800
 * Callers:
 *     ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180214600 (-SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<1,1,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int8 *v4; // r12
  struct re2::DFA::State *v5; // r13
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rdi
  unsigned __int64 v8; // r15
  int v9; // eax
  __int64 i; // rbx
  signed int v11; // edx
  char result; // al
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  char *v15; // rax
  struct re2::DFA::State *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbx
  const struct std::nothrow_t *v19; // rdx
  struct re2::DFA::State *v20; // rbx
  const struct std::nothrow_t *v21; // rdx
  int v22; // ecx
  LogMessage *v23; // rax
  int v24; // eax
  __int64 j; // rdi
  signed int v26; // edx
  bool v27; // zf
  struct re2::DFA::State *v28; // r13
  void *v29; // rbx
  __int64 v30; // rbx
  const struct std::nothrow_t *v31; // rdx
  struct re2::DFA::State *v32; // r13
  const struct std::nothrow_t *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // r15
  int v38; // eax
  __int64 k; // rbx
  signed int v40; // edx
  char v41; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+21h] [rbp-DFh]
  int v44; // [rsp+24h] [rbp-DCh]
  void *v45; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v46; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v47; // [rsp+30h] [rbp-D0h]
  void *v48; // [rsp+30h] [rbp-D0h]
  re2::DFA *v49; // [rsp+38h] [rbp-C8h] BYREF
  void *v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h]
  char v52; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v53; // [rsp+58h] [rbp-A8h]
  void *v54; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v55; // [rsp+68h] [rbp-98h]
  void **v56; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v57; // [rsp+78h] [rbp-88h]
  re2::DFA *v58; // [rsp+80h] [rbp-80h] BYREF
  void *v59; // [rsp+88h] [rbp-78h]
  __int64 v60; // [rsp+90h] [rbp-70h]
  char v61; // [rsp+98h] [rbp-68h]
  struct re2::DFA::State *v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  _BYTE v64[8]; // [rsp+B0h] [rbp-50h] BYREF
  int *v65; // [rsp+B8h] [rbp-48h] BYREF
  void **v66; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v67[96]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v68; // [rsp+128h] [rbp+28h]
  int v69; // [rsp+130h] [rbp+30h]
  _BYTE v70[144]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *(struct re2::DFA::State **)(a2 + 40);
  v57 = 0LL;
  v6 = *(unsigned __int8 **)a2;
  v55 = v6;
  v7 = &v6[*(_QWORD *)(a2 + 8)];
  v63 = *(_QWORD *)this + 168LL;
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
    *(_QWORD *)(a2 + 64) = v7;
    return 1;
  }
  if ( v7 != v6 )
  {
    do
    {
      if ( (struct re2::DFA::State *)v8 == v5 )
      {
        v13 = v6 - v7;
        v14 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v15 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v7, v13);
        else
          v15 = *(_QWORD *)(v14 + 32) == 1LL
              ? (char *)memchr_0(v7, *(_DWORD *)(v14 + 40), v13)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v7, v13);
        v7 = (unsigned __int8 *)v15;
        if ( !v15 )
        {
          v7 = v6;
          break;
        }
      }
      v47 = v7--;
      v44 = *v7;
      v16 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(*v7 + v63) + 16);
      if ( !v16 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v16 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v44);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v16 )
        {
          if ( byte_1804821D4
            && v57
            && v7 - v57 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v57 = v7;
          v58 = this;
          if ( (unsigned __int64)v5 > 2 )
          {
            v41 = 0;
            v61 = 0;
            v62 = 0LL;
            v60 = *((_QWORD *)v5 + 1);
            v17 = (int)v60;
            v45 = operator new[](saturated_mul((int)v60, 4uLL));
            v59 = v45;
            memmove_0(v45, *(const void **)v5, 4 * v17);
          }
          else
          {
            v45 = 0LL;
            v59 = 0LL;
            v60 = 0LL;
            v41 = 1;
            v61 = 1;
            v62 = v5;
          }
          v49 = this;
          if ( v8 > 2 )
          {
            v43 = 0;
            v52 = 0;
            v53 = 0LL;
            v51 = *(_QWORD *)(v8 + 8);
            v18 = (int)v51;
            v54 = operator new[](saturated_mul((int)v51, 4uLL));
            v50 = v54;
            memmove_0(v54, *(const void **)v8, 4 * v18);
          }
          else
          {
            v54 = 0LL;
            v50 = 0LL;
            v51 = 0LL;
            v43 = 1;
            v52 = 1;
            v53 = v8;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v5 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v58);
          if ( !v5 )
            goto LABEL_45;
          v20 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v49);
          if ( !v20 )
            goto LABEL_45;
          v56 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v16 = re2::DFA::RunStateOnByte(this, v20, v44);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v16 )
          {
            v23 = LogMessage::LogMessage(
                    (LogMessage *)v64,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v23 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v64[0] )
              LogMessage::Flush((LogMessage *)v64);
            *(int **)((char *)&v65 + v65[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v64[v65[1] + 4] = v65[1] - 136;
            std::stringbuf::~stringbuf(&v66);
            std::ostream::~ostream<char,std::char_traits<char>>(v67);
            std::ios::~ios<char,std::char_traits<char>>(v70);
LABEL_45:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v43 )
              operator delete(v54, v19);
            if ( !v41 )
            {
              operator delete(v45, v19);
              return 0;
            }
            return 0;
          }
          if ( !v43 )
            operator delete(v54, v21);
          if ( !v41 )
            operator delete(v45, v21);
        }
      }
      if ( (unsigned __int64)v16 <= 2 )
      {
        v27 = v16 == (struct re2::DFA::State *)1;
        goto LABEL_56;
      }
      v8 = (unsigned __int64)v16;
      if ( (*((_DWORD *)v16 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v24 = *((_DWORD *)v16 + 2) - 1;
            for ( j = v24; j >= 0; --j )
            {
              v26 = *(_DWORD *)(*(_QWORD *)v16 + 4 * j);
              if ( v26 == -2 )
                break;
              re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v26);
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v47;
        return 1;
      }
      v6 = v55;
    }
    while ( v7 != v55 );
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v46) = 256;
    v22 = *(_DWORD *)(*(_QWORD *)this + 20LL);
  }
  else
  {
    v46 = (unsigned __int8 *)*(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v22 = v46[*(_QWORD *)this + 168];
  }
  v28 = *(struct re2::DFA::State **)(v8 + 8LL * v22 + 16);
  if ( !v28 )
  {
    v56 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v28 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, (int)v46);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v28 )
    {
      v49 = this;
      if ( v8 > 2 )
      {
        v42 = 0;
        v52 = 0;
        v53 = 0LL;
        v51 = *(_QWORD *)(v8 + 8);
        v30 = (int)v51;
        v48 = operator new[](saturated_mul((int)v51, 4uLL));
        v50 = v48;
        memmove_0(v48, *(const void **)v8, 4 * v30);
        v29 = v48;
      }
      else
      {
        v29 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v42 = 1;
        v52 = 1;
        v53 = v8;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v32 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v49);
      if ( !v32 )
      {
LABEL_70:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v42 )
          operator delete(v29, v31);
        return 0;
      }
      v56 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v28 = re2::DFA::RunStateOnByte(this, v32, (int)v46);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v28 )
      {
        v64[0] = 0;
        v56 = (void **)&v65;
        v65 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v70);
        std::ostream::ostream(&v65, &v66, 0LL, 0LL);
        *(int **)((char *)&v65 + v65[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v64[v65[1] + 4] = v65[1] - 136;
        std::streambuf::streambuf(&v66);
        v66 = &std::stringbuf::`vftable';
        v68 = 0LL;
        v69 = 4;
        v34 = std::operator<<<std::char_traits<char>>(
                (__int64)&v65,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)":");
        v36 = std::ostream::operator<<(v35, 1514LL);
        std::operator<<<std::char_traits<char>>(v36, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v65, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v64[0] )
          LogMessage::Flush((LogMessage *)v64);
        *(int **)((char *)&v65 + v65[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v64[v65[1] + 4] = v65[1] - 136;
        std::stringbuf::~stringbuf(&v66);
        std::ostream::~ostream<char,std::char_traits<char>>(v67);
        std::ios::~ios<char,std::char_traits<char>>(v70);
        goto LABEL_70;
      }
      if ( !v42 )
        operator delete(v29, v33);
    }
  }
  if ( (unsigned __int64)v28 > 2 )
  {
    if ( (*((_DWORD *)v28 + 3) & 0x100) != 0 )
    {
      v37 = 1;
      v4 = v7;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v38 = *((_DWORD *)v28 + 2) - 1;
          for ( k = v38; k >= 0; --k )
          {
            v40 = *(_DWORD *)(*(_QWORD *)v28 + 4 * k);
            if ( v40 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v40);
          }
        }
      }
    }
    else
    {
      v37 = 0;
    }
    result = v37;
  }
  else
  {
    v27 = v28 == (struct re2::DFA::State *)1;
LABEL_56:
    if ( !v27 )
    {
      *(_QWORD *)(a2 + 64) = v55;
      return 1;
    }
    result = 0;
  }
  *(_QWORD *)(a2 + 64) = v4;
  return result;
}

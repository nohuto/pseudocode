/*
 * XREFs of ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0
 * Callers:
 *     ?SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145F0 (-SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<1,0,1>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // r13
  unsigned __int8 *v5; // rsi
  unsigned __int8 *v6; // rdi
  __int64 v7; // rbx
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 i; // rbx
  signed int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rax
  unsigned __int8 *v15; // rdx
  __int64 v16; // rax
  struct re2::DFA::State *v17; // rdi
  __int64 v18; // rbx
  void *v19; // r13
  __int64 v20; // rbx
  const struct std::nothrow_t *v21; // rdx
  struct re2::DFA::State *v22; // rbx
  const struct std::nothrow_t *v23; // rdx
  int v24; // eax
  __int64 j; // rbx
  signed int v26; // edx
  unsigned __int8 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r13
  int v30; // ecx
  char result; // al
  LogMessage *v32; // rax
  void *v33; // r13
  char v34; // bl
  __int64 v35; // rbx
  const struct std::nothrow_t *v36; // rdx
  struct re2::DFA::State *v37; // rdi
  const struct std::nothrow_t *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  char v42; // r12
  int v43; // eax
  __int64 k; // rbx
  signed int v45; // edx
  char v46; // [rsp+20h] [rbp-E0h]
  char v47; // [rsp+21h] [rbp-DFh]
  char v48; // [rsp+22h] [rbp-DEh]
  int v49; // [rsp+24h] [rbp-DCh]
  int v50[2]; // [rsp+28h] [rbp-D8h]
  int v51; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v52; // [rsp+30h] [rbp-D0h]
  struct re2::DFA::State *v53; // [rsp+38h] [rbp-C8h]
  void *v54; // [rsp+40h] [rbp-C0h]
  re2::DFA *v55; // [rsp+48h] [rbp-B8h] BYREF
  void *v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  char v58; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v59; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v62; // [rsp+80h] [rbp-80h]
  void **v63; // [rsp+88h] [rbp-78h]
  re2::DFA *v64; // [rsp+90h] [rbp-70h] BYREF
  void *v65; // [rsp+98h] [rbp-68h]
  __int64 v66; // [rsp+A0h] [rbp-60h]
  char v67; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v68; // [rsp+B0h] [rbp-50h]
  _BYTE v69[8]; // [rsp+B8h] [rbp-48h] BYREF
  int *v70; // [rsp+C0h] [rbp-40h] BYREF
  void **v71; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v72[96]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v73; // [rsp+130h] [rbp+30h]
  int v74; // [rsp+138h] [rbp+38h]
  _BYTE v75[152]; // [rsp+148h] [rbp+48h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v53 = (struct re2::DFA::State *)v4;
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v62 = v6;
  *(_QWORD *)v50 = 0LL;
  v7 = *(_QWORD *)this + 168LL;
  v61 = v7;
  v52 = 0LL;
  v46 = 0;
  v8 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v46 = 1;
    v52 = v5;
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
        v7 = v61;
      }
    }
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      if ( v8 == v4 )
      {
        v12 = v6 - v5;
        v13 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v14 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v5, v12);
        else
          v14 = *(_QWORD *)(v13 + 32) == 1LL
              ? (char *)memchr_0(v5, *(_DWORD *)(v13 + 40), v12)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v5, v12);
        v5 = (unsigned __int8 *)v14;
        if ( !v14 )
        {
          v5 = v6;
          break;
        }
      }
      v15 = v5;
      v60 = v5;
      v16 = *v5;
      v49 = *v5++;
      v17 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(v16 + v7) + 16);
      if ( !v17 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v17 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v49);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v17 )
        {
          if ( byte_1804821D4
            && *(_QWORD *)v50
            && (unsigned __int64)&v5[-*(_QWORD *)v50] < 10LL * *((_QWORD *)this + 12)
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          *(_QWORD *)v50 = v5;
          v64 = this;
          if ( v4 > 2 )
          {
            v48 = 0;
            v67 = 0;
            v68 = 0LL;
            v66 = *(_QWORD *)(v4 + 8);
            v18 = (int)v66;
            v54 = operator new[](saturated_mul((int)v66, 4uLL));
            v65 = v54;
            memmove_0(v54, *(const void **)v4, 4 * v18);
          }
          else
          {
            v54 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
            v48 = 1;
            v67 = 1;
            v68 = v53;
          }
          v55 = this;
          if ( v8 > 2 )
          {
            v47 = 0;
            v58 = 0;
            v59 = 0LL;
            v57 = *(_QWORD *)(v8 + 8);
            v20 = (int)v57;
            v19 = operator new[](saturated_mul((int)v57, 4uLL));
            v56 = v19;
            memmove_0(v19, *(const void **)v8, 4 * v20);
          }
          else
          {
            v19 = 0LL;
            v56 = 0LL;
            v57 = 0LL;
            v47 = 1;
            v58 = 1;
            v59 = v8;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v53 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v64);
          if ( !v53 )
            goto LABEL_53;
          v22 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v55);
          if ( !v22 )
            goto LABEL_53;
          v63 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v17 = re2::DFA::RunStateOnByte(this, v22, v49);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v17 )
          {
            v32 = LogMessage::LogMessage(
                    (LogMessage *)v69,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v32 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v69[0] )
              LogMessage::Flush((LogMessage *)v69);
            *(int **)((char *)&v70 + v70[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v69[v70[1] + 4] = v70[1] - 136;
            std::stringbuf::~stringbuf(&v71);
            std::ostream::~ostream<char,std::char_traits<char>>(v72);
            std::ios::~ios<char,std::char_traits<char>>(v75);
LABEL_53:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v47 )
              operator delete(v19, v21);
            if ( !v48 )
            {
              operator delete(v54, v21);
              return 0;
            }
            return 0;
          }
          if ( !v47 )
            operator delete(v19, v23);
          if ( !v48 )
            operator delete(v54, v23);
          v4 = (unsigned __int64)v53;
        }
        v15 = v60;
      }
      if ( (unsigned __int64)v17 <= 2 )
        goto LABEL_57;
      v8 = (unsigned __int64)v17;
      if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
      {
        v46 = 1;
        v52 = v15;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v24 = *((_DWORD *)v17 + 2) - 1;
            for ( j = v24; j >= 0; --j )
            {
              v26 = *(_DWORD *)(*(_QWORD *)v17 + 4 * j);
              if ( v26 == -2 )
                break;
              re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v26);
            }
          }
        }
      }
      v6 = v62;
      if ( v5 == v62 )
        break;
      v7 = v61;
    }
  }
  v27 = (unsigned __int8 *)(*(_QWORD *)(a2 + 8) + *(_QWORD *)a2);
  v28 = *(_QWORD *)this;
  if ( v27 == (unsigned __int8 *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 24)) )
  {
    LODWORD(v29) = 256;
    v30 = *(_DWORD *)(v28 + 20);
  }
  else
  {
    v29 = *v27;
    v30 = *(unsigned __int8 *)(v28 + v29 + 168);
  }
  v51 = v29;
  v17 = *(struct re2::DFA::State **)(v8 + 8LL * v30 + 16);
  if ( !v17 )
  {
    v63 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v17 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v29);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v17 )
    {
      v55 = this;
      if ( v8 > 2 )
      {
        v58 = 0;
        v59 = 0LL;
        v57 = *(_QWORD *)(v8 + 8);
        v35 = (int)v57;
        v33 = operator new[](saturated_mul((int)v57, 4uLL));
        v56 = v33;
        memmove_0(v33, *(const void **)v8, 4 * v35);
        v34 = 0;
      }
      else
      {
        v33 = 0LL;
        v56 = 0LL;
        v57 = 0LL;
        v34 = 1;
        v58 = 1;
        v59 = v8;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v37 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v55);
      if ( !v37 )
      {
LABEL_71:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v34 )
          operator delete(v33, v36);
        return 0;
      }
      v63 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v17 = re2::DFA::RunStateOnByte(this, v37, v51);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v17 )
      {
        v69[0] = 0;
        v63 = (void **)&v70;
        v70 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v75);
        std::ostream::ostream(&v70, &v71, 0LL, 0LL);
        *(int **)((char *)&v70 + v70[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v69[v70[1] + 4] = v70[1] - 136;
        std::streambuf::streambuf(&v71);
        v71 = &std::stringbuf::`vftable';
        v73 = 0LL;
        v74 = 4;
        v39 = std::operator<<<std::char_traits<char>>(
                (__int64)&v70,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v40 = std::operator<<<std::char_traits<char>>(v39, (__int64)":");
        v41 = std::ostream::operator<<(v40, 1514LL);
        std::operator<<<std::char_traits<char>>(v41, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v70, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v69[0] )
          LogMessage::Flush((LogMessage *)v69);
        *(int **)((char *)&v70 + v70[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v69[v70[1] + 4] = v70[1] - 136;
        std::stringbuf::~stringbuf(&v71);
        std::ostream::~ostream<char,std::char_traits<char>>(v72);
        std::ios::~ios<char,std::char_traits<char>>(v75);
        goto LABEL_71;
      }
      if ( !v34 )
        operator delete(v33, v38);
    }
  }
  if ( (unsigned __int64)v17 <= 2 )
  {
LABEL_57:
    if ( v17 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v62;
      return 1;
    }
    v5 = v52;
    result = v46;
  }
  else
  {
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v42 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v43 = *((_DWORD *)v17 + 2) - 1;
          for ( k = v43; k >= 0; --k )
          {
            v45 = *(_DWORD *)(*(_QWORD *)v17 + 4 * k);
            if ( v45 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v45);
          }
        }
      }
    }
    else
    {
      v5 = v52;
      v42 = v46;
    }
    result = v42;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return result;
}

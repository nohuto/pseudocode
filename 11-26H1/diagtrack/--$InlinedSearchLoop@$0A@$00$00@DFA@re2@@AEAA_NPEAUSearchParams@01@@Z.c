/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020FF30
 * Callers:
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145D0 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?insert@?$SparseSetT@X@re2@@QEAAPEAHH@Z @ 0x18020C2C0 (-insert@-$SparseSetT@X@re2@@QEAAPEAHH@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180213700 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802137B0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=14
char __fastcall re2::DFA::InlinedSearchLoop<0,1,1>(re2::DFA *this, unsigned __int8 **a2)
{
  unsigned __int8 *v4; // r14
  struct re2::DFA::State *v5; // r12
  unsigned __int8 *v6; // r13
  unsigned __int8 *v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  int v10; // eax
  __int64 i; // rbx
  signed int v12; // edx
  char result; // al
  __int64 v14; // rax
  struct re2::DFA::State *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rbx
  const struct std::nothrow_t *v18; // rdx
  struct re2::DFA::State *v19; // rbx
  const struct std::nothrow_t *v20; // rdx
  LogMessage *v21; // rax
  int v22; // eax
  __int64 j; // rsi
  signed int v24; // edx
  bool v25; // zf
  unsigned __int8 *v26; // rdx
  __int64 v27; // rax
  int v28; // ecx
  struct re2::DFA::State *v29; // r12
  void *v30; // rbx
  __int64 v31; // rbx
  const struct std::nothrow_t *v32; // rdx
  struct re2::DFA::State *v33; // r12
  const struct std::nothrow_t *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  char v38; // r15
  int v39; // eax
  __int64 k; // rbx
  signed int v41; // edx
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+20h] [rbp-E0h]
  char v44; // [rsp+21h] [rbp-DFh]
  int v45; // [rsp+24h] [rbp-DCh]
  void *v46; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v47; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v48; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v49; // [rsp+38h] [rbp-C8h]
  void *v50; // [rsp+38h] [rbp-C8h]
  re2::DFA *v51; // [rsp+40h] [rbp-C0h] BYREF
  void *v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+50h] [rbp-B0h]
  char v54; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v55; // [rsp+60h] [rbp-A0h]
  void *v56; // [rsp+68h] [rbp-98h]
  void **v57; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v58; // [rsp+78h] [rbp-88h]
  re2::DFA *v59; // [rsp+80h] [rbp-80h] BYREF
  void *v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  char v62; // [rsp+98h] [rbp-68h]
  struct re2::DFA::State *v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  _BYTE v65[8]; // [rsp+B0h] [rbp-50h] BYREF
  int *v66; // [rsp+B8h] [rbp-48h] BYREF
  void **v67; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v68[96]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v69; // [rsp+128h] [rbp+28h]
  int v70; // [rsp+130h] [rbp+30h]
  _BYTE v71[144]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = (struct re2::DFA::State *)a2[5];
  v6 = *a2;
  v7 = &a2[1][(_QWORD)*a2];
  v48 = v7;
  v58 = 0LL;
  v8 = *(_QWORD *)this + 168LL;
  v64 = v8;
  v9 = (unsigned __int64)v5;
  if ( (*((_DWORD *)v5 + 3) & 0x100) != 0 )
  {
    if ( a2[9] )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *((_DWORD *)v5 + 2) - 1;
        for ( i = v10; i >= 0; --i )
        {
          v12 = *(_DWORD *)(*(_QWORD *)v5 + 4 * i);
          if ( v12 == -2 )
            break;
          re2::SparseSetT<void>::insert((int *)a2[9], v12);
        }
      }
    }
    a2[8] = v6;
    return 1;
  }
  if ( v6 != v7 )
  {
    while ( 1 )
    {
      v49 = v6;
      v14 = *v6;
      v45 = *v6++;
      v15 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(v14 + v8) + 16);
      if ( !v15 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v15 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v45);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v15 )
        {
          if ( byte_1804821D4
            && v58
            && v6 - v58 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *((_BYTE *)a2 + 56) = 1;
            return 0;
          }
          v58 = v6;
          v59 = this;
          if ( (unsigned __int64)v5 > 2 )
          {
            v42 = 0;
            v62 = 0;
            v63 = 0LL;
            v61 = *((_QWORD *)v5 + 1);
            v16 = (int)v61;
            v46 = operator new[](saturated_mul((int)v61, 4uLL));
            v60 = v46;
            memmove_0(v46, *(const void **)v5, 4 * v16);
          }
          else
          {
            v46 = 0LL;
            v60 = 0LL;
            v61 = 0LL;
            v42 = 1;
            v62 = 1;
            v63 = v5;
          }
          v51 = this;
          if ( v9 > 2 )
          {
            v44 = 0;
            v54 = 0;
            v55 = 0LL;
            v53 = *(_QWORD *)(v9 + 8);
            v17 = (int)v53;
            v56 = operator new[](saturated_mul((int)v53, 4uLL));
            v52 = v56;
            memmove_0(v56, *(const void **)v9, 4 * v17);
          }
          else
          {
            v56 = 0LL;
            v52 = 0LL;
            v53 = 0LL;
            v44 = 1;
            v54 = 1;
            v55 = v9;
          }
          re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
          v5 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v59);
          if ( !v5 )
            goto LABEL_37;
          v19 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v51);
          if ( !v19 )
            goto LABEL_37;
          v57 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v15 = re2::DFA::RunStateOnByte(this, v19, v45);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v15 )
          {
            v21 = LogMessage::LogMessage(
                    (LogMessage *)v65,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v21 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v65[0] )
              LogMessage::Flush((LogMessage *)v65);
            *(int **)((char *)&v66 + v66[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v65[v66[1] + 4] = v66[1] - 136;
            std::stringbuf::~stringbuf(&v67);
            std::ostream::~ostream<char,std::char_traits<char>>(v68);
            std::ios::~ios<char,std::char_traits<char>>(v71);
LABEL_37:
            *((_BYTE *)a2 + 56) = 1;
            if ( !v44 )
              operator delete(v56, v18);
            if ( !v42 )
            {
              operator delete(v46, v18);
              return 0;
            }
            return 0;
          }
          if ( !v44 )
            operator delete(v56, v20);
          if ( !v42 )
            operator delete(v46, v20);
        }
        v7 = v48;
      }
      if ( (unsigned __int64)v15 <= 2 )
      {
        v25 = v15 == (struct re2::DFA::State *)1;
        goto LABEL_48;
      }
      v9 = (unsigned __int64)v15;
      if ( (*((_DWORD *)v15 + 3) & 0x100) != 0 )
      {
        if ( a2[9] )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v22 = *((_DWORD *)v15 + 2) - 1;
            for ( j = v22; j >= 0; --j )
            {
              v24 = *(_DWORD *)(*(_QWORD *)v15 + 4 * j);
              if ( v24 == -2 )
                break;
              re2::SparseSetT<void>::insert((int *)a2[9], v24);
            }
          }
        }
        a2[8] = v49;
        return 1;
      }
      if ( v6 == v7 )
        break;
      v8 = v64;
    }
  }
  v26 = &a2[1][(_QWORD)*a2];
  v27 = *(_QWORD *)this;
  if ( v26 == &a2[3][(_QWORD)a2[2]] )
  {
    LODWORD(v47) = 256;
    v28 = *(_DWORD *)(v27 + 20);
  }
  else
  {
    v47 = (unsigned __int8 *)*v26;
    v28 = v47[v27 + 168];
  }
  v29 = *(struct re2::DFA::State **)(v9 + 8LL * v28 + 16);
  if ( !v29 )
  {
    v57 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v29 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v47);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v29 )
    {
      v51 = this;
      if ( v9 > 2 )
      {
        v43 = 0;
        v54 = 0;
        v55 = 0LL;
        v53 = *(_QWORD *)(v9 + 8);
        v31 = (int)v53;
        v50 = operator new[](saturated_mul((int)v53, 4uLL));
        v52 = v50;
        memmove_0(v50, *(const void **)v9, 4 * v31);
        v30 = v50;
      }
      else
      {
        v30 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v43 = 1;
        v54 = 1;
        v55 = v9;
      }
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
      v33 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v51);
      if ( !v33 )
      {
LABEL_64:
        *((_BYTE *)a2 + 56) = 1;
        if ( !v43 )
          operator delete(v30, v32);
        return 0;
      }
      v57 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v29 = re2::DFA::RunStateOnByte(this, v33, (int)v47);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v29 )
      {
        v65[0] = 0;
        v57 = (void **)&v66;
        v66 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v71);
        std::ostream::ostream(&v66, &v67, 0LL, 0LL);
        *(int **)((char *)&v66 + v66[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v65[v66[1] + 4] = v66[1] - 136;
        std::streambuf::streambuf(&v67);
        v67 = &std::stringbuf::`vftable';
        v69 = 0LL;
        v70 = 4;
        v35 = std::operator<<<std::char_traits<char>>(
                (__int64)&v66,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v36 = std::operator<<<std::char_traits<char>>(v35, (__int64)":");
        v37 = std::ostream::operator<<(v36, 1514LL);
        std::operator<<<std::char_traits<char>>(v37, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v66, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v65[0] )
          LogMessage::Flush((LogMessage *)v65);
        *(int **)((char *)&v66 + v66[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v65[v66[1] + 4] = v66[1] - 136;
        std::stringbuf::~stringbuf(&v67);
        std::ostream::~ostream<char,std::char_traits<char>>(v68);
        std::ios::~ios<char,std::char_traits<char>>(v71);
        goto LABEL_64;
      }
      if ( !v43 )
        operator delete(v30, v34);
    }
    v7 = v48;
  }
  if ( (unsigned __int64)v29 > 2 )
  {
    if ( (*((_DWORD *)v29 + 3) & 0x100) != 0 )
    {
      v38 = 1;
      v4 = v6;
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v39 = *((_DWORD *)v29 + 2) - 1;
          for ( k = v39; k >= 0; --k )
          {
            v41 = *(_DWORD *)(*(_QWORD *)v29 + 4 * k);
            if ( v41 == -2 )
              break;
            re2::SparseSetT<void>::insert((int *)a2[9], v41);
          }
        }
      }
    }
    else
    {
      v38 = 0;
    }
    result = v38;
  }
  else
  {
    v25 = v29 == (struct re2::DFA::State *)1;
LABEL_48:
    if ( !v25 )
    {
      a2[8] = v7;
      return 1;
    }
    result = 0;
  }
  a2[8] = v4;
  return result;
}

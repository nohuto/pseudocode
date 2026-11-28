/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210690
 * Callers:
 *     ?SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145C0 (-SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,1,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int8 *v4; // r14
  struct re2::DFA::State *v5; // r12
  unsigned __int8 *v6; // rdx
  unsigned __int8 *v7; // r13
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  int v10; // eax
  __int64 i; // rbx
  signed int v12; // edx
  char result; // al
  struct re2::DFA::State *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  const struct std::nothrow_t *v17; // rdx
  struct re2::DFA::State *v18; // rbx
  const struct std::nothrow_t *v19; // rdx
  LogMessage *v20; // rax
  int v21; // eax
  __int64 j; // rsi
  signed int v23; // edx
  bool v24; // zf
  int v25; // ecx
  struct re2::DFA::State *v26; // r12
  void *v27; // rbx
  __int64 v28; // rbx
  const struct std::nothrow_t *v29; // rdx
  struct re2::DFA::State *v30; // r12
  const struct std::nothrow_t *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // r15
  int v36; // eax
  __int64 k; // rbx
  signed int v38; // edx
  char v39; // [rsp+20h] [rbp-E0h]
  char v40; // [rsp+20h] [rbp-E0h]
  char v41; // [rsp+21h] [rbp-DFh]
  int v42; // [rsp+24h] [rbp-DCh]
  void *v43; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v44; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v45; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v46; // [rsp+38h] [rbp-C8h]
  void *v47; // [rsp+38h] [rbp-C8h]
  re2::DFA *v48; // [rsp+40h] [rbp-C0h] BYREF
  void *v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  char v51; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v52; // [rsp+60h] [rbp-A0h]
  void *v53; // [rsp+68h] [rbp-98h]
  void **v54; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v55; // [rsp+78h] [rbp-88h]
  re2::DFA *v56; // [rsp+80h] [rbp-80h] BYREF
  void *v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  char v59; // [rsp+98h] [rbp-68h]
  struct re2::DFA::State *v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  _BYTE v62[8]; // [rsp+B0h] [rbp-50h] BYREF
  int *v63; // [rsp+B8h] [rbp-48h] BYREF
  void **v64; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v65[96]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v66; // [rsp+128h] [rbp+28h]
  int v67; // [rsp+130h] [rbp+30h]
  _BYTE v68[144]; // [rsp+140h] [rbp+40h] BYREF

  v4 = 0LL;
  v5 = *(struct re2::DFA::State **)(a2 + 40);
  v55 = 0LL;
  v6 = *(unsigned __int8 **)a2;
  v45 = v6;
  v7 = &v6[*(_QWORD *)(a2 + 8)];
  v8 = *(_QWORD *)this + 168LL;
  v61 = v8;
  v9 = (unsigned __int64)v5;
  if ( (*((_DWORD *)v5 + 3) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *((_DWORD *)v5 + 2) - 1;
        for ( i = v10; i >= 0; --i )
        {
          v12 = *(_DWORD *)(*(_QWORD *)v5 + 4 * i);
          if ( v12 == -2 )
            break;
          re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v12);
        }
      }
    }
    *(_QWORD *)(a2 + 64) = v7;
    return 1;
  }
  if ( v7 != v6 )
  {
    while ( 1 )
    {
      v46 = v7--;
      v42 = *v7;
      v14 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(*v7 + v8) + 16);
      if ( !v14 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v14 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v42);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v14 )
        {
          if ( byte_1804821D4
            && v55
            && v7 - v55 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v55 = v7;
          v56 = this;
          if ( (unsigned __int64)v5 > 2 )
          {
            v39 = 0;
            v59 = 0;
            v60 = 0LL;
            v58 = *((_QWORD *)v5 + 1);
            v15 = (int)v58;
            v43 = operator new[](saturated_mul((int)v58, 4uLL));
            v57 = v43;
            memmove_0(v43, *(const void **)v5, 4 * v15);
          }
          else
          {
            v43 = 0LL;
            v57 = 0LL;
            v58 = 0LL;
            v39 = 1;
            v59 = 1;
            v60 = v5;
          }
          v48 = this;
          if ( v9 > 2 )
          {
            v41 = 0;
            v51 = 0;
            v52 = 0LL;
            v50 = *(_QWORD *)(v9 + 8);
            v16 = (int)v50;
            v53 = operator new[](saturated_mul((int)v50, 4uLL));
            v49 = v53;
            memmove_0(v53, *(const void **)v9, 4 * v16);
          }
          else
          {
            v53 = 0LL;
            v49 = 0LL;
            v50 = 0LL;
            v41 = 1;
            v51 = 1;
            v52 = v9;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v5 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v56);
          if ( !v5 )
            goto LABEL_37;
          v18 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v48);
          if ( !v18 )
            goto LABEL_37;
          v54 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v14 = re2::DFA::RunStateOnByte(this, v18, v42);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v14 )
          {
            v20 = LogMessage::LogMessage(
                    (LogMessage *)v62,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v20 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v62[0] )
              LogMessage::Flush((LogMessage *)v62);
            *(int **)((char *)&v63 + v63[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v62[v63[1] + 4] = v63[1] - 136;
            std::stringbuf::~stringbuf(&v64);
            std::ostream::~ostream<char,std::char_traits<char>>(v65);
            std::ios::~ios<char,std::char_traits<char>>(v68);
LABEL_37:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v41 )
              operator delete(v53, v17);
            if ( !v39 )
            {
              operator delete(v43, v17);
              return 0;
            }
            return 0;
          }
          if ( !v41 )
            operator delete(v53, v19);
          if ( !v39 )
            operator delete(v43, v19);
        }
        v6 = v45;
      }
      if ( (unsigned __int64)v14 <= 2 )
      {
        v24 = v14 == (struct re2::DFA::State *)1;
        goto LABEL_48;
      }
      v9 = (unsigned __int64)v14;
      if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v21 = *((_DWORD *)v14 + 2) - 1;
            for ( j = v21; j >= 0; --j )
            {
              v23 = *(_DWORD *)(*(_QWORD *)v14 + 4 * j);
              if ( v23 == -2 )
                break;
              re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v23);
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v46;
        return 1;
      }
      if ( v7 == v6 )
        break;
      v8 = v61;
    }
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v44) = 256;
    v25 = *(_DWORD *)(*(_QWORD *)this + 20LL);
  }
  else
  {
    v44 = (unsigned __int8 *)*(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v25 = v44[*(_QWORD *)this + 168];
  }
  v26 = *(struct re2::DFA::State **)(v9 + 8LL * v25 + 16);
  if ( !v26 )
  {
    v54 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v26 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v44);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v26 )
    {
      v48 = this;
      if ( v9 > 2 )
      {
        v40 = 0;
        v51 = 0;
        v52 = 0LL;
        v50 = *(_QWORD *)(v9 + 8);
        v28 = (int)v50;
        v47 = operator new[](saturated_mul((int)v50, 4uLL));
        v49 = v47;
        memmove_0(v47, *(const void **)v9, 4 * v28);
        v27 = v47;
      }
      else
      {
        v27 = 0LL;
        v49 = 0LL;
        v50 = 0LL;
        v40 = 1;
        v51 = 1;
        v52 = v9;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v30 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v48);
      if ( !v30 )
      {
LABEL_64:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v40 )
          operator delete(v27, v29);
        return 0;
      }
      v54 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v26 = re2::DFA::RunStateOnByte(this, v30, (int)v44);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v26 )
      {
        v62[0] = 0;
        v54 = (void **)&v63;
        v63 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v68);
        std::ostream::ostream(&v63, &v64, 0LL, 0LL);
        *(int **)((char *)&v63 + v63[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v62[v63[1] + 4] = v63[1] - 136;
        std::streambuf::streambuf(&v64);
        v64 = &std::stringbuf::`vftable';
        v66 = 0LL;
        v67 = 4;
        v32 = std::operator<<<std::char_traits<char>>(
                (__int64)&v63,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v33 = std::operator<<<std::char_traits<char>>(v32, (__int64)":");
        v34 = std::ostream::operator<<(v33, 1514LL);
        std::operator<<<std::char_traits<char>>(v34, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v63, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v62[0] )
          LogMessage::Flush((LogMessage *)v62);
        *(int **)((char *)&v63 + v63[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v62[v63[1] + 4] = v63[1] - 136;
        std::stringbuf::~stringbuf(&v64);
        std::ostream::~ostream<char,std::char_traits<char>>(v65);
        std::ios::~ios<char,std::char_traits<char>>(v68);
        goto LABEL_64;
      }
      if ( !v40 )
        operator delete(v27, v31);
    }
    v6 = v45;
  }
  if ( (unsigned __int64)v26 > 2 )
  {
    if ( (*((_DWORD *)v26 + 3) & 0x100) != 0 )
    {
      v35 = 1;
      v4 = v7;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v36 = *((_DWORD *)v26 + 2) - 1;
          for ( k = v36; k >= 0; --k )
          {
            v38 = *(_DWORD *)(*(_QWORD *)v26 + 4 * k);
            if ( v38 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v38);
          }
        }
      }
    }
    else
    {
      v35 = 0;
    }
    result = v35;
  }
  else
  {
    v24 = v26 == (struct re2::DFA::State *)1;
LABEL_48:
    if ( !v24 )
    {
      *(_QWORD *)(a2 + 64) = v6;
      return 1;
    }
    result = 0;
  }
  *(_QWORD *)(a2 + 64) = v4;
  return result;
}

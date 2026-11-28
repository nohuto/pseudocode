/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180211560
 * Callers:
 *     ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145A0 (-SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,0,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // r13
  unsigned __int8 *v5; // r8
  unsigned __int8 *v6; // r12
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rbx
  signed int v11; // edx
  unsigned __int8 *v12; // rdx
  struct re2::DFA::State *v13; // rdi
  __int64 v14; // rbx
  void *v15; // r12
  char v16; // r13
  __int64 v17; // rbx
  const struct std::nothrow_t *v18; // rdx
  struct re2::DFA::State *v19; // rbx
  const struct std::nothrow_t *v20; // rdx
  int v21; // eax
  __int64 v22; // rbx
  signed int v23; // edx
  char result; // al
  LogMessage *v25; // rax
  __int64 v26; // r13
  int v27; // ecx
  struct re2::DFA::State *v28; // rdi
  void *v29; // r13
  char v30; // bl
  __int64 v31; // rbx
  const struct std::nothrow_t *v32; // rdx
  struct re2::DFA::State *v33; // rdi
  const struct std::nothrow_t *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  char v38; // r15
  int v39; // eax
  __int64 i; // rbx
  signed int v41; // edx
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+21h] [rbp-DFh]
  int v44; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v45; // [rsp+28h] [rbp-D8h]
  int v46[2]; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v48; // [rsp+38h] [rbp-C8h]
  re2::DFA *v49; // [rsp+40h] [rbp-C0h] BYREF
  void *v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  char v52; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v53; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v54; // [rsp+68h] [rbp-98h]
  void *v55; // [rsp+70h] [rbp-90h]
  struct re2::DFA::State *v56; // [rsp+78h] [rbp-88h]
  void **v57; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v58; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v59; // [rsp+90h] [rbp-70h]
  re2::DFA *v60; // [rsp+98h] [rbp-68h] BYREF
  void *v61; // [rsp+A0h] [rbp-60h]
  __int64 v62; // [rsp+A8h] [rbp-58h]
  char v63; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v64; // [rsp+B8h] [rbp-48h]
  _BYTE v65[8]; // [rsp+C0h] [rbp-40h] BYREF
  int *v66; // [rsp+C8h] [rbp-38h] BYREF
  void **v67; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[96]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v69; // [rsp+138h] [rbp+38h]
  int v70; // [rsp+140h] [rbp+40h]
  _BYTE v71[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v58 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v45 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v7 = *(_QWORD *)this + 168LL;
  *(_QWORD *)v46 = v7;
  v48 = 0LL;
  v42 = 0;
  v8 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v42 = 1;
    v48 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *(_DWORD *)(v4 + 8) - 1;
        v10 = v9;
        if ( v9 >= 0 )
        {
          do
          {
            v11 = *(_DWORD *)(*(_QWORD *)v4 + 4 * v10);
            if ( v11 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v11);
            --v10;
          }
          while ( v10 >= 0 );
          v5 = v45;
          v7 = *(_QWORD *)v46;
        }
      }
    }
  }
  if ( v6 != v5 )
  {
    while ( 1 )
    {
      v12 = v6;
      v54 = v6--;
      v59 = v6;
      v44 = *v6;
      v13 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(*v6 + v7) + 16);
      if ( !v13 )
      {
        v56 = (re2::DFA *)((char *)this + 16);
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v13 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v44);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v13 )
        {
          if ( byte_1804821D4
            && v58
            && v6 - v58 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v58 = v6;
          v60 = this;
          if ( v4 > 2 )
          {
            v43 = 0;
            v63 = 0;
            v64 = 0LL;
            v62 = *(_QWORD *)(v4 + 8);
            v14 = (int)v62;
            v55 = operator new[](saturated_mul((int)v62, 4uLL));
            v61 = v55;
            memmove_0(v55, *(const void **)v4, 4 * v14);
          }
          else
          {
            v55 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            v43 = 1;
            v63 = 1;
            v64 = v4;
          }
          v49 = this;
          if ( v8 > 2 )
          {
            v16 = 0;
            v52 = 0;
            v53 = 0LL;
            v51 = *(_QWORD *)(v8 + 8);
            v17 = (int)v51;
            v15 = operator new[](saturated_mul((int)v51, 4uLL));
            v50 = v15;
            memmove_0(v15, *(const void **)v8, 4 * v17);
          }
          else
          {
            v15 = 0LL;
            v50 = 0LL;
            v51 = 0LL;
            v16 = 1;
            v52 = 1;
            v53 = v8;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v56 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v60);
          if ( !v56 )
            goto LABEL_44;
          v19 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v49);
          if ( !v19 )
            goto LABEL_44;
          v57 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v13 = re2::DFA::RunStateOnByte(this, v19, v44);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v13 )
          {
            v25 = LogMessage::LogMessage(
                    (LogMessage *)v65,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v25 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v65[0] )
              LogMessage::Flush((LogMessage *)v65);
            *(int **)((char *)&v66 + v66[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v65[v66[1] + 4] = v66[1] - 136;
            std::stringbuf::~stringbuf(&v67);
            std::ostream::~ostream<char,std::char_traits<char>>(v68);
            std::ios::~ios<char,std::char_traits<char>>(v71);
LABEL_44:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v16 )
              operator delete(v15, v18);
            if ( !v43 )
            {
              operator delete(v55, v18);
              return 0;
            }
            return 0;
          }
          if ( !v16 )
            operator delete(v15, v20);
          if ( !v43 )
            operator delete(v55, v20);
          v4 = (unsigned __int64)v56;
          v6 = v59;
        }
        v12 = v54;
        v5 = v45;
      }
      if ( (unsigned __int64)v13 <= 2 )
        break;
      v8 = (unsigned __int64)v13;
      if ( (*((_DWORD *)v13 + 3) & 0x100) != 0 )
      {
        v42 = 1;
        v48 = v12;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v21 = *((_DWORD *)v13 + 2) - 1;
            v22 = v21;
            if ( v21 >= 0 )
            {
              do
              {
                v23 = *(_DWORD *)(*(_QWORD *)v13 + 4 * v22);
                if ( v23 == -2 )
                  break;
                re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v23);
                --v22;
              }
              while ( v22 >= 0 );
              v5 = v45;
            }
          }
        }
      }
      if ( v6 == v5 )
        goto LABEL_51;
      v7 = *(_QWORD *)v46;
    }
    if ( v13 == (struct re2::DFA::State *)1 )
      goto LABEL_49;
    *(_QWORD *)(a2 + 64) = v5;
    return 1;
  }
LABEL_51:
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
  v47 = v26;
  v28 = *(struct re2::DFA::State **)(v8 + 8LL * v27 + 16);
  if ( !v28 )
  {
    v57 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v28 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v26);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v28 )
    {
      v49 = this;
      if ( v8 > 2 )
      {
        v52 = 0;
        v53 = 0LL;
        v51 = *(_QWORD *)(v8 + 8);
        v31 = (int)v51;
        v29 = operator new[](saturated_mul((int)v51, 4uLL));
        v50 = v29;
        memmove_0(v29, *(const void **)v8, 4 * v31);
        v30 = 0;
      }
      else
      {
        v29 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v30 = 1;
        v52 = 1;
        v53 = v8;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v33 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v49);
      if ( !v33 )
        goto LABEL_64;
      v57 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v28 = re2::DFA::RunStateOnByte(this, v33, v47);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v28 )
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
LABEL_64:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v30 )
          operator delete(v29, v32);
        return 0;
      }
      if ( !v30 )
        operator delete(v29, v34);
    }
  }
  if ( (unsigned __int64)v28 > 2 )
  {
    if ( (*((_DWORD *)v28 + 3) & 0x100) != 0 )
    {
      v38 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v39 = *((_DWORD *)v28 + 2) - 1;
          for ( i = v39; i >= 0; --i )
          {
            v41 = *(_DWORD *)(*(_QWORD *)v28 + 4 * i);
            if ( v41 == -2 )
              break;
            re2::SparseSetT<void>::insert(*(int **)(a2 + 72), v41);
          }
        }
      }
    }
    else
    {
      v6 = v48;
      v38 = v42;
    }
    result = v38;
  }
  else
  {
    if ( v28 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v45;
      return 1;
    }
LABEL_49:
    v6 = v48;
    result = v42;
  }
  *(_QWORD *)(a2 + 64) = v6;
  return result;
}

/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210DE0
 * Callers:
 *     ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802145B0 (-SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,0,1>(re2::DFA *this, unsigned __int8 **a2)
{
  unsigned __int64 v4; // r13
  unsigned __int8 *v5; // r12
  unsigned __int8 *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rbx
  signed int v11; // edx
  unsigned __int8 *v12; // rdx
  __int64 v13; // rax
  struct re2::DFA::State *v14; // rdi
  __int64 v15; // rbx
  void *v16; // r12
  char v17; // r13
  __int64 v18; // rbx
  const struct std::nothrow_t *v19; // rdx
  struct re2::DFA::State *v20; // rbx
  const struct std::nothrow_t *v21; // rdx
  int v22; // eax
  __int64 v23; // rbx
  signed int v24; // edx
  char result; // al
  LogMessage *v26; // rax
  unsigned __int8 *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r13
  int v30; // ecx
  struct re2::DFA::State *v31; // rdi
  void *v32; // r13
  char v33; // bl
  __int64 v34; // rbx
  const struct std::nothrow_t *v35; // rdx
  struct re2::DFA::State *v36; // rdi
  const struct std::nothrow_t *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // r15
  int v42; // eax
  __int64 i; // rbx
  signed int v44; // edx
  char v45; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+21h] [rbp-DFh]
  int v47; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v48; // [rsp+28h] [rbp-D8h]
  int v49[2]; // [rsp+30h] [rbp-D0h]
  int v50; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v51; // [rsp+38h] [rbp-C8h]
  re2::DFA *v52; // [rsp+40h] [rbp-C0h] BYREF
  void *v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h]
  char v55; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v56; // [rsp+60h] [rbp-A0h]
  unsigned __int8 *v57; // [rsp+68h] [rbp-98h]
  void *v58; // [rsp+70h] [rbp-90h]
  struct re2::DFA::State *v59; // [rsp+78h] [rbp-88h]
  void **v60; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v61; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v62; // [rsp+90h] [rbp-70h]
  re2::DFA *v63; // [rsp+98h] [rbp-68h] BYREF
  void *v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  char v66; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v67; // [rsp+B8h] [rbp-48h]
  _BYTE v68[8]; // [rsp+C0h] [rbp-40h] BYREF
  int *v69; // [rsp+C8h] [rbp-38h] BYREF
  void **v70; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v71[96]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v72; // [rsp+138h] [rbp+38h]
  int v73; // [rsp+140h] [rbp+40h]
  _BYTE v74[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = (unsigned __int64)a2[5];
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v48 = v6;
  v61 = 0LL;
  v7 = *(_QWORD *)this + 168LL;
  *(_QWORD *)v49 = v7;
  v51 = 0LL;
  v45 = 0;
  v8 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v45 = 1;
    v51 = v5;
    if ( a2[9] )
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
            re2::SparseSetT<void>::insert((int *)a2[9], v11);
            --v10;
          }
          while ( v10 >= 0 );
          v6 = v48;
          v7 = *(_QWORD *)v49;
        }
      }
    }
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      v12 = v5;
      v57 = v5;
      v13 = *v5;
      v47 = *v5++;
      v62 = v5;
      v14 = *(struct re2::DFA::State **)(v8 + 8LL * *(unsigned __int8 *)(v13 + v7) + 16);
      if ( !v14 )
      {
        v59 = (re2::DFA *)((char *)this + 16);
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v14 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v47);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v14 )
        {
          if ( byte_1804821D4
            && v61
            && v5 - v61 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *((_BYTE *)a2 + 56) = 1;
            return 0;
          }
          v61 = v5;
          v63 = this;
          if ( v4 > 2 )
          {
            v46 = 0;
            v66 = 0;
            v67 = 0LL;
            v65 = *(_QWORD *)(v4 + 8);
            v15 = (int)v65;
            v58 = operator new[](saturated_mul((int)v65, 4uLL));
            v64 = v58;
            memmove_0(v58, *(const void **)v4, 4 * v15);
          }
          else
          {
            v58 = 0LL;
            v64 = 0LL;
            v65 = 0LL;
            v46 = 1;
            v66 = 1;
            v67 = v4;
          }
          v52 = this;
          if ( v8 > 2 )
          {
            v17 = 0;
            v55 = 0;
            v56 = 0LL;
            v54 = *(_QWORD *)(v8 + 8);
            v18 = (int)v54;
            v16 = operator new[](saturated_mul((int)v54, 4uLL));
            v53 = v16;
            memmove_0(v16, *(const void **)v8, 4 * v18);
          }
          else
          {
            v16 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            v17 = 1;
            v55 = 1;
            v56 = v8;
          }
          re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
          v59 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v63);
          if ( !v59 )
            goto LABEL_44;
          v20 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
          if ( !v20 )
            goto LABEL_44;
          v60 = (void **)((char *)this + 16);
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v14 = re2::DFA::RunStateOnByte(this, v20, v47);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v14 )
          {
            v26 = LogMessage::LogMessage(
                    (LogMessage *)v68,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v26 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v68[0] )
              LogMessage::Flush((LogMessage *)v68);
            *(int **)((char *)&v69 + v69[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v68[v69[1] + 4] = v69[1] - 136;
            std::stringbuf::~stringbuf(&v70);
            std::ostream::~ostream<char,std::char_traits<char>>(v71);
            std::ios::~ios<char,std::char_traits<char>>(v74);
LABEL_44:
            *((_BYTE *)a2 + 56) = 1;
            if ( !v17 )
              operator delete(v16, v19);
            if ( !v46 )
            {
              operator delete(v58, v19);
              return 0;
            }
            return 0;
          }
          if ( !v17 )
            operator delete(v16, v21);
          if ( !v46 )
            operator delete(v58, v21);
          v4 = (unsigned __int64)v59;
          v5 = v62;
        }
        v12 = v57;
        v6 = v48;
      }
      if ( (unsigned __int64)v14 <= 2 )
        break;
      v8 = (unsigned __int64)v14;
      if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
      {
        v45 = 1;
        v51 = v12;
        if ( a2[9] )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v22 = *((_DWORD *)v14 + 2) - 1;
            v23 = v22;
            if ( v22 >= 0 )
            {
              do
              {
                v24 = *(_DWORD *)(*(_QWORD *)v14 + 4 * v23);
                if ( v24 == -2 )
                  break;
                re2::SparseSetT<void>::insert((int *)a2[9], v24);
                --v23;
              }
              while ( v23 >= 0 );
              v6 = v48;
            }
          }
        }
      }
      if ( v5 == v6 )
        goto LABEL_51;
      v7 = *(_QWORD *)v49;
    }
    if ( v14 == (struct re2::DFA::State *)1 )
      goto LABEL_49;
    a2[8] = v6;
    return 1;
  }
LABEL_51:
  v27 = &a2[1][(_QWORD)*a2];
  v28 = *(_QWORD *)this;
  if ( v27 == &a2[3][(_QWORD)a2[2]] )
  {
    LODWORD(v29) = 256;
    v30 = *(_DWORD *)(v28 + 20);
  }
  else
  {
    v29 = *v27;
    v30 = *(unsigned __int8 *)(v28 + v29 + 168);
  }
  v50 = v29;
  v31 = *(struct re2::DFA::State **)(v8 + 8LL * v30 + 16);
  if ( !v31 )
  {
    v60 = (void **)((char *)this + 16);
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v31 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v8, v29);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v31 )
    {
      v52 = this;
      if ( v8 > 2 )
      {
        v55 = 0;
        v56 = 0LL;
        v54 = *(_QWORD *)(v8 + 8);
        v34 = (int)v54;
        v32 = operator new[](saturated_mul((int)v54, 4uLL));
        v53 = v32;
        memmove_0(v32, *(const void **)v8, 4 * v34);
        v33 = 0;
      }
      else
      {
        v32 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        v33 = 1;
        v55 = 1;
        v56 = v8;
      }
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
      v36 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v52);
      if ( !v36 )
        goto LABEL_64;
      v60 = (void **)((char *)this + 16);
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v31 = re2::DFA::RunStateOnByte(this, v36, v50);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v31 )
      {
        v68[0] = 0;
        v60 = (void **)&v69;
        v69 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v74);
        std::ostream::ostream(&v69, &v70, 0LL, 0LL);
        *(int **)((char *)&v69 + v69[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v68[v69[1] + 4] = v69[1] - 136;
        std::streambuf::streambuf(&v70);
        v70 = &std::stringbuf::`vftable';
        v72 = 0LL;
        v73 = 4;
        v38 = std::operator<<<std::char_traits<char>>(
                (__int64)&v69,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v39 = std::operator<<<std::char_traits<char>>(v38, (__int64)":");
        v40 = std::ostream::operator<<(v39, 1514LL);
        std::operator<<<std::char_traits<char>>(v40, (__int64)": ");
        std::operator<<<std::char_traits<char>>((__int64)&v69, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v68[0] )
          LogMessage::Flush((LogMessage *)v68);
        *(int **)((char *)&v69 + v69[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v68[v69[1] + 4] = v69[1] - 136;
        std::stringbuf::~stringbuf(&v70);
        std::ostream::~ostream<char,std::char_traits<char>>(v71);
        std::ios::~ios<char,std::char_traits<char>>(v74);
LABEL_64:
        *((_BYTE *)a2 + 56) = 1;
        if ( !v33 )
          operator delete(v32, v35);
        return 0;
      }
      if ( !v33 )
        operator delete(v32, v37);
    }
  }
  if ( (unsigned __int64)v31 > 2 )
  {
    if ( (*((_DWORD *)v31 + 3) & 0x100) != 0 )
    {
      v41 = 1;
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v42 = *((_DWORD *)v31 + 2) - 1;
          for ( i = v42; i >= 0; --i )
          {
            v44 = *(_DWORD *)(*(_QWORD *)v31 + 4 * i);
            if ( v44 == -2 )
              break;
            re2::SparseSetT<void>::insert((int *)a2[9], v44);
          }
        }
      }
    }
    else
    {
      v5 = v51;
      v41 = v45;
    }
    result = v41;
  }
  else
  {
    if ( v31 != (struct re2::DFA::State *)1 )
    {
      a2[8] = v48;
      return 1;
    }
LABEL_49:
    v5 = v51;
    result = v45;
  }
  a2[8] = v5;
  return result;
}

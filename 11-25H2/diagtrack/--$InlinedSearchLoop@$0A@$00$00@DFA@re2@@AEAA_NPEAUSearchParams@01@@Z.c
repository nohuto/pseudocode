/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ABD10
 * Callers:
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0510 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF5F0 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF6A0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF7B0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall re2::DFA::InlinedSearchLoop<0,1,1>(re2::DFA *this, unsigned __int8 **a2)
{
  unsigned __int64 v4; // r11
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // r8
  unsigned __int8 *v7; // r15
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  int v10; // eax
  __int64 i; // r10
  __int64 v12; // r9
  unsigned __int8 *v13; // r8
  char result; // al
  unsigned __int8 *v15; // r11
  __int64 v16; // rax
  struct re2::DFA::State *v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rdi
  const struct std::nothrow_t *v20; // rdx
  struct re2::DFA::State *v21; // rdi
  const struct std::nothrow_t *v22; // rdx
  LogMessage *v23; // rax
  int v24; // eax
  __int64 j; // r10
  __int64 v26; // r9
  unsigned __int8 *v27; // r8
  unsigned __int8 *v28; // rdx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rdi
  const struct std::nothrow_t *v32; // rdx
  struct re2::DFA::State *v33; // rdi
  const struct std::nothrow_t *v34; // rdx
  LogMessage *v35; // rax
  char v36; // bl
  int v37; // eax
  __int64 k; // r11
  __int64 v39; // r10
  unsigned __int8 *v40; // r9
  char v41; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+21h] [rbp-DFh]
  void *v44; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v45; // [rsp+28h] [rbp-D8h]
  void *v46; // [rsp+30h] [rbp-D0h]
  void *v47; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v48; // [rsp+38h] [rbp-C8h]
  int v49; // [rsp+40h] [rbp-C0h]
  re2::DFA *v50; // [rsp+48h] [rbp-B8h] BYREF
  void *v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+58h] [rbp-A8h]
  char v53; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v54; // [rsp+68h] [rbp-98h]
  struct re2::DFA::State *v55; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v56; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v57; // [rsp+80h] [rbp-80h]
  char *v58; // [rsp+88h] [rbp-78h]
  re2::DFA *v59; // [rsp+90h] [rbp-70h] BYREF
  void *v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+A0h] [rbp-60h]
  char v62; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  _BYTE v65[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[120]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v69[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = (unsigned __int64)a2[5];
  v55 = (struct re2::DFA::State *)v4;
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v48 = v6;
  v7 = 0LL;
  v57 = 0LL;
  v8 = *(_QWORD *)this + 168LL;
  v64 = v8;
  v9 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    if ( a2[9] )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *(_DWORD *)(v4 + 8) - 1;
        for ( i = v10; i >= 0; --i )
        {
          v12 = *(int *)(*(_QWORD *)v4 + 4 * i);
          if ( (_DWORD)v12 == -2 )
            break;
          v13 = a2[9];
          if ( *((_QWORD *)v13 + 4) )
          {
            if ( (unsigned int)v12 < *((_DWORD *)v13 + 6) )
            {
              if ( *(_DWORD *)(4 * v12 + *((_QWORD *)v13 + 2)) >= *(_DWORD *)v13
                || (_mm_lfence(),
                    *(_DWORD *)(*((_QWORD *)v13 + 4) + 4LL * *(int *)(4 * v12 + *((_QWORD *)v13 + 2))) != (_DWORD)v12) )
              {
                *(_DWORD *)(*((_QWORD *)v13 + 2) + 4 * v12) = *(_DWORD *)v13;
                *(_DWORD *)(*((_QWORD *)v13 + 4) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
              }
            }
          }
        }
      }
    }
    a2[8] = v5;
    return 1;
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      v15 = v5;
      v56 = v5;
      v16 = *v5;
      v49 = *v5++;
      v17 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(v16 + v8) + 16);
      if ( !v17 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v17 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v49);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v17 )
        {
          if ( byte_18046D0F4
            && v57
            && v5 - v57 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *((_BYTE *)a2 + 56) = 1;
            return 0;
          }
          v57 = v5;
          v59 = this;
          if ( (unsigned __int64)v55 > 2 )
          {
            v41 = 0;
            v62 = 0;
            v63 = 0LL;
            v61 = *((_QWORD *)v55 + 1);
            v18 = (int)v61;
            v44 = operator new[](saturated_mul((int)v61, 4uLL));
            v60 = v44;
            memmove_0(v44, *(const void **)v55, 4 * v18);
          }
          else
          {
            v44 = 0LL;
            v60 = 0LL;
            v61 = 0LL;
            v41 = 1;
            v62 = 1;
            v63 = v55;
          }
          v50 = this;
          if ( v9 > 2 )
          {
            v43 = 0;
            v53 = 0;
            v54 = 0LL;
            v52 = *(_QWORD *)(v9 + 8);
            v19 = (int)v52;
            v46 = operator new[](saturated_mul((int)v52, 4uLL));
            v51 = v46;
            memmove_0(v46, *(const void **)v9, 4 * v19);
          }
          else
          {
            v46 = 0LL;
            v51 = 0LL;
            v52 = 0LL;
            v43 = 1;
            v53 = 1;
            v54 = v9;
          }
          re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
          v55 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v59);
          if ( !v55 )
            goto LABEL_42;
          v21 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v50);
          if ( !v21 )
            goto LABEL_42;
          v58 = (char *)this + 16;
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v17 = re2::DFA::RunStateOnByte(this, v21, v49);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v17 )
          {
            v23 = LogMessage::LogMessage(
                    (LogMessage *)v65,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v23 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v65[0] )
              LogMessage::Flush((LogMessage *)v65);
            *(__int64 *)((char *)&v66 + *(int *)(v66 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v65[*(int *)(v66 + 4) + 4] = *(_DWORD *)(v66 + 4) - 136;
            std::stringbuf::~stringbuf(&v67);
            std::ostream::~ostream<char,std::char_traits<char>>(v68);
            std::ios::~ios<char,std::char_traits<char>>(v69);
LABEL_42:
            *((_BYTE *)a2 + 56) = 1;
            if ( !v43 )
              operator delete(v46, v20);
            if ( !v41 )
            {
              operator delete(v44, v20);
              return 0;
            }
            return 0;
          }
          if ( !v43 )
            operator delete(v46, v22);
          if ( !v41 )
            operator delete(v44, v22);
        }
        v6 = v48;
        v15 = v56;
      }
      if ( (unsigned __int64)v17 <= 2 )
        goto LABEL_57;
      v9 = (unsigned __int64)v17;
      if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
      {
        if ( a2[9] )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v24 = *((_DWORD *)v17 + 2) - 1;
            for ( j = v24; j >= 0; --j )
            {
              v26 = *(int *)(*(_QWORD *)v17 + 4 * j);
              if ( (_DWORD)v26 == -2 )
                break;
              v27 = a2[9];
              if ( *((_QWORD *)v27 + 4) )
              {
                if ( (unsigned int)v26 < *((_DWORD *)v27 + 6) )
                {
                  if ( *(_DWORD *)(4 * v26 + *((_QWORD *)v27 + 2)) >= *(_DWORD *)v27
                    || (_mm_lfence(),
                        *(_DWORD *)(*((_QWORD *)v27 + 4) + 4LL * *(int *)(*((_QWORD *)v27 + 2) + 4 * v26)) != (_DWORD)v26) )
                  {
                    *(_DWORD *)(*((_QWORD *)v27 + 2) + 4 * v26) = *(_DWORD *)v27;
                    *(_DWORD *)(*((_QWORD *)v27 + 4) + 4LL * (int)(*(_DWORD *)v27)++) = v26;
                  }
                }
              }
            }
          }
        }
        a2[8] = v15;
        return 1;
      }
      if ( v5 == v6 )
        break;
      v8 = v64;
    }
  }
  v28 = &a2[1][(_QWORD)*a2];
  v29 = *(_QWORD *)this;
  if ( v28 == &a2[3][(_QWORD)a2[2]] )
  {
    LODWORD(v45) = 256;
    v30 = *(_DWORD *)(v29 + 20);
  }
  else
  {
    v45 = (unsigned __int8 *)*v28;
    v30 = v45[v29 + 168];
  }
  v17 = *(struct re2::DFA::State **)(v9 + 8LL * v30 + 16);
  if ( !v17 )
  {
    v58 = (char *)this + 16;
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v17 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v45);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v17 )
    {
      v50 = this;
      if ( v9 > 2 )
      {
        v42 = 0;
        v53 = 0;
        v54 = 0LL;
        v52 = *(_QWORD *)(v9 + 8);
        v31 = (int)v52;
        v47 = operator new[](saturated_mul((int)v52, 4uLL));
        v51 = v47;
        memmove_0(v47, *(const void **)v9, 4 * v31);
      }
      else
      {
        v47 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        v42 = 1;
        v53 = 1;
        v54 = v9;
      }
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
      v33 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v50);
      if ( !v33 )
      {
LABEL_73:
        *((_BYTE *)a2 + 56) = 1;
        if ( !v42 )
          operator delete(v47, v32);
        return 0;
      }
      v58 = (char *)this + 16;
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v17 = re2::DFA::RunStateOnByte(this, v33, (int)v45);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v17 )
      {
        v35 = LogMessage::LogMessage(
                (LogMessage *)v65,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v35 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v65[0] )
          LogMessage::Flush((LogMessage *)v65);
        *(__int64 *)((char *)&v66 + *(int *)(v66 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v65[*(int *)(v66 + 4) + 4] = *(_DWORD *)(v66 + 4) - 136;
        std::stringbuf::~stringbuf(&v67);
        std::ostream::~ostream<char,std::char_traits<char>>(v68);
        std::ios::~ios<char,std::char_traits<char>>(v69);
        goto LABEL_73;
      }
      if ( !v42 )
        operator delete(v47, v34);
    }
    v6 = v48;
  }
  if ( (unsigned __int64)v17 <= 2 )
  {
LABEL_57:
    if ( v17 != (struct re2::DFA::State *)1 )
    {
      a2[8] = v6;
      return 1;
    }
    result = 0;
  }
  else
  {
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v36 = 1;
      v7 = v5;
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v37 = *((_DWORD *)v17 + 2) - 1;
          for ( k = v37; k >= 0; --k )
          {
            v39 = *(int *)(*(_QWORD *)v17 + 4 * k);
            if ( (_DWORD)v39 == -2 )
              break;
            v40 = a2[9];
            if ( *((_QWORD *)v40 + 4) )
            {
              if ( (unsigned int)v39 < *((_DWORD *)v40 + 6) )
              {
                if ( *(_DWORD *)(4 * v39 + *((_QWORD *)v40 + 2)) >= *(_DWORD *)v40
                  || (_mm_lfence(),
                      *(_DWORD *)(*((_QWORD *)v40 + 4) + 4LL * *(int *)(4 * v39 + *((_QWORD *)v40 + 2))) != (_DWORD)v39) )
                {
                  *(_DWORD *)(*((_QWORD *)v40 + 2) + 4 * v39) = *(_DWORD *)v40;
                  *(_DWORD *)(*((_QWORD *)v40 + 4) + 4LL * (int)(*(_DWORD *)v40)++) = v39;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v36 = 0;
    }
    result = v36;
  }
  a2[8] = v7;
  return result;
}

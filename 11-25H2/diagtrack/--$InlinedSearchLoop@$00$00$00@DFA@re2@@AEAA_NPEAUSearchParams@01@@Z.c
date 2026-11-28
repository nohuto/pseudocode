/*
 * XREFs of ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801A9D40
 * Callers:
 *     ?SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0550 (-SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7C20 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7CC0 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF5F0 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF6A0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF7B0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     memchr_0 @ 0x1801C5D91 (memchr_0.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall re2::DFA::InlinedSearchLoop<1,1,1>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int8 *v5; // rsi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // r13
  __int64 v8; // rdi
  unsigned __int64 v9; // r12
  int v10; // eax
  __int64 i; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  char result; // al
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  char *v17; // rax
  unsigned __int8 *v18; // r11
  __int64 v19; // rax
  struct re2::DFA::State *v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  const struct std::nothrow_t *v23; // rdx
  struct re2::DFA::State *v24; // rdi
  const struct std::nothrow_t *v25; // rdx
  unsigned __int8 *v26; // rdx
  __int64 v27; // rax
  int v28; // ecx
  LogMessage *v29; // rax
  int v30; // eax
  __int64 j; // r10
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rdi
  const struct std::nothrow_t *v35; // rdx
  struct re2::DFA::State *v36; // rdi
  const struct std::nothrow_t *v37; // rdx
  LogMessage *v38; // rax
  char v39; // bl
  int v40; // eax
  __int64 k; // r11
  __int64 v42; // r10
  __int64 v43; // r9
  char v44; // [rsp+20h] [rbp-E0h]
  char v45; // [rsp+20h] [rbp-E0h]
  char v46; // [rsp+21h] [rbp-DFh]
  void *v47; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v48; // [rsp+28h] [rbp-D8h]
  void *v49; // [rsp+30h] [rbp-D0h]
  void *v50; // [rsp+30h] [rbp-D0h]
  struct re2::DFA::State *v51; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v52; // [rsp+40h] [rbp-C0h]
  int v53; // [rsp+48h] [rbp-B8h]
  re2::DFA *v54; // [rsp+50h] [rbp-B0h] BYREF
  void *v55; // [rsp+58h] [rbp-A8h]
  __int64 v56; // [rsp+60h] [rbp-A0h]
  char v57; // [rsp+68h] [rbp-98h]
  unsigned __int64 v58; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v59; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v60; // [rsp+80h] [rbp-80h]
  char *v61; // [rsp+88h] [rbp-78h]
  re2::DFA *v62; // [rsp+90h] [rbp-70h] BYREF
  void *v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A0h] [rbp-60h]
  char v65; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v66; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  _BYTE v68[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v69; // [rsp+C8h] [rbp-38h]
  __int64 v70; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v71[120]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v72[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v51 = (struct re2::DFA::State *)v4;
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v52 = v6;
  v7 = 0LL;
  v60 = 0LL;
  v8 = *(_QWORD *)this + 168LL;
  v67 = v8;
  v9 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *(_DWORD *)(v4 + 8) - 1;
        for ( i = v10; i >= 0; --i )
        {
          v12 = *(int *)(*(_QWORD *)v4 + 4 * i);
          if ( (_DWORD)v12 == -2 )
            break;
          v13 = *(_QWORD *)(a2 + 72);
          if ( *(_QWORD *)(v13 + 32) && (unsigned int)v12 < *(_DWORD *)(v13 + 24) )
          {
            if ( *(_DWORD *)(4 * v12 + *(_QWORD *)(v13 + 16)) >= *(_DWORD *)v13
              || (_mm_lfence(),
                  *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * *(int *)(4 * v12 + *(_QWORD *)(v13 + 16))) != (_DWORD)v12) )
            {
              *(_DWORD *)(*(_QWORD *)(v13 + 16) + 4 * v12) = *(_DWORD *)v13;
              *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
            }
            v4 = v9;
          }
        }
      }
    }
    *(_QWORD *)(a2 + 64) = v5;
    return 1;
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      if ( v9 == v4 )
      {
        v15 = v6 - v5;
        v16 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v17 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v5, v15);
        else
          v17 = *(_QWORD *)(v16 + 32) == 1LL
              ? (char *)memchr_0(v5, *(_DWORD *)(v16 + 40), v15)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v5, v15);
        v5 = (unsigned __int8 *)v17;
        if ( !v17 )
        {
          v5 = v6;
          break;
        }
      }
      v18 = v5;
      v59 = v5;
      v19 = *v5;
      v53 = *v5++;
      v20 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(v19 + v8) + 16);
      if ( !v20 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v20 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v53);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v20 )
        {
          if ( byte_18046D0F4
            && v60
            && v5 - v60 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v60 = v5;
          v62 = this;
          if ( (unsigned __int64)v51 > 2 )
          {
            v44 = 0;
            v65 = 0;
            v66 = 0LL;
            v64 = *((_QWORD *)v51 + 1);
            v21 = (int)v64;
            v47 = operator new[](saturated_mul((int)v64, 4uLL));
            v63 = v47;
            memmove_0(v47, *(const void **)v51, 4 * v21);
          }
          else
          {
            v47 = 0LL;
            v63 = 0LL;
            v64 = 0LL;
            v44 = 1;
            v65 = 1;
            v66 = v51;
          }
          v54 = this;
          if ( v9 > 2 )
          {
            v46 = 0;
            v57 = 0;
            v58 = 0LL;
            v56 = *(_QWORD *)(v9 + 8);
            v22 = (int)v56;
            v49 = operator new[](saturated_mul((int)v56, 4uLL));
            v55 = v49;
            memmove_0(v49, *(const void **)v9, 4 * v22);
          }
          else
          {
            v49 = 0LL;
            v55 = 0LL;
            v56 = 0LL;
            v46 = 1;
            v57 = 1;
            v58 = v9;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v51 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v62);
          if ( !v51 )
            goto LABEL_53;
          v24 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v54);
          if ( !v24 )
            goto LABEL_53;
          v61 = (char *)this + 16;
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v20 = re2::DFA::RunStateOnByte(this, v24, v53);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v20 )
          {
            v29 = LogMessage::LogMessage(
                    (LogMessage *)v68,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v29 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v68[0] )
              LogMessage::Flush((LogMessage *)v68);
            *(__int64 *)((char *)&v69 + *(int *)(v69 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v68[*(int *)(v69 + 4) + 4] = *(_DWORD *)(v69 + 4) - 136;
            std::stringbuf::~stringbuf(&v70);
            std::ostream::~ostream<char,std::char_traits<char>>(v71);
            std::ios::~ios<char,std::char_traits<char>>(v72);
LABEL_53:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v46 )
              operator delete(v49, v23);
            if ( !v44 )
            {
              operator delete(v47, v23);
              return 0;
            }
            return 0;
          }
          if ( !v46 )
            operator delete(v49, v25);
          if ( !v44 )
            operator delete(v47, v25);
        }
        v6 = v52;
        v18 = v59;
      }
      if ( (unsigned __int64)v20 <= 2 )
        goto LABEL_68;
      v9 = (unsigned __int64)v20;
      if ( (*((_DWORD *)v20 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v30 = *((_DWORD *)v20 + 2) - 1;
            for ( j = v30; j >= 0; --j )
            {
              v32 = *(int *)(*(_QWORD *)v20 + 4 * j);
              if ( (_DWORD)v32 == -2 )
                break;
              v33 = *(_QWORD *)(a2 + 72);
              if ( *(_QWORD *)(v33 + 32) )
              {
                if ( (unsigned int)v32 < *(_DWORD *)(v33 + 24) )
                {
                  if ( *(_DWORD *)(4 * v32 + *(_QWORD *)(v33 + 16)) >= *(_DWORD *)v33
                    || (_mm_lfence(),
                        *(_DWORD *)(*(_QWORD *)(v33 + 32) + 4LL * *(int *)(*(_QWORD *)(v33 + 16) + 4 * v32)) != (_DWORD)v32) )
                  {
                    *(_DWORD *)(*(_QWORD *)(v33 + 16) + 4 * v32) = *(_DWORD *)v33;
                    *(_DWORD *)(*(_QWORD *)(v33 + 32) + 4LL * (int)(*(_DWORD *)v33)++) = v32;
                  }
                }
              }
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v18;
        return 1;
      }
      if ( v5 == v6 )
        break;
      v4 = (unsigned __int64)v51;
      v8 = v67;
    }
  }
  v26 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v27 = *(_QWORD *)this;
  if ( v26 == (unsigned __int8 *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 24)) )
  {
    LODWORD(v48) = 256;
    v28 = *(_DWORD *)(v27 + 20);
  }
  else
  {
    v48 = (unsigned __int8 *)*v26;
    v28 = v48[v27 + 168];
  }
  v20 = *(struct re2::DFA::State **)(v9 + 8LL * v28 + 16);
  if ( !v20 )
  {
    v61 = (char *)this + 16;
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v20 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v48);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v20 )
    {
      v54 = this;
      if ( v9 > 2 )
      {
        v45 = 0;
        v57 = 0;
        v58 = 0LL;
        v56 = *(_QWORD *)(v9 + 8);
        v34 = (int)v56;
        v50 = operator new[](saturated_mul((int)v56, 4uLL));
        v55 = v50;
        memmove_0(v50, *(const void **)v9, 4 * v34);
      }
      else
      {
        v50 = 0LL;
        v55 = 0LL;
        v56 = 0LL;
        v45 = 1;
        v57 = 1;
        v58 = v9;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v36 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v54);
      if ( !v36 )
      {
LABEL_82:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v45 )
          operator delete(v50, v35);
        return 0;
      }
      v61 = (char *)this + 16;
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v20 = re2::DFA::RunStateOnByte(this, v36, (int)v48);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v20 )
      {
        v38 = LogMessage::LogMessage(
                (LogMessage *)v68,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v38 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v68[0] )
          LogMessage::Flush((LogMessage *)v68);
        *(__int64 *)((char *)&v69 + *(int *)(v69 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v68[*(int *)(v69 + 4) + 4] = *(_DWORD *)(v69 + 4) - 136;
        std::stringbuf::~stringbuf(&v70);
        std::ostream::~ostream<char,std::char_traits<char>>(v71);
        std::ios::~ios<char,std::char_traits<char>>(v72);
        goto LABEL_82;
      }
      if ( !v45 )
        operator delete(v50, v37);
    }
    v6 = v52;
  }
  if ( (unsigned __int64)v20 <= 2 )
  {
LABEL_68:
    if ( v20 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v6;
      return 1;
    }
    result = 0;
  }
  else
  {
    if ( (*((_DWORD *)v20 + 3) & 0x100) != 0 )
    {
      v39 = 1;
      v7 = v5;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v40 = *((_DWORD *)v20 + 2) - 1;
          for ( k = v40; k >= 0; --k )
          {
            v42 = *(int *)(*(_QWORD *)v20 + 4 * k);
            if ( (_DWORD)v42 == -2 )
              break;
            v43 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v43 + 32) )
            {
              if ( (unsigned int)v42 < *(_DWORD *)(v43 + 24) )
              {
                if ( *(_DWORD *)(4 * v42 + *(_QWORD *)(v43 + 16)) >= *(_DWORD *)v43
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v43 + 32) + 4LL * *(int *)(4 * v42 + *(_QWORD *)(v43 + 16))) != (_DWORD)v42) )
                {
                  *(_DWORD *)(*(_QWORD *)(v43 + 16) + 4 * v42) = *(_DWORD *)v43;
                  *(_DWORD *)(*(_QWORD *)(v43 + 32) + 4LL * (int)(*(_DWORD *)v43)++) = v42;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v39 = 0;
    }
    result = v39;
  }
  *(_QWORD *)(a2 + 64) = v7;
  return result;
}

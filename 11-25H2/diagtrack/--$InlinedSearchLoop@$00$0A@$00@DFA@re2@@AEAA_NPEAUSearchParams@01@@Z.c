/*
 * XREFs of ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AAD40
 * Callers:
 *     ?SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0530 (-SearchTFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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

// Hidden C++ exception states: #wind=10
char __fastcall re2::DFA::InlinedSearchLoop<1,0,1>(re2::DFA *this, __int64 a2)
{
  re2::DFA *v3; // r12
  struct re2::DFA::State *v4; // rcx
  unsigned __int8 *v5; // rsi
  unsigned __int8 *v6; // rbx
  __int64 v7; // rdi
  struct re2::DFA::State *v8; // r13
  int v9; // eax
  __int64 i; // r10
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r11
  unsigned __int64 v16; // r8
  re2::Prog *v17; // rax
  char *v18; // rax
  unsigned __int8 *v19; // rdx
  __int64 v20; // r15
  struct re2::DFA::State *v21; // rdi
  RTL_SRWLOCK *v22; // rbx
  void *v23; // r13
  __int64 v24; // rdi
  void *v25; // r15
  char v26; // r12
  __int64 v27; // rdi
  re2::DFA *v28; // rdi
  const struct std::nothrow_t *v29; // rdx
  const struct std::nothrow_t *v30; // rdx
  int v31; // eax
  __int64 j; // r10
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  unsigned __int8 *v38; // rdx
  re2::Prog *v39; // rax
  __int64 v40; // r13
  int v41; // ecx
  char result; // al
  LogMessage *v43; // rax
  char v44; // r15
  __int64 v45; // rdi
  const struct std::nothrow_t *v46; // rdx
  struct re2::DFA::State *v47; // rdi
  const struct std::nothrow_t *v48; // rdx
  LogMessage *v49; // rax
  char v50; // r11
  int v51; // eax
  __int64 k; // r10
  __int64 v53; // r9
  __int64 v54; // r8
  char v55; // [rsp+20h] [rbp-E0h]
  char v56; // [rsp+21h] [rbp-DFh]
  struct re2::DFA::State *v57; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v58; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v59; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v60; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v61; // [rsp+40h] [rbp-C0h]
  re2::DFA *v62; // [rsp+48h] [rbp-B8h] BYREF
  void *v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  char v65; // [rsp+60h] [rbp-A0h]
  struct re2::DFA::State *v66; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h]
  re2::DFA *v68; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v69; // [rsp+80h] [rbp-80h]
  void *v70; // [rsp+88h] [rbp-78h]
  RTL_SRWLOCK *v71; // [rsp+90h] [rbp-70h]
  unsigned __int8 *v72; // [rsp+98h] [rbp-68h]
  re2::DFA *v73; // [rsp+A0h] [rbp-60h] BYREF
  void *v74; // [rsp+A8h] [rbp-58h]
  __int64 v75; // [rsp+B0h] [rbp-50h]
  char v76; // [rsp+B8h] [rbp-48h]
  struct re2::DFA::State *v77; // [rsp+C0h] [rbp-40h]
  __int64 v78; // [rsp+C8h] [rbp-38h]
  _BYTE v79[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v82[120]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v83[144]; // [rsp+160h] [rbp+60h] BYREF

  v3 = this;
  v68 = this;
  v4 = *(struct re2::DFA::State **)(a2 + 40);
  v59 = v4;
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v60 = v6;
  v70 = 0LL;
  v72 = 0LL;
  v7 = *(_QWORD *)v3 + 168LL;
  v78 = v7;
  v61 = 0LL;
  v55 = 0;
  v8 = v4;
  v57 = v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    v55 = 1;
    v61 = v5;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v9 = *((_DWORD *)v4 + 2) - 1;
        for ( i = v9; i >= 0; --i )
        {
          v11 = *(int *)(*(_QWORD *)v4 + 4 * i);
          if ( (_DWORD)v11 == -2 )
            break;
          v12 = *(_QWORD *)(a2 + 72);
          v13 = *(_QWORD *)(v12 + 32);
          if ( v13 && (unsigned int)v11 < *(_DWORD *)(v12 + 24) )
          {
            v14 = *(_QWORD *)(v12 + 16);
            v15 = *(int *)(v14 + 4 * v11);
            if ( (unsigned int)v15 >= *(_DWORD *)v12 || *(_DWORD *)(v13 + 4 * v15) != (_DWORD)v11 )
            {
              *(_DWORD *)(v14 + 4 * v11) = *(_DWORD *)v12;
              *(_DWORD *)(*(_QWORD *)(v12 + 32) + 4LL * (int)(*(_DWORD *)v12)++) = v11;
            }
            v4 = v8;
          }
        }
      }
    }
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      if ( v8 == v4 )
      {
        v16 = v6 - v5;
        v17 = *(re2::Prog **)v3;
        if ( *(_BYTE *)(*(_QWORD *)v3 + 24LL) )
          v18 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)v3, v5, v16);
        else
          v18 = *((_QWORD *)v17 + 4) == 1LL
              ? (char *)memchr_0(v5, *((_DWORD *)v17 + 10), v16)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)v3, v5, v16);
        v5 = (unsigned __int8 *)v18;
        if ( !v18 )
        {
          v5 = v6;
          break;
        }
      }
      v19 = v5;
      v69 = v5;
      v20 = *v5;
      v67 = *v5++;
      v21 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v20 + v7) + 2);
      if ( !v21 )
      {
        v22 = (RTL_SRWLOCK *)((char *)v3 + 16);
        v71 = (RTL_SRWLOCK *)((char *)v3 + 16);
        AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
        v21 = re2::DFA::RunStateOnByte(v3, v8, v20);
        ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
        if ( !v21 )
        {
          if ( byte_18046D0F4
            && v72
            && v5 - v72 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12))
            && *((_DWORD *)v3 + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v72 = v5;
          v73 = v3;
          if ( (unsigned __int64)v59 > 2 )
          {
            v56 = 0;
            v76 = 0;
            v77 = 0LL;
            v75 = *((_QWORD *)v59 + 1);
            v24 = (int)v75;
            v23 = operator new[](saturated_mul((int)v75, 4uLL));
            v74 = v23;
            memmove_0(v23, *(const void **)v59, 4 * v24);
          }
          else
          {
            v23 = 0LL;
            v74 = 0LL;
            v75 = 0LL;
            v56 = 1;
            v76 = 1;
            v77 = v59;
          }
          v62 = v3;
          if ( (unsigned __int64)v57 > 2 )
          {
            v26 = 0;
            v65 = 0;
            v66 = 0LL;
            v64 = *((_QWORD *)v57 + 1);
            v27 = (int)v64;
            v25 = operator new[](saturated_mul((int)v64, 4uLL));
            v63 = v25;
            memmove_0(v25, *(const void **)v57, 4 * v27);
          }
          else
          {
            v25 = 0LL;
            v63 = 0LL;
            v64 = 0LL;
            v26 = 1;
            v65 = 1;
            v66 = v57;
          }
          v28 = v68;
          re2::DFA::ResetCache(v68, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v59 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v73);
          if ( !v59 )
            goto LABEL_63;
          v58 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v62);
          if ( !v58 )
            goto LABEL_63;
          v71 = v22;
          AcquireSRWLockExclusive(v22);
          v21 = re2::DFA::RunStateOnByte(v28, v58, v67);
          ReleaseSRWLockExclusive(v22);
          if ( !v21 )
          {
            v43 = LogMessage::LogMessage(
                    (LogMessage *)v79,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v43 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v79[0] )
              LogMessage::Flush((LogMessage *)v79);
            *(__int64 *)((char *)&v80 + *(int *)(v80 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v79[*(int *)(v80 + 4) + 4] = *(_DWORD *)(v80 + 4) - 136;
            std::stringbuf::~stringbuf(&v81);
            std::ostream::~ostream<char,std::char_traits<char>>(v82);
            std::ios::~ios<char,std::char_traits<char>>(v83);
LABEL_63:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v26 )
              operator delete(v25, v29);
            if ( !v56 )
            {
              operator delete(v23, v29);
              return 0;
            }
            return 0;
          }
          if ( !v26 )
            operator delete(v25, v30);
          if ( !v56 )
            operator delete(v23, v30);
          v3 = v68;
        }
        v19 = v69;
        v6 = v60;
      }
      if ( (unsigned __int64)v21 <= 2 )
        goto LABEL_67;
      v8 = v21;
      v57 = v21;
      if ( (*((_DWORD *)v21 + 3) & 0x100) != 0 )
      {
        v55 = 1;
        v61 = v19;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)v3 + 2) == 3 )
          {
            v31 = *((_DWORD *)v21 + 2) - 1;
            for ( j = v31; j >= 0; --j )
            {
              v33 = *(int *)(*(_QWORD *)v21 + 4 * j);
              if ( (_DWORD)v33 == -2 )
                break;
              v34 = *(_QWORD *)(a2 + 72);
              v35 = *(_QWORD *)(v34 + 32);
              if ( v35 )
              {
                if ( (unsigned int)v33 < *(_DWORD *)(v34 + 24) )
                {
                  v36 = *(_QWORD *)(v34 + 16);
                  v37 = *(int *)(v36 + 4 * v33);
                  if ( (unsigned int)v37 >= *(_DWORD *)v34 || *(_DWORD *)(v35 + 4 * v37) != (_DWORD)v33 )
                  {
                    *(_DWORD *)(v36 + 4 * v33) = *(_DWORD *)v34;
                    *(_DWORD *)(*(_QWORD *)(v34 + 32) + 4LL * (int)(*(_DWORD *)v34)++) = v33;
                  }
                }
              }
            }
          }
        }
      }
      if ( v5 == v6 )
        break;
      v4 = v59;
      v7 = v78;
    }
  }
  v38 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v39 = *(re2::Prog **)v3;
  if ( v38 == (unsigned __int8 *)(*(_QWORD *)(a2 + 16) + *(_QWORD *)(a2 + 24)) )
  {
    LODWORD(v40) = 256;
    v41 = *((_DWORD *)v39 + 5);
  }
  else
  {
    v40 = *v38;
    v41 = *((unsigned __int8 *)v39 + v40 + 168);
  }
  v21 = (struct re2::DFA::State *)*((_QWORD *)v57 + v41 + 2);
  if ( !v21 )
  {
    v71 = (RTL_SRWLOCK *)((char *)v3 + 16);
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
    v21 = re2::DFA::RunStateOnByte(v3, v57, v40);
    ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
    if ( !v21 )
    {
      v62 = v3;
      if ( (unsigned __int64)v57 > 2 )
      {
        v44 = 0;
        v65 = 0;
        v66 = 0LL;
        v64 = *((_QWORD *)v57 + 1);
        v45 = (int)v64;
        v70 = operator new[](saturated_mul((int)v64, 4uLL));
        v63 = v70;
        memmove_0(v70, *(const void **)v57, 4 * v45);
      }
      else
      {
        v63 = 0LL;
        v64 = 0LL;
        v44 = 1;
        v65 = 1;
        v66 = v57;
      }
      re2::DFA::ResetCache(v3, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v47 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v62);
      if ( !v47 )
      {
LABEL_81:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v44 )
          operator delete(v70, v46);
        return 0;
      }
      v71 = (RTL_SRWLOCK *)((char *)v3 + 16);
      AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
      v21 = re2::DFA::RunStateOnByte(v3, v47, v40);
      ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
      if ( !v21 )
      {
        v49 = LogMessage::LogMessage(
                (LogMessage *)v79,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v49 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v79[0] )
          LogMessage::Flush((LogMessage *)v79);
        *(__int64 *)((char *)&v80 + *(int *)(v80 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v79[*(int *)(v80 + 4) + 4] = *(_DWORD *)(v80 + 4) - 136;
        std::stringbuf::~stringbuf(&v81);
        std::ostream::~ostream<char,std::char_traits<char>>(v82);
        std::ios::~ios<char,std::char_traits<char>>(v83);
        goto LABEL_81;
      }
      if ( !v44 )
        operator delete(v70, v48);
    }
    v6 = v60;
  }
  if ( (unsigned __int64)v21 <= 2 )
  {
LABEL_67:
    if ( v21 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v6;
      return 1;
    }
    v5 = v61;
    result = v55;
  }
  else
  {
    if ( (*((_DWORD *)v21 + 3) & 0x100) != 0 )
    {
      v50 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)v3 + 2) == 3 )
        {
          v51 = *((_DWORD *)v21 + 2) - 1;
          for ( k = v51; k >= 0; --k )
          {
            v53 = *(int *)(*(_QWORD *)v21 + 4 * k);
            if ( (_DWORD)v53 == -2 )
              break;
            v54 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v54 + 32) )
            {
              if ( (unsigned int)v53 < *(_DWORD *)(v54 + 24) )
              {
                if ( *(_DWORD *)(4 * v53 + *(_QWORD *)(v54 + 16)) >= *(_DWORD *)v54
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v54 + 32) + 4LL * *(int *)(*(_QWORD *)(v54 + 16) + 4 * v53)) != (_DWORD)v53) )
                {
                  *(_DWORD *)(*(_QWORD *)(v54 + 16) + 4 * v53) = *(_DWORD *)v54;
                  *(_DWORD *)(*(_QWORD *)(v54 + 32) + 4LL * (int)(*(_DWORD *)v54)++) = v53;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v5 = v61;
      v50 = v55;
    }
    result = v50;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return result;
}

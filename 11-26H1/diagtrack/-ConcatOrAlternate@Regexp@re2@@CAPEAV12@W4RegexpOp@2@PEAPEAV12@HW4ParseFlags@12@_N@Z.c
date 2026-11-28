/*
 * XREFs of ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0
 * Callers:
 *     ?AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802179F0 (-AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x180217AA0 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x180219E50 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x180217990 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x18021D020 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall re2::Regexp::ConcatOrAlternate(unsigned int a1, char *a2, int a3, unsigned int a4, char a5)
{
  __int64 v6; // rsi
  char *v7; // r14
  char *result; // rax
  int v10; // edi
  _QWORD *v11; // r12
  char *v12; // rbx
  int v13; // r13d
  char *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  char *v17; // r12
  __int64 v18; // r13
  __int64 v19; // rax
  char *v20; // rax
  char *v21; // r15
  __int64 v22; // rcx
  char *v23; // rax
  signed __int64 v24; // r14
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-58h]
  _QWORD v27[2]; // [rsp+30h] [rbp-48h] BYREF
  int v28; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v29; // [rsp+48h] [rbp-30h]

  v6 = a3;
  v7 = a2;
  if ( a3 == 1 )
    return *(char **)a2;
  if ( a3 )
  {
    v10 = 0;
    v28 = 0;
    v29 = 0LL;
    if ( a1 != 6 || !a5 )
      goto LABEL_15;
    if ( (unsigned __int64)a3 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * a3);
    LODWORD(v27[0]) = v6;
    v27[1] = 0LL;
    v29 = v11;
    v28 = v6;
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>((int *)v27);
    memmove_0(v11, v7, 8 * v6);
    v7 = (char *)v11;
    LODWORD(v6) = re2::Regexp::FactorAlternation(v11, (unsigned int)v6, a4);
    if ( (_DWORD)v6 == 1 )
    {
      v12 = (char *)*v11;
    }
    else
    {
LABEL_15:
      if ( (int)v6 <= 0xFFFF )
      {
        v20 = (char *)operator new(0x28uLL);
        v12 = v20;
        v27[0] = v20;
        if ( v20 )
        {
          *v20 = a1;
          v20[1] = 0;
          *((_WORD *)v20 + 1) = a4;
          *((_DWORD *)v20 + 1) = 1;
          *((_QWORD *)v20 + 2) = 0LL;
          *((_QWORD *)v20 + 1) = 0LL;
          *(_OWORD *)(v20 + 24) = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        re2::Regexp::AllocSub((re2::Regexp *)v12, v6);
        v21 = v12 + 8;
        if ( *((_WORD *)v12 + 3) > 1u )
          v21 = *(char **)v21;
        if ( (int)v6 >= 2 )
        {
          v22 = (int)v6 - 1;
          if ( v21 > &v7[8 * v22] || &v21[8 * v22] < v7 )
          {
            memcpy_0(v21, v7, 8LL * (int)v6);
            do
              ++v10;
            while ( v10 < (int)v6 );
          }
        }
        if ( v10 < (__int64)(int)v6 )
        {
          v23 = &v21[8 * v10];
          v24 = v7 - v21;
          v25 = (int)v6 - (__int64)v10;
          do
          {
            *(_QWORD *)v23 = *(_QWORD *)&v23[v24];
            v23 += 8;
            --v25;
          }
          while ( v25 );
        }
      }
      else
      {
        v13 = ((int)v6 + 65534) / 0xFFFF;
        v14 = (char *)operator new(0x28uLL);
        v12 = v14;
        v27[0] = v14;
        if ( v14 )
        {
          *v14 = a1;
          v14[1] = 0;
          *((_WORD *)v14 + 1) = a4;
          *((_DWORD *)v14 + 1) = 1;
          *((_QWORD *)v14 + 2) = 0LL;
          *((_QWORD *)v14 + 1) = 0LL;
          *(_OWORD *)(v14 + 24) = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        re2::Regexp::AllocSub((re2::Regexp *)v12, v13);
        v15 = v12 + 8;
        v27[0] = v12 + 8;
        if ( *((_WORD *)v12 + 3) > 1u )
        {
          v15 = (_QWORD *)*v15;
          v27[0] = v15;
        }
        if ( v13 - 1 > 0 )
        {
          v16 = v15;
          v17 = v7;
          v18 = (unsigned int)(v13 - 1);
          do
          {
            LOBYTE(v26) = 0;
            *v16 = re2::Regexp::ConcatOrAlternate(a1, v17, 0xFFFFLL, a4, v26);
            v17 += 524280;
            ++v16;
            --v18;
          }
          while ( v18 );
          v13 = ((int)v6 + 65534) / 0xFFFF;
        }
        LOBYTE(v26) = 0;
        v19 = re2::Regexp::ConcatOrAlternate(
                a1,
                &v7[524280 * v13 - 524280],
                (unsigned int)(v6 - 0xFFFF * v13 + 0xFFFF),
                a4,
                v26);
        *(_QWORD *)(v27[0] + 8LL * v13 - 8) = v19;
      }
    }
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v28);
    return v12;
  }
  else
  {
    result = (char *)operator new(0x28uLL);
    v27[0] = result;
    if ( a1 == 6 )
    {
      if ( result )
      {
        *(_WORD *)result = 1;
        *((_WORD *)result + 1) = a4;
        *((_DWORD *)result + 1) = 1;
        *((_QWORD *)result + 2) = 0LL;
        *((_QWORD *)result + 1) = 0LL;
        *(_OWORD *)(result + 24) = 0LL;
        return result;
      }
      return 0LL;
    }
    if ( !result )
      return 0LL;
    *(_WORD *)result = 2;
    *((_WORD *)result + 1) = a4;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *(_OWORD *)(result + 24) = 0LL;
  }
  return result;
}

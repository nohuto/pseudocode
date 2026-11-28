/*
 * XREFs of ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B4090
 * Callers:
 *     ?AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B3FB0 (-AlternateNoFactor@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B4060 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B4090 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1801B5CE0 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8B40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1801B3F50 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B4090 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B9160 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall re2::Regexp::ConcatOrAlternate(unsigned int a1, char *a2, int a3, unsigned int a4, char a5)
{
  __int64 v6; // rbp
  char *v7; // r14
  char *result; // rax
  int v10; // r12d
  _QWORD *v11; // rsi
  unsigned __int64 v12; // rdi
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rcx
  char *v17; // rdi
  int v18; // r12d
  char *v19; // rax
  _QWORD *v20; // rax
  unsigned int v21; // ecx
  _QWORD *v22; // rbx
  char *v23; // r12
  __int64 v24; // rbp
  __int64 v25; // rax
  char *v26; // rax
  __int64 v27; // rdx
  signed __int64 v28; // r14
  const struct std::nothrow_t *v29; // rdx
  char *v30; // rax
  int v31; // [rsp+20h] [rbp-58h]
  int v32; // [rsp+30h] [rbp-48h]
  _WORD *v33; // [rsp+38h] [rbp-40h]
  int v34; // [rsp+40h] [rbp-38h]
  int v35; // [rsp+90h] [rbp+18h]

  v35 = a3;
  v6 = a3;
  v7 = a2;
  if ( a3 == 1 )
    return *(char **)a2;
  if ( a3 )
  {
    v10 = 0;
    v34 = 0;
    v11 = 0LL;
    if ( a1 != 6 || !a5 )
      goto LABEL_23;
    if ( (unsigned __int64)a3 <= 0x1FFFFFFFFFFFFFFFLL )
    {
      v12 = 8LL * a3;
      if ( v12 < 0x1000 )
      {
        if ( v12 )
          v11 = operator new(8LL * a3);
        else
          v11 = 0LL;
        goto LABEL_21;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( !v13 )
        {
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
        v11 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v11 - 1) = v13;
LABEL_21:
        v10 = v6;
        v34 = v6;
        memmove_0(v11, v7, 8 * v6);
        v7 = (char *)v11;
        LODWORD(v6) = re2::Regexp::FactorAlternation(v11, (unsigned int)v6, a4);
        v35 = v6;
        if ( (_DWORD)v6 == 1 )
        {
          v17 = (char *)*v11;
LABEL_42:
          if ( v11 )
          {
            v29 = (const struct std::nothrow_t *)(8LL * v10);
            v30 = (char *)v11;
            if ( (unsigned __int64)v29 >= 0x1000 )
            {
              v29 = (const struct std::nothrow_t *)((char *)v29 + 39);
              v11 = (_QWORD *)*(v11 - 1);
              if ( (unsigned __int64)(v30 - (char *)v11 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v16, v29);
                __debugbreak();
              }
            }
            operator delete(v11, v29);
          }
          return v17;
        }
LABEL_23:
        if ( (int)v6 <= 0xFFFF )
        {
          v26 = (char *)operator new(0x28uLL);
          v17 = v26;
          if ( v26 )
          {
            *v26 = a1;
            v26[1] = 0;
            *((_WORD *)v26 + 1) = a4;
            *((_DWORD *)v26 + 1) = 1;
            *((_QWORD *)v26 + 2) = 0LL;
            *((_QWORD *)v26 + 1) = 0LL;
            *(_OWORD *)(v26 + 24) = 0LL;
          }
          else
          {
            v17 = 0LL;
          }
          re2::Regexp::AllocSub((re2::Regexp *)v17, v6);
          v16 = v17 + 8;
          if ( *((_WORD *)v17 + 3) > 1u )
            v16 = *(char **)v16;
          v27 = (int)v6;
          if ( (int)v6 > 0 )
          {
            v28 = v7 - v16;
            do
            {
              *(_QWORD *)v16 = *(_QWORD *)&v16[v28];
              v16 += 8;
              --v27;
            }
            while ( v27 );
          }
        }
        else
        {
          v18 = ((int)v6 + 65534) / 0xFFFF;
          v32 = v18;
          v19 = (char *)operator new(0x28uLL);
          v17 = v19;
          if ( v19 )
          {
            *v19 = a1;
            v19[1] = 0;
            *((_WORD *)v19 + 1) = a4;
            *((_DWORD *)v19 + 1) = 1;
            *((_QWORD *)v19 + 2) = 0LL;
            *((_QWORD *)v19 + 1) = 0LL;
            *(_OWORD *)(v19 + 24) = 0LL;
          }
          else
          {
            v17 = 0LL;
          }
          re2::Regexp::AllocSub((re2::Regexp *)v17, v18);
          v20 = v17 + 8;
          v33 = v17 + 8;
          if ( *((_WORD *)v17 + 3) > 1u )
          {
            v20 = (_QWORD *)*v20;
            v33 = v20;
          }
          v21 = v18 - 1;
          if ( v18 - 1 > 0 )
          {
            v22 = v20;
            v23 = v7;
            v24 = v21;
            do
            {
              LOBYTE(v31) = 0;
              *v22 = re2::Regexp::ConcatOrAlternate(a1, v23, 0xFFFFLL, a4, v31);
              v23 += 524280;
              ++v22;
              --v24;
            }
            while ( v24 );
            LODWORD(v6) = v35;
            v18 = v32;
          }
          LOBYTE(v31) = 0;
          v25 = re2::Regexp::ConcatOrAlternate(
                  a1,
                  &v7[524280 * v18 - 524280],
                  (unsigned int)(v6 - 0xFFFF * v18 + 0xFFFF),
                  a4,
                  v31);
          v16 = (char *)v18;
          *(_QWORD *)&v33[4 * v18 - 4] = v25;
          v10 = v34;
        }
        goto LABEL_42;
      }
    }
    std::_Throw_bad_array_new_length();
  }
  result = (char *)operator new(0x28uLL);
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
  return result;
}

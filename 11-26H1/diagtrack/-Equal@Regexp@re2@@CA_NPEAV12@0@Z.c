/*
 * XREFs of ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x180218580
 * Callers:
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220EF0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x180226B10 (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     re2::TopEqual @ 0x18021A670 (re2--TopEqual.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::Equal(struct re2::Regexp *a1, struct re2::Regexp *a2)
{
  struct re2::Regexp *v2; // r13
  struct re2::Regexp *v3; // r15
  char result; // al
  char v5; // cl
  _QWORD *v6; // rbx
  unsigned __int16 v7; // cx
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // r12
  __int64 v11; // r14
  _QWORD *v12; // rax
  __int64 v13; // r13
  char *v14; // rdi
  char *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // r15
  void *v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  __int64 v25; // rsi
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // r14
  void *v31; // rcx
  const struct std::nothrow_t *v32; // rdx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rcx
  __int64 v35; // rsi
  __int64 v36; // r14
  struct re2::Regexp **v37; // rax
  struct re2::Regexp **v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rdi
  void *v42; // rcx
  const struct std::nothrow_t *v43; // rdx
  char v44; // di
  const struct std::nothrow_t *v45; // rdx
  char *v46; // rax
  void *Src[2]; // [rsp+30h] [rbp-28h]
  char *v48; // [rsp+40h] [rbp-18h]
  struct re2::Regexp *v49; // [rsp+A0h] [rbp+48h]
  struct re2::Regexp *v50; // [rsp+A8h] [rbp+50h]
  int v51; // [rsp+B0h] [rbp+58h]
  __int64 v52; // [rsp+B8h] [rbp+60h]

  v50 = a2;
  v49 = a1;
  v2 = a2;
  v3 = a1;
  if ( !a1 || !a2 )
    return a1 == a2;
  result = ((__int64 (*)(void))re2::TopEqual)();
  if ( result )
  {
    v5 = *(_BYTE *)v3;
    switch ( *(_BYTE *)v3 )
    {
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
        *(_OWORD *)Src = 0LL;
        v48 = 0LL;
        v6 = 0LL;
        break;
      default:
        return 1;
    }
    while ( 1 )
    {
      switch ( v5 )
      {
        case 5:
        case 6:
          v51 = 0;
          v7 = *((_WORD *)v3 + 3);
          if ( !v7 )
            goto LABEL_41;
          v8 = (_QWORD *)((char *)v3 + 8);
          v9 = (_QWORD *)((char *)v2 + 8);
          v10 = 0LL;
          v52 = 0LL;
          break;
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
          v37 = (struct re2::Regexp **)((char *)v3 + 8);
          if ( *((_WORD *)v3 + 3) > 1u )
            v37 = (struct re2::Regexp **)*v37;
          v3 = *v37;
          v49 = *v37;
          v38 = (struct re2::Regexp **)((char *)v2 + 8);
          if ( *((_WORD *)v2 + 3) > 1u )
            v38 = (struct re2::Regexp **)*v38;
          v2 = *v38;
          v50 = *v38;
          if ( !(unsigned __int8)re2::TopEqual(v3, *v38) )
            goto LABEL_62;
          v6 = Src[0];
          v5 = *(_BYTE *)v3;
          continue;
        default:
          goto LABEL_41;
      }
      do
      {
        if ( v7 > 1u )
          v8 = (_QWORD *)*v8;
        v11 = *(_QWORD *)((char *)v8 + v10);
        v12 = v9;
        if ( *((_WORD *)v2 + 3) > 1u )
          v12 = (_QWORD *)*v9;
        v13 = *(_QWORD *)((char *)v12 + v10);
        if ( !(unsigned __int8)re2::TopEqual(v11, v13) )
        {
LABEL_62:
          v44 = 0;
          v6 = Src[0];
          goto LABEL_65;
        }
        if ( Src[1] == v48 )
        {
          v17 = ((char *)Src[1] - (char *)Src[0]) >> 3;
          if ( v17 == 0x1FFFFFFFFFFFFFFFLL )
            goto LABEL_74;
          v18 = v17 + 1;
          v19 = (v48 - (char *)Src[0]) >> 3;
          if ( v19 <= 0x1FFFFFFFFFFFFFFFLL - (v19 >> 1) )
          {
            v21 = (v19 >> 1) + v19;
            v20 = v17 + 1;
            if ( v21 >= v18 )
              v20 = v21;
            if ( v20 > 0x1FFFFFFFFFFFFFFFLL )
              goto LABEL_75;
          }
          else
          {
            v20 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v22 = v20;
          v16 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v20);
          v16[v17] = v11;
          memmove_0(v16, Src[0], (char *)Src[1] - (char *)Src[0]);
          v23 = Src[0];
          if ( Src[0] )
          {
            v24 = (const struct std::nothrow_t *)((v48 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( (unsigned __int64)v24 >= 0x1000 )
            {
              v24 = (const struct std::nothrow_t *)((char *)v24 + 39);
              v23 = (void *)*((_QWORD *)Src[0] - 1);
              if ( (unsigned __int64)((char *)Src[0] - (char *)v23 - 8) > 0x1F )
                goto LABEL_63;
            }
            operator delete(v23, v24);
          }
          Src[0] = v16;
          v14 = (char *)&v16[v18];
          v15 = (char *)&v16[v22];
          v48 = (char *)&v16[v22];
          v10 = v52;
          v3 = v49;
        }
        else
        {
          *(_QWORD *)Src[1] = v11;
          v14 = (char *)Src[1] + 8;
          v15 = v48;
          v16 = Src[0];
        }
        if ( v14 == v15 )
        {
          v25 = (v14 - (char *)v16) >> 3;
          if ( v25 == 0x1FFFFFFFFFFFFFFFLL )
            goto LABEL_74;
          v26 = v25 + 1;
          v27 = (v15 - (char *)v16) >> 3;
          if ( v27 <= 0x1FFFFFFFFFFFFFFFLL - (v27 >> 1) )
          {
            v29 = v27 + (v27 >> 1);
            v28 = v25 + 1;
            if ( v29 >= v26 )
              v28 = v29;
            if ( v28 > 0x1FFFFFFFFFFFFFFFLL )
              goto LABEL_75;
          }
          else
          {
            v28 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v30 = v28;
          v6 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v28);
          v6[v25] = v13;
          memmove_0(v6, Src[0], v14 - (char *)Src[0]);
          v31 = Src[0];
          if ( Src[0] )
          {
            v32 = (const struct std::nothrow_t *)((v48 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( (unsigned __int64)v32 >= 0x1000 )
            {
              v32 = (const struct std::nothrow_t *)((char *)v32 + 39);
              v31 = (void *)*((_QWORD *)Src[0] - 1);
              if ( (unsigned __int64)((char *)Src[0] - (char *)v31 - 8) > 0x1F )
                goto LABEL_63;
            }
            operator delete(v31, v32);
          }
          Src[0] = v6;
          Src[1] = &v6[v26];
          v48 = (char *)&v6[v30];
          v3 = v49;
        }
        else
        {
          *(_QWORD *)v14 = v13;
          Src[1] = v14 + 8;
          v6 = Src[0];
        }
        ++v51;
        v10 += 8LL;
        v52 = v10;
        v7 = *((_WORD *)v3 + 3);
        v8 = (_QWORD *)((char *)v3 + 8);
        v2 = v50;
        v9 = (_QWORD *)((char *)v50 + 8);
      }
      while ( v51 < v7 );
LABEL_41:
      v33 = ((char *)Src[1] - (char *)v6) >> 3;
      if ( !v33 )
        break;
      v34 = v33 - 2;
      v35 = v33 - 2;
      v3 = (struct re2::Regexp *)v6[v35];
      v49 = v3;
      v36 = v33;
      v2 = (struct re2::Regexp *)v6[v33 - 1];
      v50 = v2;
      if ( v33 < 2 )
      {
        v39 = (v48 - (char *)v6) >> 3;
        if ( v34 <= v39 )
        {
          memset_0(Src[1], 0, 0xFFFFFFFFFFFFFFF0uLL);
          Src[1] = (char *)Src[1] - 16;
          v6 = Src[0];
          v5 = *(_BYTE *)v3;
        }
        else
        {
          if ( v34 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_74:
            std::vector<re2::Prog::Inst>::_Xlength();
          v40 = v39 >> 1;
          if ( v39 <= 0x1FFFFFFFFFFFFFFFLL - (v39 >> 1) )
          {
            if ( v39 + v40 >= v34 )
            {
              v34 = v39 + v40;
              if ( v39 + v40 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_75:
                std::_Throw_bad_array_new_length();
            }
          }
          else
          {
            v34 = 0x1FFFFFFFFFFFFFFFLL;
          }
          v41 = v34;
          v6 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v34);
          memset_0(&v6[v36], 0, 0xFFFFFFFFFFFFFFF0uLL);
          memmove_0(v6, Src[0], (char *)Src[1] - (char *)Src[0]);
          v42 = Src[0];
          if ( Src[0] )
          {
            v43 = (const struct std::nothrow_t *)((v48 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( (unsigned __int64)v43 >= 0x1000 )
            {
              v43 = (const struct std::nothrow_t *)((char *)v43 + 39);
              v42 = (void *)*((_QWORD *)Src[0] - 1);
              if ( (unsigned __int64)((char *)Src[0] - (char *)v42 - 8) > 0x1F )
LABEL_63:
                _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
            }
            operator delete(v42, v43);
          }
          Src[0] = v6;
          Src[1] = &v6[v35];
          v48 = (char *)&v6[v41];
          v5 = *(_BYTE *)v3;
        }
      }
      else
      {
        Src[1] = &v6[v35];
        v5 = *(_BYTE *)v3;
      }
    }
    v44 = 1;
LABEL_65:
    if ( v6 )
    {
      v45 = (const struct std::nothrow_t *)((v48 - (char *)v6) & 0xFFFFFFFFFFFFFFF8uLL);
      v46 = (char *)v6;
      if ( (unsigned __int64)v45 >= 0x1000 )
      {
        v45 = (const struct std::nothrow_t *)((char *)v45 + 39);
        v6 = (_QWORD *)*(v6 - 1);
        if ( (unsigned __int64)(v46 - (char *)v6 - 8) > 0x1F )
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v6, v45);
    }
    return v44;
  }
  return result;
}

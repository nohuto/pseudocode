/*
 * XREFs of ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x180209360
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x180209D70 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAXXZ @ 0x180207B60 (--$emplace_back@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z @ 0x18020C0E0 (-_Change_array@-$vector@HV-$allocator@H@std@@@std@@AEAAXQEAH_K1@Z.c)
 *     ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x18020C190 (-_Change_array@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRa.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x18020C360 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::EmitList(__int64 a1, int a2, __int64 a3, __int64 a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // r15
  _DWORD *v10; // rsi
  _QWORD *v11; // r12
  __int64 result; // rax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r10
  unsigned int *v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // r9
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // r9
  unsigned int *v23; // r15
  char *v24; // rcx
  char *v25; // rbx
  __int64 v26; // rdi
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r12
  char *v30; // r13
  char *v31; // r8
  _BYTE *v32; // rdx
  char *v33; // rcx
  size_t v34; // r8
  char *v35; // rcx
  char *v36; // rbx
  __int64 v37; // rdi
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r12
  char *v41; // r13
  char *v42; // r8
  char *v43; // rdx
  char *v44; // rcx
  size_t v45; // r8
  unsigned __int64 v46; // r9
  char *v47; // rcx
  char *v48; // rbx
  __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // r12
  char *v53; // r13
  char *v54; // r8
  _BYTE *v55; // rdx
  char *v56; // rcx
  size_t v57; // r8
  char *v58; // rcx
  char *v59; // rbx
  __int64 v60; // rdi
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // r12
  char *v64; // r13
  char *v65; // r8
  _BYTE *v66; // rdx
  char *v67; // rcx
  size_t v68; // r8
  unsigned int v69; // [rsp+34h] [rbp-CCh]
  __int64 v70; // [rsp+38h] [rbp-C8h]
  int v73; // [rsp+1C8h] [rbp+C8h] BYREF

  v73 = a2;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = a5;
  v11 = a6;
  v70 = (__int64)a6;
  *a5 = 0;
  if ( *v11 != v11[1] )
    v11[1] = *v11;
  std::vector<int>::push_back(v11, &v73);
  while ( 1 )
  {
    result = v11[1];
    if ( *v11 == result )
      return result;
    v13 = result - 4;
    v14 = *(_DWORD *)(result - 4);
    v11[1] = v13;
LABEL_6:
    v15 = *((_QWORD *)v10 + 4);
    v16 = v10 + 6;
    if ( v15 && v14 < *v16 )
    {
      v17 = (int)v14;
      v18 = v10 + 4;
      v19 = *(int *)(*((_QWORD *)v10 + 2) + 4LL * (int)v14);
      if ( (unsigned int)v19 < *v10 && *(_DWORD *)(v15 + 4 * v19) == v14 )
        continue;
    }
    else
    {
      v17 = (int)v14;
      v18 = v10 + 4;
    }
    if ( v15 && v14 < *v16 )
    {
      *(_DWORD *)(*v18 + 4 * v17) = *v10;
      *(_DWORD *)(*((_QWORD *)v10 + 4) + 4LL * (int)(*v10)++) = v14;
    }
    if ( v14 == v8 )
      goto LABEL_19;
    v20 = *(_QWORD *)(v7 + 32);
    if ( !v20 || v14 >= *(_DWORD *)(v7 + 24) )
      goto LABEL_19;
    v21 = 4 * v17;
    v22 = *(int *)(4 * v17 + *(_QWORD *)(v7 + 16));
    if ( (unsigned int)v22 < *(_DWORD *)v7 && *(_DWORD *)(v20 + 8 * v22) == v14 )
    {
      std::vector<re2::Prog::Inst>::emplace_back<>((const void **)a4);
      *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 0xFFFFFFF8 | 6;
      *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 7 | (8
                                                                                           * ((*(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(v7 + 32) + 8LL * *(int *)(*(_QWORD *)(v7 + 16) + v21) + 4))));
      v8 = v73;
    }
    else
    {
      v8 = v73;
LABEL_19:
      v23 = (unsigned int *)(*(_QWORD *)(v9 + 120) + 8 * v17);
      switch ( *v23 & 7 )
      {
        case 0u:
          goto LABEL_34;
        case 1u:
          v24 = *(char **)(a4 + 16);
          v25 = *(char **)(a4 + 8);
          if ( v25 == v24 )
          {
            v26 = (__int64)&v25[-*(_QWORD *)a4] >> 3;
            if ( v26 == 0x1FFFFFFFFFFFFFFFLL )
              goto LABEL_75;
            v27 = (__int64)&v24[-*(_QWORD *)a4] >> 3;
            v28 = v27 >> 1;
            if ( v27 <= 0x1FFFFFFFFFFFFFFFLL - (v27 >> 1) )
            {
              v29 = v26 + 1;
              if ( v28 + v27 >= v26 + 1 )
                v29 = v28 + v27;
              if ( v29 > 0x1FFFFFFFFFFFFFFFLL )
                goto LABEL_77;
            }
            else
            {
              v29 = 0x1FFFFFFFFFFFFFFFLL;
            }
            v30 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v29);
            *(_QWORD *)&v30[8 * v26] = 0LL;
            v31 = *(char **)(a4 + 8);
            v32 = *(_BYTE **)a4;
            v33 = v30;
            if ( v25 == v31 )
            {
              v34 = v31 - v32;
            }
            else
            {
              memmove_0(v30, v32, v25 - v32);
              v34 = *(_QWORD *)(a4 + 8) - (_QWORD)v25;
              v33 = &v30[8 * v26 + 8];
              v32 = v25;
            }
            memmove_0(v33, v32, v34);
            std::vector<re2::RuneRange>::_Change_array(a4, v30, v26 + 1, v29);
            v11 = (_QWORD *)v70;
          }
          else
          {
            *(_QWORD *)v25 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 0xFFFFFFF8 | 1;
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 7 | (8
                                                                                               * ((*(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) >> 3) & 1 | (2 * ((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3))));
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 4LL) = ((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3) + 1;
LABEL_34:
          v69 = v23[1];
          v35 = (char *)v11[2];
          v36 = (char *)v11[1];
          if ( v36 == v35 )
          {
            v37 = (__int64)&v36[-*v11] >> 2;
            if ( v37 == 0x3FFFFFFFFFFFFFFFLL )
              std::vector<re2::Prog::Inst>::_Xlength();
            v38 = (__int64)&v35[-*v11] >> 2;
            v39 = v38 >> 1;
            if ( v38 <= 0x3FFFFFFFFFFFFFFFLL - (v38 >> 1) )
            {
              v40 = v37 + 1;
              if ( v39 + v38 >= v37 + 1 )
                v40 = v39 + v38;
              if ( v40 > 0x3FFFFFFFFFFFFFFFLL )
                goto LABEL_77;
            }
            else
            {
              v40 = 0x3FFFFFFFFFFFFFFFLL;
            }
            v41 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v40);
            *(_DWORD *)&v41[4 * v37] = v69;
            v42 = *(char **)(v70 + 8);
            v43 = *(char **)v70;
            v44 = v41;
            if ( v36 == v42 )
            {
              v45 = v42 - v43;
            }
            else
            {
              memmove_0(v41, v43, v36 - v43);
              v45 = *(_QWORD *)(v70 + 8) - (_QWORD)v36;
              v44 = &v41[4 * v37 + 4];
              v43 = v36;
            }
            memmove_0(v44, v43, v45);
            v46 = v40;
            v11 = (_QWORD *)v70;
            std::vector<int>::_Change_array(v70, v41, v37 + 1, v46);
          }
          else
          {
            *(_DWORD *)v36 = v23[1];
            v11[1] += 4LL;
          }
          v14 = *v23 >> 4;
          v7 = a3;
          v8 = v73;
          v9 = a1;
          goto LABEL_6;
        case 2u:
        case 3u:
        case 4u:
          v47 = *(char **)(a4 + 16);
          v48 = *(char **)(a4 + 8);
          if ( v48 == v47 )
          {
            v49 = (__int64)&v48[-*(_QWORD *)a4] >> 3;
            if ( v49 == 0x1FFFFFFFFFFFFFFFLL )
              goto LABEL_75;
            v50 = (__int64)&v47[-*(_QWORD *)a4] >> 3;
            v51 = v50 >> 1;
            if ( v50 <= 0x1FFFFFFFFFFFFFFFLL - (v50 >> 1) )
            {
              v52 = v49 + 1;
              if ( v50 + v51 >= v49 + 1 )
                v52 = v50 + v51;
              if ( v52 > 0x1FFFFFFFFFFFFFFFLL )
                goto LABEL_77;
            }
            else
            {
              v52 = 0x1FFFFFFFFFFFFFFFLL;
            }
            v53 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v52);
            *(_QWORD *)&v53[8 * v49] = 0LL;
            v54 = *(char **)(a4 + 8);
            v55 = *(_BYTE **)a4;
            v56 = v53;
            if ( v48 == v54 )
            {
              v57 = v54 - v55;
            }
            else
            {
              memmove_0(v53, v55, v48 - v55);
              v57 = *(_QWORD *)(a4 + 8) - (_QWORD)v48;
              v56 = &v53[8 * v49 + 8];
              v55 = v48;
            }
            memmove_0(v56, v55, v57);
            std::vector<re2::RuneRange>::_Change_array(a4, v53, v49 + 1, v52);
            v7 = a3;
            v11 = (_QWORD *)v70;
          }
          else
          {
            *(_QWORD *)v48 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          *(_QWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_QWORD *)v23;
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 7 | (8
                                                                                               * ((*(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(v7 + 32) + 8LL * *(int *)(*(_QWORD *)(v7 + 16) + 4 * ((unsigned __int64)*v23 >> 4)) + 4))));
          v9 = a1;
          v8 = v73;
          break;
        case 5u:
        case 7u:
          v58 = *(char **)(a4 + 16);
          v59 = *(char **)(a4 + 8);
          if ( v59 == v58 )
          {
            v60 = (__int64)&v59[-*(_QWORD *)a4] >> 3;
            if ( v60 == 0x1FFFFFFFFFFFFFFFLL )
LABEL_75:
              std::vector<re2::Prog::Inst>::_Xlength();
            v61 = (__int64)&v58[-*(_QWORD *)a4] >> 3;
            v62 = v61 >> 1;
            if ( v61 <= 0x1FFFFFFFFFFFFFFFLL - (v61 >> 1) )
            {
              v63 = v60 + 1;
              if ( v62 + v61 >= v60 + 1 )
                v63 = v62 + v61;
              if ( v63 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_77:
                std::_Throw_bad_array_new_length();
            }
            else
            {
              v63 = 0x1FFFFFFFFFFFFFFFLL;
            }
            v64 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v63);
            *(_QWORD *)&v64[8 * v60] = 0LL;
            v65 = *(char **)(a4 + 8);
            v66 = *(_BYTE **)a4;
            v67 = v64;
            if ( v59 == v65 )
            {
              v68 = v65 - v66;
            }
            else
            {
              memmove_0(v64, v66, v59 - v66);
              v68 = *(_QWORD *)(a4 + 8) - (_QWORD)v59;
              v67 = &v64[8 * v60 + 8];
              v66 = v59;
            }
            memmove_0(v67, v66, v68);
            std::vector<re2::RuneRange>::_Change_array(a4, v64, v60 + 1, v63);
            v7 = a3;
            v11 = (_QWORD *)v70;
            *(_QWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_QWORD *)v23;
            v9 = a1;
            v8 = v73;
          }
          else
          {
            *(_QWORD *)v59 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
            *(_QWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_QWORD *)v23;
            v9 = a1;
            v8 = v73;
          }
          break;
        case 6u:
          v14 = *v23 >> 4;
          v9 = a1;
          goto LABEL_6;
      }
    }
  }
}

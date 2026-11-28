/*
 * XREFs of ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18020A930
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
 *     ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z @ 0x18020C0E0 (-_Change_array@-$vector@HV-$allocator@H@std@@@std@@AEAAXQEAH_K1@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x18020C360 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::MarkDominator(__int64 a1, int a2, int *a3, __int64 a4, _QWORD *a5, int *a6, _QWORD *a7)
{
  __int64 v7; // r12
  int v9; // edi
  __int64 v10; // rsi
  int *v11; // r14
  _QWORD *v12; // r15
  __int64 v13; // rax
  unsigned int *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r10
  __int64 v21; // r9
  __int64 v22; // rcx
  _DWORD *v23; // rdi
  char *v24; // rcx
  char *v25; // rsi
  __int64 v26; // rax
  __int64 v27; // r15
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // r12
  char *v31; // r13
  char *v32; // r8
  char *v33; // rdx
  void *v34; // rcx
  size_t v35; // r8
  int *v36; // rsi
  __int64 result; // rax
  _QWORD *v38; // r15
  __int64 v39; // r8
  __int64 v40; // r10
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  int *v44; // rdi
  int *i; // r9
  __int64 v46; // rdx
  __int64 v47; // rdx
  int v48; // r11d
  int v49; // [rsp+3Ch] [rbp-CCh]
  char *v51; // [rsp+48h] [rbp-C0h]
  __int64 v52; // [rsp+50h] [rbp-B8h]
  __int64 v53; // [rsp+58h] [rbp-B0h]
  int v55; // [rsp+1E0h] [rbp+D8h] BYREF

  v55 = a2;
  v7 = a4;
  v9 = a2;
  v10 = a1;
  v11 = a6;
  v12 = a7;
  v53 = (__int64)a7;
  *a6 = 0;
  if ( *v12 != v12[1] )
    v12[1] = *v12;
  std::vector<int>::push_back(v12, &v55);
  v13 = v12[1];
  if ( *v12 != v13 )
  {
    while ( 1 )
    {
      v14 = (unsigned int *)(v13 - 4);
      v15 = *v14;
      v12[1] = v14;
LABEL_5:
      v16 = *((_QWORD *)v11 + 4);
      v17 = (unsigned int *)(v11 + 6);
      if ( !v16 || v15 >= *v17 )
        break;
      v18 = (int)v15;
      v19 = *(int *)(*((_QWORD *)v11 + 2) + 4LL * (int)v15);
      if ( (unsigned int)v19 >= *v11 || *(_DWORD *)(v16 + 4 * v19) != v15 )
      {
        v20 = (int)v15;
LABEL_11:
        if ( v15 < *v17 )
        {
          *(_DWORD *)(*((_QWORD *)v11 + 2) + 4 * v20) = *v11;
          *(_DWORD *)(*((_QWORD *)v11 + 4) + 4LL * (*v11)++) = v15;
        }
LABEL_13:
        if ( v15 == v9
          || (v21 = *((_QWORD *)a3 + 4)) == 0
          || v15 >= a3[6]
          || (v22 = *(int *)(*((_QWORD *)a3 + 2) + 4 * v18), (unsigned int)v22 >= *a3)
          || *(_DWORD *)(v21 + 8 * v22) != v15 )
        {
          v23 = (_DWORD *)(*(_QWORD *)(v10 + 120) + 8 * v18);
          switch ( *v23 & 7 )
          {
            case 0:
            case 1:
              v49 = v23[1];
              v24 = (char *)v12[2];
              v25 = (char *)v12[1];
              if ( v25 == v24 )
              {
                v26 = *v12;
                v27 = (__int64)&v25[-*v12] >> 2;
                if ( v27 == 0x3FFFFFFFFFFFFFFFLL )
                  std::vector<re2::Prog::Inst>::_Xlength();
                v52 = v27 + 1;
                v28 = (__int64)&v24[-v26] >> 2;
                v29 = v28 >> 1;
                if ( v28 <= 0x3FFFFFFFFFFFFFFFLL - (v28 >> 1) )
                {
                  v30 = v27 + 1;
                  if ( v29 + v28 >= v27 + 1 )
                    v30 = v29 + v28;
                  if ( v30 > 0x3FFFFFFFFFFFFFFFLL )
                    std::_Throw_bad_array_new_length();
                }
                else
                {
                  v30 = 0x3FFFFFFFFFFFFFFFLL;
                }
                v31 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v30);
                v51 = &v31[4 * v27];
                *(_DWORD *)v51 = v49;
                v12 = (_QWORD *)v53;
                v32 = *(char **)(v53 + 8);
                v33 = *(char **)v53;
                v34 = v31;
                if ( v25 == v32 )
                {
                  v35 = v32 - v33;
                }
                else
                {
                  memmove_0(v31, v33, v25 - v33);
                  v35 = *(_QWORD *)(v53 + 8) - (_QWORD)v25;
                  v34 = v51 + 4;
                  v33 = v25;
                }
                memmove_0(v34, v33, v35);
                std::vector<int>::_Change_array(v53, v31, v52, v30);
                v15 = *v23 >> 4;
                v9 = v55;
                v10 = a1;
              }
              else
              {
                *(_DWORD *)v25 = v23[1];
                v12[1] += 4LL;
                v15 = *v23 >> 4;
                v9 = v55;
                v10 = a1;
              }
              goto LABEL_5;
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
              v9 = v55;
              break;
            case 6:
              v15 = *v23 >> 4;
              v9 = v55;
              goto LABEL_5;
          }
        }
      }
      v13 = v12[1];
      if ( *v12 == v13 )
      {
        v7 = a4;
        goto LABEL_35;
      }
    }
    v18 = (int)v15;
    v20 = (int)v15;
    if ( v16 )
      goto LABEL_11;
    goto LABEL_13;
  }
LABEL_35:
  v36 = (int *)*((_QWORD *)v11 + 4);
  result = *v11;
  if ( v36 != &v36[result] )
  {
    v38 = a5;
    do
    {
      v39 = *v36;
      if ( *(_QWORD *)(v7 + 32) )
      {
        if ( (unsigned int)v39 < *(_DWORD *)(v7 + 24) )
        {
          v40 = 4 * v39;
          if ( *(_DWORD *)(4 * v39 + *(_QWORD *)(v7 + 16)) < *(_DWORD *)v7 )
          {
            _mm_lfence();
            v41 = *(int *)(v40 + *(_QWORD *)(v7 + 16));
            v42 = *(_QWORD *)(v7 + 32);
            if ( *(_DWORD *)(v42 + 8 * v41) == (_DWORD)v39 )
            {
              v43 = 3LL * *(int *)(v42 + 8 * v41 + 4);
              v44 = *(int **)(*v38 + 8 * v43 + 8);
              for ( i = *(int **)(*v38 + 8 * v43); i != v44; ++i )
              {
                v46 = *i;
                if ( *((_QWORD *)v11 + 4) )
                {
                  if ( (unsigned int)v46 < v11[6] && *(_DWORD *)(4 * v46 + *((_QWORD *)v11 + 2)) < (unsigned int)*v11 )
                  {
                    _mm_lfence();
                    if ( *(_DWORD *)(*((_QWORD *)v11 + 4) + 4LL * *(int *)(4 * v46 + *((_QWORD *)v11 + 2))) == (_DWORD)v46 )
                      continue;
                  }
                }
                v47 = *((_QWORD *)a3 + 4);
                if ( v47 )
                {
                  if ( (unsigned int)v39 < a3[6] && *(_DWORD *)(v40 + *((_QWORD *)a3 + 2)) < (unsigned int)*a3 )
                  {
                    _mm_lfence();
                    v47 = *((_QWORD *)a3 + 4);
                    if ( *(_DWORD *)(v47 + 8LL * *(int *)(v40 + *((_QWORD *)a3 + 2))) == (_DWORD)v39 )
                      continue;
                  }
                }
                v48 = *a3;
                if ( v47 )
                {
                  if ( (unsigned int)v39 < a3[6] )
                  {
                    *(_DWORD *)(v40 + *((_QWORD *)a3 + 2)) = v48;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 8LL * (*a3)++) = v39;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 8LL * *(int *)(v40 + *((_QWORD *)a3 + 2)) + 4) = v48;
                  }
                }
              }
            }
          }
        }
      }
      ++v36;
      result = *((_QWORD *)v11 + 4);
    }
    while ( v36 != (int *)(result + 4LL * *v11) );
  }
  return result;
}

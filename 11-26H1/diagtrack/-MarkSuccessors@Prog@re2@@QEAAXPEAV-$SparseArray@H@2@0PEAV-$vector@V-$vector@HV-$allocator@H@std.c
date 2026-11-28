/*
 * XREFs of ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18020AFB0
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
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x180206A90 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z @ 0x18020C0E0 (-_Change_array@-$vector@HV-$allocator@H@std@@@std@@AEAAXQEAH_K1@Z.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x18020C360 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::MarkSuccessors(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  _DWORD *v8; // rsi
  __int64 v9; // r14
  _DWORD *v10; // rdi
  _QWORD *v11; // r15
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // r8d
  __int64 v16; // r8
  __int64 v17; // rdx
  int v18; // r9d
  __int64 result; // rax
  unsigned int *v20; // rax
  unsigned int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // rdx
  _DWORD *v24; // r14
  unsigned int v25; // r8d
  __int64 **v26; // rax
  __int64 *v27; // rcx
  __int64 *v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r9
  _QWORD *v33; // rdx
  const void **v34; // rdi
  char *v35; // rcx
  char *v36; // r14
  __int64 v37; // rsi
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r15
  char *v41; // r12
  char *v42; // r8
  _BYTE *v43; // rdx
  char *v44; // rcx
  size_t v45; // r8
  int v46; // eax
  char *v47; // rcx
  char *v48; // rdi
  __int64 v49; // rsi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // r14
  char *v53; // r15
  char *v54; // r8
  char *v55; // rdx
  char *v56; // rcx
  size_t v57; // r8
  char *v58; // rdx
  __int64 v59; // r9
  __int64 v60; // rdx
  int v61; // r9d
  __int64 v62; // r8
  _DWORD v63[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v64; // [rsp+38h] [rbp-C8h]
  _QWORD *v65; // [rsp+40h] [rbp-C0h]
  _DWORD v66[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v67; // [rsp+50h] [rbp-B0h] BYREF
  __int64 **v68; // [rsp+58h] [rbp-A8h]
  _DWORD *v69; // [rsp+60h] [rbp-A0h]
  _DWORD *v70; // [rsp+68h] [rbp-98h]
  _DWORD *v71; // [rsp+70h] [rbp-90h]

  v8 = a2;
  v70 = a2;
  v9 = a1;
  v64 = a1;
  v10 = a5;
  v71 = a5;
  v11 = a6;
  v65 = a6;
  v63[1] = 0;
  v63[0] = 0;
  v12 = *a2;
  if ( *((_QWORD *)v8 + 4) && v8[6] )
  {
    **((_DWORD **)v8 + 2) = v12;
    *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * (int)(*v8)++) = 0;
    *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * **((int **)v8 + 2) + 4) = v12;
  }
  v13 = *(int *)(a1 + 12);
  v14 = *((_QWORD *)v8 + 4);
  if ( !v14
    || (unsigned int)v13 >= v8[6]
    || *(_DWORD *)(4 * v13 + *((_QWORD *)v8 + 2)) >= *v8
    || (_mm_lfence(),
        v14 = *((_QWORD *)v8 + 4),
        *(_DWORD *)(v14 + 8LL * *(int *)(*((_QWORD *)v8 + 2) + 4 * v13)) != (_DWORD)v13) )
  {
    v15 = *v8;
    if ( v14 )
    {
      if ( (unsigned int)v13 < v8[6] )
      {
        *(_DWORD *)(4 * v13 + *((_QWORD *)v8 + 2)) = v15;
        *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * (int)(*v8)++) = v13;
        *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * *(int *)(4 * v13 + *((_QWORD *)v8 + 2)) + 4) = v15;
      }
    }
  }
  v16 = *(int *)(a1 + 8);
  v17 = *((_QWORD *)v8 + 4);
  if ( !v17
    || (unsigned int)v16 >= v8[6]
    || *(_DWORD *)(4 * v16 + *((_QWORD *)v8 + 2)) >= *v8
    || (_mm_lfence(),
        v17 = *((_QWORD *)v8 + 4),
        *(_DWORD *)(v17 + 8LL * *(int *)(4 * v16 + *((_QWORD *)v8 + 2))) != (_DWORD)v16) )
  {
    v18 = *v8;
    if ( v17 )
    {
      if ( (unsigned int)v16 < v8[6] )
      {
        *(_DWORD *)(4 * v16 + *((_QWORD *)v8 + 2)) = v18;
        *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * (int)(*v8)++) = v16;
        *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * *(int *)(4 * v16 + *((_QWORD *)v8 + 2)) + 4) = v18;
      }
    }
  }
  *a5 = 0;
  if ( *a6 != a6[1] )
    a6[1] = *a6;
  v63[0] = *(_DWORD *)(a1 + 12);
  std::vector<int>::push_back(a6, v63);
  result = a6[1];
  if ( *a6 != result )
  {
    while ( 1 )
    {
      v20 = (unsigned int *)(result - 4);
      v21 = *v20;
      v11[1] = v20;
LABEL_22:
      v63[0] = v21;
      v22 = *((_QWORD *)v10 + 4);
      if ( !v22 || v21 >= v10[6] )
        goto LABEL_28;
      v23 = *(int *)(*((_QWORD *)v10 + 2) + 4LL * (int)v21);
      if ( (unsigned int)v23 >= *v10 || *(_DWORD *)(v22 + 4 * v23) != v21 )
        break;
LABEL_77:
      result = v11[1];
      if ( *v11 == result )
        return result;
    }
    if ( v21 < v10[6] )
    {
      *(_DWORD *)(*((_QWORD *)v10 + 2) + 4LL * (int)v21) = *v10;
      *(_DWORD *)(*((_QWORD *)v10 + 4) + 4LL * (int)(*v10)++) = v21;
    }
LABEL_28:
    v24 = (_DWORD *)(*(_QWORD *)(v9 + 120) + 8LL * (int)v21);
    v69 = v24;
    v25 = *v24;
    switch ( *v24 & 7 )
    {
      case 0:
      case 1:
        v66[0] = v25 >> 4;
        v66[1] = v24[1];
        v26 = (__int64 **)v66;
        v68 = (__int64 **)v66;
        v27 = (__int64 *)(a3 + 32);
        v28 = (__int64 *)(a3 + 32);
        v67 = (__int64 *)(a3 + 32);
        do
        {
          v29 = *(int *)v26;
          v30 = *v27;
          if ( !*v27
            || (unsigned int)v29 >= *(_DWORD *)(a3 + 24)
            || *(_DWORD *)(4 * v29 + *(_QWORD *)(a3 + 16)) >= *(_DWORD *)a3
            || (_mm_lfence(),
                v31 = *(_QWORD *)(a3 + 16),
                v28 = (__int64 *)(a3 + 32),
                v67 = (__int64 *)(a3 + 32),
                v30 = *(_QWORD *)(a3 + 32),
                *(_DWORD *)(v30 + 8LL * *(int *)(v31 + 4 * v29)) != (_DWORD)v29) )
          {
            v32 = (a4[1] - *a4) / 24LL;
            if ( v30 && (unsigned int)v29 < *(_DWORD *)(a3 + 24) )
            {
              *(_DWORD *)(4 * v29 + *(_QWORD *)(a3 + 16)) = *(_DWORD *)a3;
              *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * (int)(*(_DWORD *)a3)++) = v29;
              v28 = (__int64 *)(a3 + 32);
              v67 = (__int64 *)(a3 + 32);
              *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(4 * v29 + *(_QWORD *)(a3 + 16)) + 4) = v32;
            }
            v33 = (_QWORD *)a4[1];
            if ( v33 == (_QWORD *)a4[2] )
            {
              std::vector<std::vector<int>>::_Emplace_reallocate<>(a4, v33);
            }
            else
            {
              *v33 = 0LL;
              v33[1] = 0LL;
              v33[2] = 0LL;
              a4[1] += 24LL;
            }
            v21 = v63[0];
            v30 = *v28;
            v31 = *(_QWORD *)(a3 + 16);
          }
          v34 = (const void **)(*a4 + 24LL * *(int *)(v30 + 8LL * *(int *)(v31 + 4 * v29) + 4));
          v35 = (char *)v34[2];
          v36 = (char *)v34[1];
          if ( v36 == v35 )
          {
            v37 = (v36 - (_BYTE *)*v34) >> 2;
            if ( v37 == 0x3FFFFFFFFFFFFFFFLL )
              std::vector<re2::Prog::Inst>::_Xlength();
            v38 = (v35 - (_BYTE *)*v34) >> 2;
            v39 = v38 >> 1;
            if ( v38 <= 0x3FFFFFFFFFFFFFFFLL - (v38 >> 1) )
            {
              v40 = v37 + 1;
              if ( v38 + v39 >= v37 + 1 )
                v40 = v38 + v39;
              if ( v40 > 0x3FFFFFFFFFFFFFFFLL )
                std::_Throw_bad_array_new_length();
            }
            else
            {
              v40 = 0x3FFFFFFFFFFFFFFFLL;
            }
            v41 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v40);
            *(_DWORD *)&v41[4 * v37] = v63[0];
            v42 = (char *)v34[1];
            v43 = *v34;
            v44 = v41;
            if ( v36 == v42 )
            {
              v45 = v42 - v43;
            }
            else
            {
              memmove_0(v41, v43, v36 - v43);
              v45 = (_BYTE *)v34[1] - v36;
              v44 = &v41[4 * v37 + 4];
              v43 = v36;
            }
            memmove_0(v44, v43, v45);
            std::vector<int>::_Change_array(v34, v41, v37 + 1, v40);
            v21 = v63[0];
          }
          else
          {
            *(_DWORD *)v36 = v21;
            v34[1] = (char *)v34[1] + 4;
          }
          v26 = (__int64 **)((char *)v68 + 4);
          v68 = v26;
          v28 = v67;
          v27 = (__int64 *)(a3 + 32);
        }
        while ( v26 != &v67 );
        v46 = v69[1];
        v63[0] = v46;
        v11 = v65;
        v47 = (char *)v65[2];
        v48 = (char *)v65[1];
        if ( v48 == v47 )
        {
          v49 = (__int64)&v48[-*v65] >> 2;
          if ( v49 == 0x3FFFFFFFFFFFFFFFLL )
            std::vector<re2::Prog::Inst>::_Xlength();
          v50 = (__int64)&v47[-*v65] >> 2;
          v51 = v50 >> 1;
          if ( v50 <= 0x3FFFFFFFFFFFFFFFLL - (v50 >> 1) )
          {
            v52 = v49 + 1;
            if ( v51 + v50 >= v49 + 1 )
              v52 = v51 + v50;
            if ( v52 > 0x3FFFFFFFFFFFFFFFLL )
              std::_Throw_bad_array_new_length();
          }
          else
          {
            v52 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v53 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(4 * v52);
          *(_DWORD *)&v53[4 * v49] = v63[0];
          v54 = (char *)v65[1];
          v55 = (char *)*v65;
          v56 = v53;
          if ( v48 == v54 )
          {
            v57 = v54 - v55;
          }
          else
          {
            memmove_0(v53, v55, v48 - v55);
            v57 = v65[1] - (_QWORD)v48;
            v56 = &v53[4 * v49 + 4];
            v55 = v48;
          }
          memmove_0(v56, v55, v57);
          v58 = v53;
          v11 = v65;
          std::vector<int>::_Change_array(v65, v58, v49 + 1, v52);
        }
        else
        {
          *(_DWORD *)v48 = v46;
          v11[1] += 4LL;
        }
        v21 = *v69 >> 4;
        v10 = v71;
        v8 = v70;
        v9 = v64;
        goto LABEL_22;
      case 2:
      case 3:
      case 4:
        v59 = v25 >> 4;
        v60 = *((_QWORD *)v8 + 4);
        if ( !v60
          || (unsigned int)v59 >= v8[6]
          || *(_DWORD *)(4 * v59 + *((_QWORD *)v8 + 2)) >= *v8
          || (_mm_lfence(),
              v60 = *((_QWORD *)v8 + 4),
              *(_DWORD *)(v60 + 8LL * *(int *)(4 * v59 + *((_QWORD *)v8 + 2))) != (_DWORD)v59) )
        {
          v61 = *v8;
          v62 = v25 >> 4;
          if ( v60 )
          {
            if ( (unsigned int)v62 < v8[6] )
            {
              *(_DWORD *)(4 * v62 + *((_QWORD *)v8 + 2)) = v61;
              *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * (int)(*v8)++) = v62;
              *(_DWORD *)(*((_QWORD *)v8 + 4) + 8LL * *(int *)(4 * v62 + *((_QWORD *)v8 + 2)) + 4) = v61;
            }
          }
        }
        v21 = *v24 >> 4;
        v9 = v64;
        goto LABEL_22;
      case 5:
      case 7:
        v9 = v64;
        break;
      case 6:
        v21 = v25 >> 4;
        v9 = v64;
        goto LABEL_22;
    }
    goto LABEL_77;
  }
  return result;
}

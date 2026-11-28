/*
 * XREFs of ?MarkDominator@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A6BB0
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A5F30 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3130 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 re2::Prog::MarkDominator(__int64 a1, int a2, int *a3, __int64 a4, _QWORD *a5, ...)
{
  __int64 v5; // r12
  int *v9; // rsi
  __int64 v10; // r14
  _BYTE *v11; // rax
  _BYTE *v12; // rdx
  __int64 v13; // rax
  unsigned int *v14; // rax
  unsigned int v15; // edx
  __int64 v16; // r9
  unsigned int *v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // r11
  __int64 v20; // r10
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int *v24; // rdi
  unsigned int v25; // edx
  unsigned int v26; // eax
  _BYTE *v27; // rdx
  int *v28; // r14
  __int64 result; // rax
  _QWORD *v30; // r15
  __int64 v31; // r8
  __int64 v32; // r10
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int *v36; // rdi
  int *i; // r9
  __int64 v38; // rdx
  __int64 v39; // rdx
  int v40; // r11d
  int v41; // [rsp+168h] [rbp+68h] BYREF
  __int64 v42; // [rsp+178h] [rbp+78h]
  int *v43; // [rsp+188h] [rbp+88h] BYREF
  va_list va; // [rsp+188h] [rbp+88h]
  _QWORD *v45; // [rsp+190h] [rbp+90h]
  va_list va1; // [rsp+198h] [rbp+98h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v43 = va_arg(va1, int *);
  v45 = va_arg(va1, _QWORD *);
  v42 = a4;
  v41 = a2;
  v5 = a4;
  v9 = v43;
  LODWORD(v43) = 0;
  *v9 = 0;
  v10 = (__int64)v45;
  v11 = (_BYTE *)*v45;
  v12 = (_BYTE *)v45[1];
  if ( (_BYTE *)*v45 != v12 )
  {
    v45[1] = v11;
    v12 = v11;
  }
  if ( v12 == *(_BYTE **)(v10 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int>((const void **)v10, v12, &v41);
  }
  else
  {
    *(_DWORD *)v12 = a2;
    *(_QWORD *)(v10 + 8) += 4LL;
  }
  v13 = *(_QWORD *)(v10 + 8);
  if ( *(_QWORD *)v10 != v13 )
  {
    while ( 1 )
    {
      v14 = (unsigned int *)(v13 - 4);
      v15 = *v14;
      *(_QWORD *)(v10 + 8) = v14;
LABEL_8:
      v16 = *((_QWORD *)v9 + 4);
      v17 = (unsigned int *)(v9 + 6);
      if ( !v16 || v15 >= *v17 )
        break;
      v18 = (int)v15;
      v19 = v9 + 4;
      v20 = *(int *)(*((_QWORD *)v9 + 2) + 4LL * (int)v15);
      if ( (unsigned int)v20 >= *v9 || *(_DWORD *)(v16 + 4 * v20) != v15 )
      {
        v21 = (int)v15;
LABEL_14:
        if ( v15 < *v17 )
        {
          *(_DWORD *)(*v19 + 4 * v21) = *v9;
          *(_DWORD *)(*((_QWORD *)v9 + 4) + 4LL * (*v9)++) = v15;
        }
LABEL_16:
        if ( v15 == a2
          || (v22 = *((_QWORD *)a3 + 4)) == 0
          || v15 >= a3[6]
          || (v23 = *(int *)(*((_QWORD *)a3 + 2) + 4 * v18), (unsigned int)v23 >= *a3)
          || *(_DWORD *)(v22 + 8 * v23) != v15 )
        {
          v24 = (unsigned int *)(*(_QWORD *)(a1 + 120) + 8 * v18);
          v25 = *v24;
          switch ( *v24 & 7 )
          {
            case 0u:
            case 1u:
              v26 = v24[1];
              LODWORD(v43) = v26;
              v27 = *(_BYTE **)(v10 + 8);
              if ( v27 != *(_BYTE **)(v10 + 16) )
              {
                *(_DWORD *)v27 = v26;
                *(_QWORD *)(v10 + 8) += 4LL;
                v15 = *v24 >> 4;
                goto LABEL_8;
              }
              std::vector<int>::_Emplace_reallocate<int>((const void **)v10, v27, (int **)va);
              v25 = *v24;
              goto LABEL_25;
            case 2u:
            case 3u:
            case 4u:
            case 5u:
            case 7u:
              break;
            case 6u:
LABEL_25:
              v15 = v25 >> 4;
              goto LABEL_8;
          }
        }
      }
      v13 = *(_QWORD *)(v10 + 8);
      if ( *(_QWORD *)v10 == v13 )
      {
        v5 = v42;
        goto LABEL_28;
      }
    }
    v21 = (int)v15;
    v19 = v9 + 4;
    v18 = (int)v15;
    if ( v16 )
      goto LABEL_14;
    goto LABEL_16;
  }
LABEL_28:
  v28 = (int *)*((_QWORD *)v9 + 4);
  result = *v9;
  if ( v28 != &v28[result] )
  {
    v30 = a5;
    do
    {
      v31 = *v28;
      if ( *(_QWORD *)(v5 + 32) )
      {
        if ( (unsigned int)v31 < *(_DWORD *)(v5 + 24) )
        {
          v32 = 4 * v31;
          if ( *(_DWORD *)(4 * v31 + *(_QWORD *)(v5 + 16)) < *(_DWORD *)v5 )
          {
            _mm_lfence();
            v33 = *(int *)(v32 + *(_QWORD *)(v5 + 16));
            v34 = *(_QWORD *)(v5 + 32);
            if ( *(_DWORD *)(v34 + 8 * v33) == (_DWORD)v31 )
            {
              v35 = 3LL * *(int *)(v34 + 8 * v33 + 4);
              v36 = *(int **)(*v30 + 8 * v35 + 8);
              for ( i = *(int **)(*v30 + 8 * v35); i != v36; ++i )
              {
                v38 = *i;
                if ( *((_QWORD *)v9 + 4) )
                {
                  if ( (unsigned int)v38 < v9[6] && *(_DWORD *)(4 * v38 + *((_QWORD *)v9 + 2)) < (unsigned int)*v9 )
                  {
                    _mm_lfence();
                    if ( *(_DWORD *)(*((_QWORD *)v9 + 4) + 4LL * *(int *)(4 * v38 + *((_QWORD *)v9 + 2))) == (_DWORD)v38 )
                      continue;
                  }
                }
                v39 = *((_QWORD *)a3 + 4);
                if ( v39 )
                {
                  if ( (unsigned int)v31 < a3[6] && *(_DWORD *)(v32 + *((_QWORD *)a3 + 2)) < (unsigned int)*a3 )
                  {
                    _mm_lfence();
                    v39 = *((_QWORD *)a3 + 4);
                    if ( *(_DWORD *)(v39 + 8LL * *(int *)(*((_QWORD *)a3 + 2) + 4 * v31)) == (_DWORD)v31 )
                      continue;
                  }
                }
                v40 = *a3;
                if ( v39 )
                {
                  if ( (unsigned int)v31 < a3[6] )
                  {
                    *(_DWORD *)(v32 + *((_QWORD *)a3 + 2)) = v40;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 8LL * (*a3)++) = v31;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 8LL * *(int *)(v32 + *((_QWORD *)a3 + 2)) + 4) = v40;
                  }
                }
              }
            }
          }
        }
      }
      ++v28;
      result = *((_QWORD *)v9 + 4);
    }
    while ( v28 != (int *)(result + 4LL * *v9) );
  }
  return result;
}

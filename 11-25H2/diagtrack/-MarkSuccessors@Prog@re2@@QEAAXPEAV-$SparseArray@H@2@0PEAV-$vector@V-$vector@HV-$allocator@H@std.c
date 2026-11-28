/*
 * XREFs of ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A7040
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A5F30 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x1801A2DE0 (--$_Emplace_reallocate@$$V@-$vector@V-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3130 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::MarkSuccessors(__int64 a1, int *a2, __int64 a3, __int64 *a4, __int64 a5, __int64 a6)
{
  __int64 v9; // rdi
  __int64 v10; // r12
  int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // r11
  int v16; // ecx
  int v17; // r11d
  __int64 v18; // r9
  __int64 v19; // r10
  _DWORD *v20; // rdx
  int v21; // ecx
  int v22; // r11d
  __int64 v23; // r15
  _BYTE *v24; // rax
  _BYTE *v25; // rdx
  int v26; // eax
  __int64 v27; // r8
  __int64 result; // rax
  unsigned int *v29; // rax
  unsigned int v30; // r14d
  unsigned int v31; // eax
  unsigned int v32; // ecx
  __int64 v33; // rdx
  unsigned int v34; // r8d
  __int64 v35; // r8
  _DWORD *v36; // rdi
  unsigned int v37; // edx
  int *v38; // r15
  __int64 v39; // rdi
  __int64 v40; // r8
  _DWORD *v41; // r9
  __int64 v42; // r10
  __int64 v43; // r11
  _QWORD *v44; // rdx
  __int64 v45; // rcx
  _BYTE *v46; // rdx
  _DWORD *v47; // r14
  int v48; // eax
  _BYTE *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // r9
  _DWORD *v52; // r8
  int v53; // r11d
  __int64 v54; // r10
  _DWORD v55[2]; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD *v56; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+178h] [rbp+78h] BYREF

  v9 = a1;
  v10 = a5;
  v11 = *a2;
  if ( *((_QWORD *)a2 + 4) && a2[6] )
  {
    **((_DWORD **)a2 + 2) = v11;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * (*a2)++) = 0;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * **((int **)a2 + 2) + 4) = v11;
  }
  v12 = *(int *)(a1 + 12);
  v13 = *((_QWORD *)a2 + 4);
  if ( v13 && (unsigned int)v12 < a2[6] )
  {
    v14 = a2 + 4;
    v15 = *(int *)(*((_QWORD *)a2 + 2) + 4 * v12);
    if ( (unsigned int)v15 < *a2 && *(_DWORD *)(v13 + 8 * v15) == (_DWORD)v12 )
      goto LABEL_12;
    v16 = *a2;
    v17 = *a2;
  }
  else
  {
    v14 = a2 + 4;
    v16 = *a2;
    v17 = *a2;
    if ( !v13 )
      goto LABEL_12;
  }
  if ( (unsigned int)v12 < a2[6] )
  {
    *(_DWORD *)(4 * v12 + *v14) = v16;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * (*a2)++) = v12;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * *(int *)(4 * v12 + *v14) + 4) = v17;
    v14 = a2 + 4;
  }
LABEL_12:
  v18 = *(int *)(v9 + 8);
  v19 = *((_QWORD *)a2 + 4);
  v20 = a2 + 6;
  if ( !v19 )
    goto LABEL_15;
  if ( (unsigned int)v18 >= *v20 )
  {
    v14 = a2 + 4;
LABEL_15:
    v21 = *a2;
    v22 = *a2;
    if ( !v19 )
      goto LABEL_18;
    goto LABEL_16;
  }
  v27 = *(int *)(*v14 + 4 * v18);
  if ( (unsigned int)v27 < *a2 && *(_DWORD *)(v19 + 8 * v27) == (_DWORD)v18 )
    goto LABEL_18;
  v14 = a2 + 4;
  v21 = *a2;
  v22 = *a2;
LABEL_16:
  if ( (unsigned int)v18 < *v20 )
  {
    *(_DWORD *)(4 * v18 + *v14) = v21;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * (*a2)++) = v18;
    *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * *(int *)(4 * v18 + *v14) + 4) = v22;
  }
LABEL_18:
  *(_DWORD *)v10 = 0;
  v23 = a6;
  v24 = *(_BYTE **)a6;
  v25 = *(_BYTE **)(a6 + 8);
  if ( *(_BYTE **)a6 != v25 )
  {
    *(_QWORD *)(a6 + 8) = v24;
    v25 = v24;
  }
  v26 = *(_DWORD *)(v9 + 12);
  LODWORD(v58) = v26;
  if ( v25 == *(_BYTE **)(v23 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int>((const void **)v23, v25, &v58);
  }
  else
  {
    *(_DWORD *)v25 = v26;
    *(_QWORD *)(v23 + 8) += 4LL;
  }
  result = *(_QWORD *)(v23 + 8);
  if ( *(_QWORD *)v23 != result )
  {
    while ( 1 )
    {
      v29 = (unsigned int *)(result - 4);
      v30 = *v29;
      *(_QWORD *)(v23 + 8) = v29;
LABEL_28:
      v31 = v30;
      v32 = v30;
      LODWORD(v58) = v30;
      v33 = *(_QWORD *)(v10 + 32);
      if ( v33 )
        v34 = *(_DWORD *)(v10 + 24);
      else
        v34 = 0;
      if ( !v33 )
      {
        v31 = v30;
        v32 = v30;
      }
      if ( v32 >= v34 )
        break;
      v35 = *(int *)(*(_QWORD *)(v10 + 16) + 4LL * (int)v31);
      if ( (unsigned int)v35 >= *(_DWORD *)v10 || *(_DWORD *)(v33 + 4 * v35) != v30 )
        break;
LABEL_72:
      result = *(_QWORD *)(v23 + 8);
      if ( *(_QWORD *)v23 == result )
        return result;
    }
    if ( v33 && v30 < *(_DWORD *)(v10 + 24) )
    {
      *(_DWORD *)(*(_QWORD *)(v10 + 16) + 4LL * (int)v30) = *(_DWORD *)v10;
      *(_DWORD *)(*(_QWORD *)(v10 + 32) + 4LL * (int)(*(_DWORD *)v10)++) = v30;
    }
    v36 = (_DWORD *)(*(_QWORD *)(v9 + 120) + 8LL * (int)v30);
    v56 = v36;
    v37 = *v36;
    switch ( *v36 & 7 )
    {
      case 0:
      case 1:
        v55[0] = v37 >> 4;
        v55[1] = v36[1];
        v38 = v55;
        break;
      case 2:
      case 3:
      case 4:
        v50 = v37 >> 4;
        v51 = *((_QWORD *)a2 + 4);
        v52 = a2 + 6;
        if ( !v51 || (unsigned int)v50 >= *v52 || *(_DWORD *)(4 * v50 + *((_QWORD *)a2 + 2)) >= (unsigned int)*a2 )
          goto LABEL_66;
        _mm_lfence();
        v51 = *((_QWORD *)a2 + 4);
        if ( *(_DWORD *)(v51 + 8LL * *(int *)(4 * v50 + *((_QWORD *)a2 + 2))) != (_DWORD)v50 )
        {
          v52 = a2 + 6;
LABEL_66:
          v53 = *a2;
          v54 = *v36 >> 4;
          if ( v51 && (unsigned int)v54 < *v52 )
          {
            *(_DWORD *)(4 * v54 + *((_QWORD *)a2 + 2)) = v53;
            *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * (*a2)++) = v54;
            *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL * *(int *)(4 * v54 + *((_QWORD *)a2 + 2)) + 4) = v53;
          }
        }
        v30 = *v36 >> 4;
        v9 = a1;
        goto LABEL_28;
      case 5:
      case 7:
        v9 = a1;
        goto LABEL_72;
      case 6:
        v30 = v37 >> 4;
        v9 = a1;
        goto LABEL_28;
    }
    while ( 1 )
    {
      v39 = *v38;
      v40 = *(_QWORD *)(a3 + 32);
      v41 = (_DWORD *)(a3 + 24);
      if ( !v40 || (unsigned int)v39 >= *v41 )
        break;
      v42 = *(_QWORD *)(a3 + 16);
      if ( *(_DWORD *)(4 * v39 + v42) >= *(_DWORD *)a3 )
        goto LABEL_47;
      _mm_lfence();
      v42 = *(_QWORD *)(a3 + 16);
      v40 = *(_QWORD *)(a3 + 32);
      v30 = v58;
      if ( *(_DWORD *)(v40 + 8LL * *(int *)(v42 + 4 * v39)) != (_DWORD)v39 )
        goto LABEL_47;
LABEL_53:
      v45 = *a4 + 24LL * *(int *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * v39) + 4);
      v46 = *(_BYTE **)(v45 + 8);
      if ( v46 == *(_BYTE **)(v45 + 16) )
      {
        std::vector<int>::_Emplace_reallocate<int>((const void **)v45, v46, &v58);
      }
      else
      {
        *(_DWORD *)v46 = v30;
        *(_QWORD *)(v45 + 8) += 4LL;
      }
      if ( ++v38 == (int *)&v56 )
      {
        v10 = a5;
        v47 = v56;
        v48 = v56[1];
        LODWORD(v58) = v48;
        v23 = a6;
        v49 = *(_BYTE **)(a6 + 8);
        if ( v49 == *(_BYTE **)(a6 + 16) )
        {
          std::vector<int>::_Emplace_reallocate<int>((const void **)a6, v49, &v58);
        }
        else
        {
          *(_DWORD *)v49 = v48;
          *(_QWORD *)(v23 + 8) += 4LL;
        }
        v30 = *v47 >> 4;
        v9 = a1;
        goto LABEL_28;
      }
    }
    v42 = *(_QWORD *)(a3 + 16);
LABEL_47:
    v43 = (a4[1] - *a4) / 24;
    if ( v40 && (unsigned int)v39 < *v41 )
    {
      *(_DWORD *)(v42 + 4 * v39) = *(_DWORD *)a3;
      *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * (int)(*(_DWORD *)a3)++) = v39;
      *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8LL * *(int *)(*(_QWORD *)(a3 + 16) + 4 * v39) + 4) = v43;
    }
    v44 = (_QWORD *)a4[1];
    if ( v44 == (_QWORD *)a4[2] )
    {
      std::vector<std::vector<int>>::_Emplace_reallocate<>(a4, (__int64)v44);
    }
    else
    {
      *v44 = 0LL;
      v44[1] = 0LL;
      v44[2] = 0LL;
      a4[1] += 24LL;
    }
    goto LABEL_53;
  }
  return result;
}

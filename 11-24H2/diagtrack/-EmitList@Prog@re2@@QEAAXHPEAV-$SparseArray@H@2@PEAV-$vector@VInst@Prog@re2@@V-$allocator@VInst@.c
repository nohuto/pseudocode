/*
 * XREFs of ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A5A90
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x1801A3190 (--$_Emplace_reallocate@$$V@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@AEA.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z @ 0x1801A3290 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::Prog::EmitList(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rdi
  __int64 v11; // r15
  _BYTE *v12; // rax
  _BYTE *v13; // rdx
  __int64 result; // rax
  __int64 v15; // rcx
  signed int v16; // eax
  __int64 v17; // r10
  _DWORD *v18; // r8
  _QWORD *v19; // r9
  __int64 v20; // r11
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int *v23; // rbx
  _BYTE *v24; // rdx
  unsigned int v25; // eax
  _BYTE *v26; // rdx
  __int64 v27; // rbx
  _BYTE *v28; // rdx
  __int64 v29; // rcx
  _BYTE *v30; // rdx
  _BYTE *v31; // rdx
  int v32; // [rsp+158h] [rbp+58h] BYREF

  v32 = a2;
  v10 = a5;
  LODWORD(a5) = 0;
  *(_DWORD *)v10 = 0;
  v11 = (__int64)a6;
  v12 = (_BYTE *)*a6;
  v13 = (_BYTE *)a6[1];
  if ( (_BYTE *)*a6 != v13 )
  {
    a6[1] = v12;
    v13 = v12;
  }
  if ( v13 == *(_BYTE **)(v11 + 16) )
  {
    std::vector<int>::_Emplace_reallocate<int>((const void **)v11, v13, &v32);
  }
  else
  {
    *(_DWORD *)v13 = a2;
    *(_QWORD *)(v11 + 8) += 4LL;
  }
  result = *(_QWORD *)(v11 + 8);
  if ( *(_QWORD *)v11 != result )
  {
    while ( 1 )
    {
      v15 = result - 4;
      v16 = *(_DWORD *)(result - 4);
      *(_QWORD *)(v11 + 8) = v15;
LABEL_8:
      v17 = *(_QWORD *)(v10 + 32);
      v18 = (_DWORD *)(v10 + 24);
      if ( !v17 || (unsigned int)v16 >= *v18 )
        break;
      v19 = (_QWORD *)(v10 + 16);
      v20 = *(int *)(*(_QWORD *)(v10 + 16) + 4LL * v16);
      if ( (unsigned int)v20 >= *(_DWORD *)v10 )
        goto LABEL_15;
      if ( *(_DWORD *)(v17 + 4 * v20) != v16 )
      {
        v19 = (_QWORD *)(v10 + 16);
        goto LABEL_15;
      }
LABEL_45:
      result = *(_QWORD *)(v11 + 8);
      if ( *(_QWORD *)v11 == result )
        return result;
    }
    v19 = (_QWORD *)(v10 + 16);
    if ( v17 )
    {
LABEL_15:
      if ( (unsigned int)v16 < *v18 )
      {
        *(_DWORD *)(*v19 + 4LL * v16) = *(_DWORD *)v10;
        *(_DWORD *)(*(_QWORD *)(v10 + 32) + 4LL * (int)(*(_DWORD *)v10)++) = v16;
      }
    }
    if ( v16 == a2
      || (v21 = *(_QWORD *)(a3 + 32)) == 0
      || (unsigned int)v16 >= *(_DWORD *)(a3 + 24)
      || (v22 = *(int *)(*(_QWORD *)(a3 + 16) + 4LL * v16), (unsigned int)v22 >= *(_DWORD *)a3)
      || *(_DWORD *)(v21 + 8 * v22) != v16 )
    {
      v23 = (unsigned int *)(*(_QWORD *)(a1 + 120) + 8LL * v16);
      switch ( *v23 & 7 )
      {
        case 0u:
          goto LABEL_27;
        case 1u:
          v24 = *(_BYTE **)(a4 + 8);
          if ( v24 == *(_BYTE **)(a4 + 16) )
          {
            std::vector<re2::Prog::Inst>::_Emplace_reallocate<>((const void **)a4, v24);
          }
          else
          {
            *(_QWORD *)v24 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 0xFFFFFFF8 | 1;
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 7 | (8
                                                                                               * ((*(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) >> 3) & 1 | (2 * ((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3))));
          *(_DWORD *)(*(_QWORD *)(a4 + 8) - 4LL) = ((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3) + 1;
LABEL_27:
          v25 = v23[1];
          LODWORD(a6) = v25;
          v26 = *(_BYTE **)(v11 + 8);
          if ( v26 == *(_BYTE **)(v11 + 16) )
          {
            std::vector<int>::_Emplace_reallocate<int>((const void **)v11, v26, &a6);
          }
          else
          {
            *(_DWORD *)v26 = v25;
            *(_QWORD *)(v11 + 8) += 4LL;
          }
          v16 = *v23 >> 4;
          goto LABEL_8;
        case 2u:
        case 3u:
        case 4u:
          v30 = *(_BYTE **)(a4 + 8);
          if ( v30 == *(_BYTE **)(a4 + 16) )
          {
            std::vector<re2::Prog::Inst>::_Emplace_reallocate<>((const void **)a4, v30);
          }
          else
          {
            *(_QWORD *)v30 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          *(_QWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_QWORD *)v23;
          v29 = *(int *)(*(_QWORD *)(a3 + 16) + 4 * ((unsigned __int64)*v23 >> 4));
          goto LABEL_40;
        case 5u:
        case 7u:
          v31 = *(_BYTE **)(a4 + 8);
          if ( v31 == *(_BYTE **)(a4 + 16) )
          {
            std::vector<re2::Prog::Inst>::_Emplace_reallocate<>((const void **)a4, v31);
          }
          else
          {
            *(_QWORD *)v31 = 0LL;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          *(_QWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_QWORD *)v23;
          goto LABEL_45;
        case 6u:
          v16 = *v23 >> 4;
          goto LABEL_8;
      }
    }
    v27 = v16;
    v28 = *(_BYTE **)(a4 + 8);
    if ( v28 == *(_BYTE **)(a4 + 16) )
    {
      std::vector<re2::Prog::Inst>::_Emplace_reallocate<>((const void **)a4, v28);
    }
    else
    {
      *(_QWORD *)v28 = 0LL;
      *(_QWORD *)(a4 + 8) += 8LL;
    }
    *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 0xFFFFFFF8 | 6;
    v29 = *(int *)(*(_QWORD *)(a3 + 16) + 4 * v27);
LABEL_40:
    *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) = *(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) & 7 | (8
                                                                                         * ((*(_DWORD *)(*(_QWORD *)(a4 + 8) - 8LL) >> 3) & 1 | (2 * *(_DWORD *)(*(_QWORD *)(a3 + 32) + 8 * v29 + 4))));
    goto LABEL_45;
  }
  return result;
}

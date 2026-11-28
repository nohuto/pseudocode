/*
 * XREFs of ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802077E0
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802077E0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x180209D70 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x180207030 (--$_Partition_by_median_guess_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std.c)
 *     ??$_Pop_heap_hole_by_index@PEAVIndexValue@?$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@_J1$$QEAV123@P6A_NAEBV123@3@Z@Z @ 0x1802072C0 (--$_Pop_heap_hole_by_index@PEAVIndexValue@-$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEA.c)
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802077E0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

signed __int64 __fastcall std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  signed __int64 result; // rax
  __int64 *v7; // r13
  __int64 *v8; // rbx
  __int64 *v9; // rbp
  __int64 *v10; // rsi
  __int64 *v11; // r15
  __int64 *v12; // rbp
  __int64 *v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 v16; // r13
  __int64 v17; // r12
  signed __int64 v18; // rax
  __int64 v19; // rsi
  __int64 j; // rcx
  __int64 v21; // rdi
  __int64 *v22; // rdi
  __int64 *i; // rdi
  __int64 *v24; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-40h]
  signed __int64 v26; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v27; // [rsp+88h] [rbp+10h] BYREF

  v27 = (__int64 *)a2;
  result = (a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = (__int64 *)a2;
  v8 = a1;
  if ( result <= 256 )
  {
LABEL_7:
    if ( v8 != v7 )
    {
      v11 = v8 + 1;
      if ( v8 + 1 != v7 )
      {
        v12 = v8;
        do
        {
          v27 = (__int64 *)*v11;
          v13 = v11;
          if ( a4((__int64 *)&v27, v8) )
          {
            memmove_0(v8 + 1, v8, (char *)v11 - (char *)v8);
            result = (signed __int64)v27;
            *v8 = (__int64)v27;
          }
          else
          {
            for ( i = v12; a4((__int64 *)&v27, i); --i )
            {
              *v13 = *i;
              v13 = i;
            }
            result = (signed __int64)v27;
            *v13 = (__int64)v27;
          }
          ++v11;
          ++v12;
        }
        while ( v11 != v7 );
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      std::_Partition_by_median_guess_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        &v24,
        v8,
        v7,
        a4);
      v9 = v24;
      v10 = v25;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)(((char *)v24 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)(((char *)v7 - (char *)v25) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
          v25,
          v7,
          a3,
          a4);
        v7 = v9;
        v27 = v9;
      }
      else
      {
        std::_Sort_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
          v8,
          v24,
          a3,
          a4);
        v8 = v10;
      }
      result = ((char *)v7 - (char *)v8) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( result <= 256 )
        goto LABEL_7;
    }
    v14 = v7 - v8;
    v24 = (__int64 *)v14;
    v15 = ((char *)v7 - (char *)v8) >> 4;
    if ( v15 > 0 )
    {
      v16 = v14 - 1;
      v17 = (v14 - 1) >> 1;
      do
      {
        v18 = v8[--v15];
        v26 = v18;
        v19 = v15;
        for ( j = v15; j < v17; v19 = j )
        {
          j = 2 * j + 2LL - (a4(&v8[2 * j + 2], &v8[2 * j + 1]) != 0);
          v8[v19] = v8[j];
        }
        if ( v19 == v17 && (v14 & 1) == 0 )
        {
          v8[v19] = v8[v14 - 1];
          v19 = v16;
        }
        if ( v15 < v19 )
        {
          do
          {
            v21 = (v19 - 1) >> 1;
            if ( !a4(&v8[v21], &v26) )
              break;
            v8[v19] = v8[v21];
            v19 = (v19 - 1) >> 1;
          }
          while ( v15 < v21 );
          v14 = (__int64)v24;
        }
        result = v26;
        v8[v19] = v26;
      }
      while ( v15 > 0 );
      v7 = v27;
    }
    if ( v14 >= 2 )
    {
      v22 = v7 - 1;
      do
      {
        v27 = (__int64 *)*v22;
        *v22 = *v8;
        std::_Pop_heap_hole_by_index<re2::SparseArray<int>::IndexValue *,re2::SparseArray<int>::IndexValue,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
          (__int64)v8,
          0LL,
          v22 - v8,
          (__int64 *)&v27,
          (unsigned __int8 (__fastcall *)(__int64, __int64))a4);
        result = ((unsigned __int64)--v22 + 8LL - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL;
      }
      while ( result >= 16 );
    }
  }
  return result;
}

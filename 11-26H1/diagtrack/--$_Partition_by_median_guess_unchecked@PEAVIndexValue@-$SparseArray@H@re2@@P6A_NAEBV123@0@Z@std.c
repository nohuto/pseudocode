/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x180207030
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1802077E0 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@00P6A_NAEBV123@1@Z@Z @ 0x180206F90 (--$_Med3_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 **__fastcall std::_Partition_by_median_guess_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 *v13; // r15
  __int64 *v14; // rsi
  __int64 *v15; // rdi
  __int64 *v16; // rdi
  __int64 *v17; // r15
  __int64 v18; // rcx
  bool v19; // zf
  __int64 *v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 **result; // rax
  __int64 *v30; // [rsp+68h] [rbp+10h]

  v7 = a2;
  v8 = &a2[((char *)a3 - (char *)a2) >> 4];
  v9 = a3 - 1 - a2;
  if ( v9 <= 40 )
  {
    v13 = a3 - 1;
  }
  else
  {
    v10 = (v9 + 1) >> 3;
    v11 = 16 * v10;
    v12 = 8 * v10;
    v30 = &a2[v10];
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      a2,
      v30,
      &a2[2 * v10],
      a4);
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      &v8[v12 / 0xFFFFFFFFFFFFFFF8uLL],
      v8,
      &v8[(unsigned __int64)v12 / 8],
      a4);
    v13 = &a3[v12 / 0xFFFFFFFFFFFFFFF8uLL - 1];
    std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
      &a3[v11 / 0xFFFFFFFFFFFFFFF8uLL - 1],
      v13,
      a3 - 1,
      a4);
    v7 = v30;
  }
  std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
    v7,
    v8,
    v13,
    a4);
  v14 = v8 + 1;
  if ( a2 < v8 )
  {
    v15 = v8 - 1;
    do
    {
      if ( a4(v15, v8) )
        break;
      if ( a4(v8, v15) )
        break;
      --v8;
      --v15;
    }
    while ( a2 < v8 );
  }
  for ( ; v14 < a3; ++v14 )
  {
    if ( a4(v14, v8) )
      break;
    if ( a4(v8, v14) )
      break;
  }
  v16 = v14;
  v17 = v8;
  while ( 1 )
  {
    while ( 1 )
    {
      for ( ; v16 < a3; ++v16 )
      {
        if ( !a4(v8, v16) )
        {
          if ( a4(v16, v8) )
            break;
          if ( v14 != v16 )
          {
            v18 = *v14;
            *v14 = *v16;
            *v16 = v18;
          }
          ++v14;
        }
      }
      v19 = v17 == a2;
      if ( v17 > a2 )
      {
        v20 = v17 - 1;
        do
        {
          if ( !a4(v20, v8) )
          {
            if ( a4(v8, v20) )
              break;
            if ( --v8 != v20 )
            {
              v21 = *v8;
              *v8 = *v20;
              *v20 = v21;
            }
          }
          --v17;
          --v20;
        }
        while ( a2 < v17 );
        v19 = v17 == a2;
      }
      if ( v19 )
        break;
      --v17;
      if ( v16 == a3 )
      {
        if ( v17 != --v8 )
        {
          v24 = *v17;
          *v17 = *v8;
          *v8 = v24;
        }
        v25 = *--v14;
        v26 = *v8;
        *v8 = v25;
        *v14 = v26;
      }
      else
      {
        v27 = *v16;
        *v16++ = *v17;
        *v17 = v27;
      }
    }
    if ( v16 == a3 )
      break;
    if ( v14 != v16 )
    {
      v22 = *v8;
      *v8 = *v14;
      *v14 = v22;
    }
    ++v14;
    v23 = *v8;
    *v8++ = *v16;
    *v16++ = v23;
  }
  result = a1;
  *a1 = v8;
  a1[1] = v14;
  return result;
}

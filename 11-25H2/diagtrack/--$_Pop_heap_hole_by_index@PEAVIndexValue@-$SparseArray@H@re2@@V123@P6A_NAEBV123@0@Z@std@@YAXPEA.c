/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAVIndexValue@?$SparseArray@H@re2@@V123@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@_J1$$QEAV123@P6A_NAEBV123@3@Z@Z @ 0x1801A3870
 * Callers:
 *     ??$_Sort_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@0_JP6A_NAEBV123@2@Z@Z @ 0x1801A3E60 (--$_Sort_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@-.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<re2::SparseArray<int>::IndexValue *,re2::SparseArray<int>::IndexValue,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int8 (__fastcall *a5)(__int64, __int64))
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v9; // rdx
  __int64 v12; // rbp
  __int64 v13; // rdi
  __int64 result; // rax

  v6 = a2;
  v7 = a2;
  v9 = a3 - 1;
  v12 = (a3 - 1) >> 1;
  if ( v6 < v12 )
  {
    do
    {
      v6 = 2 * v6 + 2LL - (a5(a1 + 16 + 16 * v6, a1 + 16 + 16 * v6 - 8) != 0);
      *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * v6);
      v7 = v6;
    }
    while ( v6 < v12 );
    v9 = a3 - 1;
  }
  if ( v6 == v12 && (a3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * a3 - 8);
    v7 = v9;
  }
  if ( a2 < v7 )
  {
    while ( 1 )
    {
      v13 = (v7 - 1) >> 1;
      if ( !a5(a1 + 8 * v13, (__int64)a4) )
        break;
      *(_QWORD *)(a1 + 8 * v7) = *(_QWORD *)(a1 + 8 * v13);
      v7 = (v7 - 1) >> 1;
      if ( a2 >= v13 )
      {
        result = *a4;
        *(_QWORD *)(a1 + 8 * v13) = *a4;
        return result;
      }
    }
  }
  result = *a4;
  *(_QWORD *)(a1 + 8 * v7) = *a4;
  return result;
}

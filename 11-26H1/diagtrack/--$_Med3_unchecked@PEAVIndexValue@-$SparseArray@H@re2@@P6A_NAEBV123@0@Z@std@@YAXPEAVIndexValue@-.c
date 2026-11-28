/*
 * XREFs of ??$_Med3_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YAXPEAVIndexValue@?$SparseArray@H@re2@@00P6A_NAEBV123@1@Z@Z @ 0x180206F90
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAVIndexValue@?$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std@@YA?AU?$pair@PEAVIndexValue@?$SparseArray@H@re2@@PEAV123@@0@PEAVIndexValue@?$SparseArray@H@re2@@0P6A_NAEBV234@1@Z@Z @ 0x180207030 (--$_Partition_by_median_guess_unchecked@PEAVIndexValue@-$SparseArray@H@re2@@P6A_NAEBV123@0@Z@std.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Med3_unchecked<re2::SparseArray<int>::IndexValue *,bool (*)(re2::SparseArray<int>::IndexValue const &,re2::SparseArray<int>::IndexValue const &)>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(__int64 *, __int64 *))
{
  __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  if ( a4(a2, a1) )
  {
    v8 = *a2;
    *a2 = *a1;
    *a1 = v8;
  }
  result = ((__int64 (__fastcall *)(__int64 *, __int64 *))a4)(a3, a2);
  if ( (_BYTE)result )
  {
    v10 = *a3;
    *a3 = *a2;
    *a2 = v10;
    result = ((__int64 (__fastcall *)(__int64 *, __int64 *))a4)(a2, a1);
    if ( (_BYTE)result )
    {
      result = *a1;
      v11 = *a2;
      *a2 = *a1;
      *a1 = v11;
    }
  }
  return result;
}

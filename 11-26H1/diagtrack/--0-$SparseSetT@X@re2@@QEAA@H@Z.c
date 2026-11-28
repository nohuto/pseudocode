/*
 * XREFs of ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180207C80
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::SparseSetT<void>::SparseSetT<void>(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  void *v5; // rax
  void *v6; // rax

  v2 = a2;
  *(_DWORD *)a1 = 0;
  v4 = a1 + 8;
  if ( (unsigned __int64)a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(4LL * a2);
  *(_DWORD *)v4 = v2;
  *(_QWORD *)(v4 + 8) = v5;
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(4 * v2);
  *(_DWORD *)(a1 + 24) = v2;
  *(_QWORD *)(a1 + 32) = v6;
  return a1;
}

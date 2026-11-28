/*
 * XREFs of ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180203860
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall re2::PODArray<int>::PODArray<int>(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (unsigned __int64)a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  *(_QWORD *)(a1 + 8) = std::_Allocate<16,std::_Default_allocate_traits>(4LL * a2);
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}

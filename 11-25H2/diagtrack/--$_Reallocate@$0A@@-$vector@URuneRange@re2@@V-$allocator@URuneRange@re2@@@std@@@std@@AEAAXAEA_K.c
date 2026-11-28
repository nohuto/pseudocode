/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801B3320
 * Callers:
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5300 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@URuneRange@re2@@@std@@@std@@YAPEAURuneRange@re2@@AEAV?$allocator@URuneRange@re2@@@0@AEA_K@Z @ 0x1801B2F70 (--$_Allocate_at_least_helper@V-$allocator@URuneRange@re2@@@std@@@std@@YAPEAURuneRange@re2@@AEAV-.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 __fastcall std::vector<re2::RuneRange>::_Reallocate<0>(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  _QWORD *v5; // rsi

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v5 = std::_Allocate_at_least_helper<std::allocator<re2::RuneRange>>(a1, a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<re2::RuneRange>::_Change_array(a1, (__int64)v5, v4, *a2);
}

/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801A3B50
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ?allocate@?$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z @ 0x1801A81D0 (-allocate@-$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::vector<re2::Prog::Inst>::_Reallocate<0>(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  void *v5; // rsi

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v5 = (void *)std::allocator<re2::Regexp *>::allocate(a1, *a2);
  memmove_0(v5, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<re2::RuneRange>::_Change_array(a1, v5, v4, *a2);
}

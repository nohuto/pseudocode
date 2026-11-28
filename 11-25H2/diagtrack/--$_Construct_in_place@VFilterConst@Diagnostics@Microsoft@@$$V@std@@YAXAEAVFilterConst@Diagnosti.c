/*
 * XREFs of ??$_Construct_in_place@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterConst@Diagnostics@Microsoft@@@Z @ 0x18012E5B4
 * Callers:
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x18012E55C (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterConst,>(__int64 a1)
{
  void **result; // rax

  result = &Microsoft::Diagnostics::FilterConst::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 22;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterConst::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_OWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 7LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 88) = 0;
  return result;
}

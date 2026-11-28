/*
 * XREFs of ??$_Construct_in_place@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterVar@Diagnostics@Microsoft@@@Z @ 0x18012C12C
 * Callers:
 *     ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x18012C0D4 (--$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterVar@Diagnosti.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterVar,>(__int64 a1)
{
  void **result; // rax

  result = &Microsoft::Diagnostics::FilterVar::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 21;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterVar::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_WORD *)(a1 + 48) = 0;
  return result;
}

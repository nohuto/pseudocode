/*
 * XREFs of ??$_Construct_in_place@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFilterAssign@Diagnostics@Microsoft@@@Z @ 0x18012E504
 * Callers:
 *     ??$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterAssign@Diagnostics@Microsoft@@@0@XZ @ 0x18012E4AC (--$make_shared@VFilterAssign@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterAssign@Dia.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterAssign,>(__int64 a1)
{
  void **result; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = &Microsoft::Diagnostics::FilterAssign::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterAssign::`vftable';
  return result;
}

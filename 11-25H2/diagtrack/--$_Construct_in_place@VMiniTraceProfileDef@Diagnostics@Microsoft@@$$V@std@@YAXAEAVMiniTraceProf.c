/*
 * XREFs of ??$_Construct_in_place@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVMiniTraceProfileDef@Diagnostics@Microsoft@@@Z @ 0x180283894
 * Callers:
 *     ??$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VMiniTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802838D4 (--$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VMiniTrace.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::MiniTraceProfileDef,>(__int64 a1)
{
  void **result; // rax

  *(_BYTE *)(a1 + 16) = 2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 15LL;
  *(_BYTE *)(a1 + 32) = 0;
  result = &Microsoft::Diagnostics::MiniTraceProfileDef::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::MiniTraceProfileDef::`vftable';
  return result;
}

/*
 * XREFs of ??$_Construct_in_place@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTransitionDef@Diagnostics@Microsoft@@@Z @ 0x1800842EC
 * Callers:
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18008359C (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 *     ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180084364 (--$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTransitionDef@D.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::TransitionDef,>(__int64 a1)
{
  void **result; // rax

  result = &Microsoft::Diagnostics::TransitionDef::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::TransitionDef::`vftable';
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_WORD *)(a1 + 120) = 253;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_WORD *)(a1 + 152) = 1;
  return result;
}

/*
 * XREFs of ??$_Construct_in_place@VGeneralTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGeneralTraceProfileDef@Diagnostics@Microsoft@@@Z @ 0x180283860
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180154980 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Construct_in_place<Microsoft::Diagnostics::GeneralTraceProfileDef,>(__int64 a1)
{
  void **result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 15LL;
  *(_BYTE *)(a1 + 32) = 0;
  result = &Microsoft::Diagnostics::GeneralTraceProfileDef::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::GeneralTraceProfileDef::`vftable';
  return result;
}

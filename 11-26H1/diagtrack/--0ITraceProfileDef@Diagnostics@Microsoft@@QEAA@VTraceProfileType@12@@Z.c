/*
 * XREFs of ??0ITraceProfileDef@Diagnostics@Microsoft@@QEAA@VTraceProfileType@12@@Z @ 0x1800FEFE8
 * Callers:
 *     ??$make_shared@VGeneralTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGeneralTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800FD96C (--$make_shared@VGeneralTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGenera.c)
 *     ??0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FEED8 (--0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VMiniTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800FF20C (--$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VMiniTrace.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::ITraceProfileDef(__int64 a1, char a2)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  *(_BYTE *)(a1 + 16) = a2;
  std::string::string(a1 + 32);
  return a1;
}

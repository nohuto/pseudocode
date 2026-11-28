/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x180339784
 * Callers:
 *     ?Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180185000 (-Execute@DelayActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$?RVrandom_device@std@@@?$uniform_int_distribution@_K@std@@QEAA_KAEAVrandom_device@1@@Z @ 0x1801E6D54 (--$-RVrandom_device@std@@@-$uniform_int_distribution@_K@std@@QEAA_KAEAVrandom_device@1@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 0LL;
  v3[1] = a2;
  return std::uniform_int_distribution<unsigned __int64>::operator()<std::random_device>(v3);
}

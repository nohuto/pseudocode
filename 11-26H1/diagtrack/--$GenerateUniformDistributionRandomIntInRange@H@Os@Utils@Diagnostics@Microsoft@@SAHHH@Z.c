/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180236688
 * Callers:
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1802389C4 (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??$?RVrandom_device@std@@@?$uniform_int_distribution@H@std@@QEAAHAEAVrandom_device@1@@Z @ 0x180236644 (--$-RVrandom_device@std@@@-$uniform_int_distribution@H@std@@QEAAHAEAVrandom_device@1@@Z.c)
 */

unsigned int Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>()
{
  int v1; // [rsp+40h] [rbp+18h] BYREF
  int v2; // [rsp+44h] [rbp+1Ch]

  v1 = 0;
  v2 = 9999;
  return std::uniform_int_distribution<int>::operator()<std::random_device>(&v1);
}

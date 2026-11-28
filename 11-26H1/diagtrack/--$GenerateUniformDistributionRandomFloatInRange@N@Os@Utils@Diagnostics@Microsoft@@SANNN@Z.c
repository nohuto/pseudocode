/*
 * XREFs of ??$GenerateUniformDistributionRandomFloatInRange@N@Os@Utils@Diagnostics@Microsoft@@SANNN@Z @ 0x1801E6C84
 * Callers:
 *     ?InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUNumericMeanMemoizationData@23@@Z @ 0x1801E69FC (-InitializeNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_K.c)
 *     ?InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAXN_KAEAUDomainDistributionMemoizationData@23@@Z @ 0x1802FC844 (-InitializeDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@A.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FD03C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ??$?RVrandom_device@std@@@?$uniform_real_distribution@N@std@@QEAANAEAVrandom_device@1@@Z @ 0x1801E6CAC (--$-RVrandom_device@std@@@-$uniform_real_distribution@N@std@@QEAANAEAVrandom_device@1@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomFloatInRange<double>(
        double a1,
        double a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  *(double *)v3 = a1;
  *(double *)&v3[1] = a2;
  return std::uniform_real_distribution<double>::operator()<std::random_device>(v3);
}

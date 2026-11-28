/*
 * XREFs of TcpConfigureCubicFromReg @ 0x14011B66C
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14014B040 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x14011B6FC (TcpCheckCubicHystartUshortParam.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartRounds", &ConservativeSlowStartRounds, 5LL);
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartGrowthDivisor", &ConservativeSlowStartGrowthDivisor, 4LL);
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  return TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
}

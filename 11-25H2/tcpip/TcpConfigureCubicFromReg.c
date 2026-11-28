/*
 * XREFs of TcpConfigureCubicFromReg @ 0x14011B90C
 * Callers:
 *     TcpReloadRegistryConfig @ 0x14014B1D0 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCheckCubicHystartUshortParam @ 0x14011B99C (TcpCheckCubicHystartUshortParam.c)
 */

__int64 TcpConfigureCubicFromReg()
{
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartRounds", &ConservativeSlowStartRounds, 5LL);
  TcpCheckCubicHystartUshortParam(L"ConservativeSlowStartGrowthDivisor", &ConservativeSlowStartGrowthDivisor, 4LL);
  TcpCheckCubicHystartUshortParam(L"HystartMinEta", &CubicHystartMinEta, 4000LL);
  TcpCheckCubicHystartUshortParam(L"HystartMaxEta", &CubicHystartMaxEta, 16000LL);
  return TcpCheckCubicHystartUshortParam(L"HystartNSampling", &CubicHystartNSampling, 8LL);
}

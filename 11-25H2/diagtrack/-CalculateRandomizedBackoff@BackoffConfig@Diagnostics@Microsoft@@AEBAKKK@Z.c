/*
 * XREFs of ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18014C5A0
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018F698 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BackoffConfig::CalculateRandomizedBackoff(
        Microsoft::Diagnostics::BackoffConfig *this,
        int a2,
        unsigned int a3)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 528);
  v6 = (unsigned int)(int)((100.0 - (double)v5) / 100.0 * (double)a2);
  v7 = (unsigned int)(int)(((double)v5 + 100.0) / 100.0 * (double)a2);
  if ( (unsigned int)v6 < a3 )
    v6 = a3;
  if ( (unsigned int)v7 < a3 )
    v7 = a3;
  if ( (unsigned int)v6 > (unsigned int)v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\BackoffConfig.h",
      (const char *)0x80004005LL,
      v9);
  return Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(v6, v7);
}

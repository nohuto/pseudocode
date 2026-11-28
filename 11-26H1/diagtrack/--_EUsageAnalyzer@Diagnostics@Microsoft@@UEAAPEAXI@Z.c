/*
 * XREFs of ??_EUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180318A90
 * Callers:
 *     ??_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z @ 0x180318A70 (--_EUsageAnalyzer@Diagnostics@Microsoft@@WKA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803187DC (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UsageAnalyzer *__fastcall Microsoft::Diagnostics::UsageAnalyzer::`vector deleting destructor'(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        char a2)
{
  Microsoft::Diagnostics::UsageAnalyzer::~UsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x620);
  return this;
}

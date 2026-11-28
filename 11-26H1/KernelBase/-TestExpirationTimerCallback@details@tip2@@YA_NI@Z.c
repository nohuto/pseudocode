/*
 * XREFs of ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x180109BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x180109F3C (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180178428 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 */

char __fastcall tip2::details::TestExpirationTimerCallback(tip2::details *this)
{
  int v1; // ebx
  tip2::details::ProcessTestManager *v2; // rcx
  __int64 v3; // rcx
  char v4; // di
  tip2::details::ShutdownTestReporter *v5; // rcx
  _BYTE v7[28]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+3Ch] [rbp-Ch]

  v1 = (int)this;
  tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v7);
  v8 = v1;
  LOBYTE(v1) = tip2::details::ProcessTestManager::TestFailExpired(
                 v2,
                 (const struct tip2::details::ExpiredTestContext *)v7);
  v4 = v1 | tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestFailExpired(v3, v7);
  tip2::details::ShutdownTestReporter::ReportCachedResults(v5);
  return v4;
}

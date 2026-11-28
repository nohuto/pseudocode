/*
 * XREFs of ?TestExpirationTimerCallback@details@tip2@@YA_NI@Z @ 0x18010A8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x18010A904 (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180175F48 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA_NAEB.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x180175FD0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 */

bool __fastcall tip2::details::TestExpirationTimerCallback(tip2::details *this)
{
  int v1; // ebx
  tip2::details::ProcessTestManager *v2; // rcx
  __int64 v3; // rcx
  tip2::details::ShutdownTestReporter *v4; // rcx
  _BYTE v6[28]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+3Ch] [rbp-Ch]

  v1 = (int)this;
  tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)v6);
  v7 = v1;
  LOBYTE(v1) = tip2::details::ProcessTestManager::TestFailExpired(
                 v2,
                 (const struct tip2::details::ExpiredTestContext *)v6);
  LOBYTE(v1) = tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestFailExpired(v3, v6) | v1;
  tip2::details::ShutdownTestReporter::ReportCachedResults(v4);
  return v1;
}

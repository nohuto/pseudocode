/*
 * XREFs of TestControlReporting @ 0x180116C00
 * Callers:
 *     TestReport @ 0x180120F50 (TestReport.c)
 * Callees:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ @ 0x1801229F0 (-FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ.c)
 */

void __fastcall TestControlReporting(tip2::details::ShutdownTestReporter *a1)
{
  int v1; // ecx
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (_DWORD)a1 )
  {
    v1 = (_DWORD)a1 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
        _InterlockedIncrement((volatile signed __int32 *)&tip2::details::g_testSuspendReportingCounter);
    }
    else
    {
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0x192,
        (unsigned int)"mincore\\testinproduction\\include\\tip_api_impl.h",
        (const char *)(_InterlockedDecrement((volatile signed __int32 *)&tip2::details::g_testSuspendReportingCounter) == -1),
        (bool)"Cannot resume reporting on a test that is not silenced",
        v2);
    }
  }
  else if ( tip2::details::g_pshutdownTestReporter )
  {
    tip2::details::ShutdownTestReporter::SaveCachedResults(a1);
  }
}

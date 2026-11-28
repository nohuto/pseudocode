/*
 * XREFs of ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x1801220B8
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800E6EEC (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z @ 0x1801221C0 (-test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_arc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

FARPROC __fastcall tip2::details::shared_data<0,0,0>::on_result(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  FARPROC result; // rax

  v3 = *a1;
  if ( !tip2::details::g_test_interface_exception_guard )
    return (FARPROC)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  if ( tip2::details::g_test_interface_exception_guard == tip2::details::test_interface_with_exception_guard )
    result = (FARPROC)tip2::details::test_interface_with_exception_guard(v3, 0LL, 0LL, 0LL, a2);
  else
    result = (FARPROC)tip2::details::g_test_interface_exception_guard(v3, 0LL, 0LL, 0LL, a2);
  if ( !(_BYTE)result )
  {
    *(_WORD *)(a2 + 42) = 16398;
    *(_BYTE *)(a2 + 40) = 3;
    return TestReport(a2);
  }
  return result;
}

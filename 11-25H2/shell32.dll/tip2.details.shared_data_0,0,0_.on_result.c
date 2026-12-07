/*
 * XREFs of ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callees:
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TestReport
 */

char __fastcall tip2::details::shared_data<0,0,0>::on_result(_tip_FileSystemDropTargetTest **a1, __int64 a2)
{
  _tip_FileSystemDropTargetTest *v3; // rcx
  char result; // al

  v3 = *a1;
  if ( !tip2::details::g_test_interface_exception_guard )
  {
    return (*(__int64 (__fastcall **)(_tip_FileSystemDropTargetTest *))(*(_QWORD *)v3 + 24LL))(v3);
  }
  if ( (char *)tip2::details::g_test_interface_exception_guard == (char *)tip2::details::test_interface_with_exception_guard )
  {
    result = tip2::details::test_interface_with_exception_guard(v3, 0LL, 0LL, 0LL, a2);
  }
  else
  {
    result = tip2::details::g_test_interface_exception_guard(v3, 0LL, 0LL, 0LL, a2);
  }
  if ( !result )
  {
    *(_WORD *)(a2 + 42) = 16398;
    *(_BYTE *)(a2 + 40) = 3;
    return (unsigned __int8)TestReport(a2);
  }
  return result;
}

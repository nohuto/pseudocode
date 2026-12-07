/*
 * XREFs of ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callees:
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall tip2::details::shared_data<0,0,0>::evaluate(__int64 a1)
{
  _tip_FileSystemDropTargetTest *v2; // rcx
  char result; // al

  v2 = *(_tip_FileSystemDropTargetTest **)a1;
  if ( !tip2::details::g_test_interface_exception_guard )
  {
    return (**(__int64 (__fastcall ***)(_tip_FileSystemDropTargetTest *))v2)(v2);
  }
  if ( (char *)tip2::details::g_test_interface_exception_guard == (char *)tip2::details::test_interface_with_exception_guard )
  {
    result = tip2::details::test_interface_with_exception_guard(v2, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    result = tip2::details::g_test_interface_exception_guard(v2, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !result && !*(_BYTE *)(a1 + 160) )
  {
    *(_BYTE *)(a1 + 160) = 3;
    *(_WORD *)(a1 + 162) = 16395;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return result;
}

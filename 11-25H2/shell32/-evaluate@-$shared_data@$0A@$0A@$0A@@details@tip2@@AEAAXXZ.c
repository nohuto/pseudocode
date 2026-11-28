/*
 * XREFs of ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180122130
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x1800E6EEC (-evaluate_and_report@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z.c)
 * Callees:
 *     ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z @ 0x1801221C0 (-test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_arc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall tip2::details::shared_data<0,0,0>::evaluate(__int64 a1)
{
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  __int64 result; // rax

  v2 = *(__int64 (__fastcall ****)(_QWORD))a1;
  if ( !tip2::details::g_test_interface_exception_guard )
    return (**v2)(v2);
  if ( tip2::details::g_test_interface_exception_guard == tip2::details::test_interface_with_exception_guard )
    result = tip2::details::test_interface_with_exception_guard(v2, 0LL, 0LL, 0LL, 0LL);
  else
    result = tip2::details::g_test_interface_exception_guard(v2, 0LL, 0LL, 0LL, 0LL);
  if ( !(_BYTE)result && !*(_BYTE *)(a1 + 160) )
  {
    *(_BYTE *)(a1 + 160) = 3;
    *(_WORD *)(a1 + 162) = 16395;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return result;
}

/*
 * XREFs of ?_ThenGetImpl@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAAEBV?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@XZ @ 0x1802408F0
 * Callers:
 *     ??$then@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@Z @ 0x180238D04 (--$then@V_lambda_33c9a16e3ac450c1625d69e3563e1e17_@@@-$task@V-$cloud_store_data@USnapWindows@Mul.c)
 *     ??$then@V_lambda_38447be8f7aefd0d7204d4516a0f4c30_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_38447be8f7aefd0d7204d4516a0f4c30_@@@Z @ 0x180238E68 (--$then@V_lambda_38447be8f7aefd0d7204d4516a0f4c30_@@@-$task@V-$cloud_store_data@USnapWindows@Mul.c)
 *     ??$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@Z @ 0x180238FCC (--$then@V_lambda_6a1c73706cdb06a8b62a58abb34cdfbe_@@@-$task@V-$cloud_store_data@USnapWindows@Mul.c)
 *     ??$then@V_lambda_be84726a5baca034a1deb9c4355a830e_@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_be84726a5baca034a1deb9c4355a830e_@@@Z @ 0x180239298 (--$then@V_lambda_be84726a5baca034a1deb9c4355a830e_@@@-$task@V-$cloud_store_data@USnapWindows@Mul.c)
 * Callees:
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x1800B4F20 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_ThenGetImpl(
        _QWORD *a1)
{
  if ( !*a1 )
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  return a1;
}

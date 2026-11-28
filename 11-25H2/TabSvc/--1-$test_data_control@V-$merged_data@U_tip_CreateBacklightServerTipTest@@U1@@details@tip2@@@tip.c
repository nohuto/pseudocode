/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18001CB94
 * Callers:
 *     ?_TryLoadBacklightServer@CServiceModule@@IEAAJXZ @ 0x18002BC94 (-_TryLoadBacklightServer@CServiceModule@@IEAAJXZ.c)
 *     _CServiceModule::_TryLoadBacklightServer_::_1_::catch$18 @ 0x180038AC6 (_CServiceModule--_TryLoadBacklightServer_--_1_--catch$18.c)
 * Callees:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18002D098 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18002F404 (-reset@-$com_ptr_t@V-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@Uerr_ret.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>>(
        void **a1)
{
  char *v2; // rcx

  v2 = (char *)*a1;
  if ( v2 )
  {
    tip2::details::shared_data<1,0,0>::end_update(v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateBacklightServerTipTest,_tip_CreateBacklightServerTipTest>,wil::err_returncode_policy>(a1);
}

/*
 * XREFs of ??_G?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAAPEAXI@Z @ 0x180268D50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAA@XZ @ 0x180267B04 (--1-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_stor_ea_180267B04.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_8c0674bd307a6898f94f64a14cc4c0c1_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

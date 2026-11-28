/*
 * XREFs of ??_G?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801E3530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_PPLTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_01f74b10c30e10998a9a3aef24dc8ad5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEAA@XZ @ 0x1801E2450 (--1-$_PPLTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wi.c)
 */

_QWORD *__fastcall Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>::~_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,_lambda_01f74b10c30e10998a9a3aef24dc8ad5_,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_TaskProcHandle>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

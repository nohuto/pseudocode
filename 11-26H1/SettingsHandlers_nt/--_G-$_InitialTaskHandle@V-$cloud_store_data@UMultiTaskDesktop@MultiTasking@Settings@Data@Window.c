/*
 * XREFs of ??_G?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801EB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x1801EB350 (--1-$_InitialTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,_lambda_0129554fc0a3e0f717a5f55c516ddcc7_,Concurrency::details::_TypeSelectorNoAsync>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

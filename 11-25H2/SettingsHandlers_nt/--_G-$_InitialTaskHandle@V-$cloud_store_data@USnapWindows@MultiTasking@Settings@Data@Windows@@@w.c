/*
 * XREFs of ??_G?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x18023B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x18023A840 (--1-$_InitialTaskHandle@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wi.c)
 */

_QWORD *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,_lambda_a501230ddd6c8514d8493374234c8b81_,Concurrency::details::_TypeSelectorNoAsync>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

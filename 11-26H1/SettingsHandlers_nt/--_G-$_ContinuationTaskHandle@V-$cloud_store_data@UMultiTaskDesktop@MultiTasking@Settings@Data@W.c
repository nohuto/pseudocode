/*
 * XREFs of ??_G?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x1801EB860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x1801EB2EC (--1-$_ContinuationTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Wi.c)
 */

Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        Concurrency::details::_ContinuationTaskHandleBase *Block,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
    Block,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

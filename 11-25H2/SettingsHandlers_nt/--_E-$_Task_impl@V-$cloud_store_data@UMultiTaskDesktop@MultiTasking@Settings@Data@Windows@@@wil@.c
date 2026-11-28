/*
 * XREFs of ??_E?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180243EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x18024391C (--1-$_Task_impl@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@.c)
 */

Concurrency::details::_Task_impl_base *__fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::`vector deleting destructor'(
        Concurrency::details::_Task_impl_base *Block,
        char a2)
{
  Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}

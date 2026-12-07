/*
 * XREFs of ??_G?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        Concurrency::details::_ContinuationTaskHandleBase *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  }
  return a1;
}

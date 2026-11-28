/*
 * XREFs of ??1?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAA@XZ @ 0x1800F97FC
 * Callers:
 *     ??1?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@UEAA@XZ @ 0x1800F9734 (--1-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_constant@_N$0A@@2@U_TypeSe.c)
 *     ??_E?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@EXV?$function@$$A6AXE@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800FA120 (--_E-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@EXV-$function@$$A6AXE@Z@std@@U-$integral_consta.c)
 *     _Concurrency::task_unsigned_char_::_ContinuationTaskHandle_unsigned_char_void_std::function_void___cdecl(unsigned_char)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_ContinuationTaskHandle_unsigned_char_void_std::function_void___cdecl(unsigned_char)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__::_1_::dtor$0 @ 0x18027EAA0 (_Concurrency--task_unsigned_char_--_ContinuationTaskHandle_unsigned_char_void_std--function_void.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_ContinuationTaskHandle<unsigned char,void,std::function<void (unsigned char)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::`vftable';
  Concurrency::details::_TaskEventLogger::_LogTaskCompleted((Concurrency::details::_TaskEventLogger *)(*((_QWORD *)this + 5) + 352LL));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 6);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Concurrency::details::_ContinuationTaskHandleBase::~_ContinuationTaskHandleBase(this);
}

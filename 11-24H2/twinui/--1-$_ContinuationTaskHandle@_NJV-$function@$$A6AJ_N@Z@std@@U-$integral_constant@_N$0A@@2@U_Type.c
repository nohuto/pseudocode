/*
 * XREFs of ??1?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@UEAA@XZ @ 0x1801EC0A0
 * Callers:
 *     ??_E?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@UEAAPEAXI@Z @ 0x1801ED3C0 (--_E-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_constant@_N$0A@@2@U_Typ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 */

__int64 __fastcall Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::~_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>(
        Concurrency::details::_ContinuationTaskHandleBase *this)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)this = &Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((char *)this + 72);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Concurrency::details::_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>::~_PPLTaskHandle<long,Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>,Concurrency::details::_ContinuationTaskHandleBase>(this);
}

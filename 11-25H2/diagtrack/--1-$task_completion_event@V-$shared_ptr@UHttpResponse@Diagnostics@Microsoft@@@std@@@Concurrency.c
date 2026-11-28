/*
 * XREFs of ??1?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEAA@XZ @ 0x1800ACE0C
 * Callers:
 *     _Concurrency::create_task_Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$1 @ 0x18035484B (_Concurrency--create_task_Concurrency--task_completion_event_std--shared_ptr_Micros_ea_18035484B.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$0 @ 0x1803548FD (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_std--shared_ptr.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$12 @ 0x180377C05 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$12.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE4C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
    }
  }
}

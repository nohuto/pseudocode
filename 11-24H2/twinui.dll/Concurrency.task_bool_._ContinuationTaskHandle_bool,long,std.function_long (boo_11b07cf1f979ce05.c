/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<bool>::_ContinuationTaskHandle<bool,long,std::function<long (bool)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  char v3; // si
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-A0h]
  _BYTE v16[64]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v17[56]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-20h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 272LL);
  v4 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
         (__int64)v16,
         a1 + 72);
  v6 = v4;
  v18 = 0LL;
  v7 = *(_QWORD *)(v4 + 56);
  if ( v7 )
  {
    if ( v7 == v4 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 8LL))(v7, v17);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v6, v8);
    }
    else
    {
      v18 = *(_QWORD *)(v4 + 56);
      *(_QWORD *)(v4 + 56) = 0LL;
    }
  }
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v6, v5);
  v9 = *(_QWORD *)(a1 + 40) + 256LL;
  v15 = v9;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v14[0] = v3;
  v10 = v18;
  if ( !v18 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v14);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2, v11);
  return std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v17, v12);
}

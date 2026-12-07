/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@XXV?$function@$$A6AXXZ@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ
 * Callees:
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z
 *     ?_MakeUnitToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXXZ@4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<unsigned char>::_ContinuationTaskHandle<void,void,std::function<void (void)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rbp
  char v3; // di
  __int64 v4; // rdx
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  char v7; // di
  _QWORD *v8; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+28h] [rbp-A0h]
  _BYTE v11[64]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v12[7]; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+A8h] [rbp-20h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 272LL);
  v10 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
          (__int64)v11,
          a1 + 72);
  Concurrency::details::_MakeUnitToUnitFunc(v12, v10);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v10, v4);
  v5 = *(_QWORD *)(a1 + 40) + 256LL;
  v10 = v5;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v5);
  v9[0] = v3;
  v6 = v13;
  if ( !v13 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v6 + 16LL))(v6, v9);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v5);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v7);
  if ( v13 )
  {
    v8 = v12;
    LOBYTE(v8) = v13 != v12;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v8);
  }
}

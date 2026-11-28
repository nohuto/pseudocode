/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801F4BF0
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@JU?$_ContinuationTaskHandle@_NJV?$function@$$A6AJ_N@Z@std@@U?$integral_constant@_N$0A@@2@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@_N@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x1801F6AA0 (-invoke@-$_PPLTaskHandle@JU-$_ContinuationTaskHandle@_NJV-$function@$$A6AJ_N@Z@std@@U-$integral_.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1801EBA60 (--0-$function@$$A6AXAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@.c)
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@J@details@Concurrency@@QEAAXJ@Z @ 0x1801F5A30 (-_FinalizeAndRunContinuations@-$_Task_impl@J@details@Concurrency@@QEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Concurrency::details::_TaskEventLogger *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-A8h] BYREF
  Concurrency::details::_TaskEventLogger *v14; // [rsp+28h] [rbp-A0h]
  _BYTE v15[64]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v16[56]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-20h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  v3 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 272LL);
  v4 = std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
         (__int64)v15,
         a1 + 72);
  v6 = v4;
  v17 = 0LL;
  v7 = *(_QWORD *)(v4 + 56);
  if ( v7 )
  {
    if ( v7 == v4 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 8LL))(v7, v16);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v6, v8);
    }
    else
    {
      v17 = *(_QWORD *)(v4 + 56);
      *(_QWORD *)(v4 + 56) = 0LL;
    }
  }
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(v6, v5);
  v9 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 40) + 256LL);
  v14 = v9;
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v9);
  v13[0] = v3;
  v10 = v17;
  if ( !v17 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v13);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v9);
  Concurrency::details::_Task_impl<long>::_FinalizeAndRunContinuations(v2);
  return std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v16, v11);
}

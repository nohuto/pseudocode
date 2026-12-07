/*
 * XREFs of _lambda_bff338be9bc6c4db3b3ba6d2630bc2fb_::operator()
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_bff338be9bc6c4db3b3ba6d2630bc2fb__0__std::allocator_std::_Func_class_void_Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal___enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal___enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_enum_Windows::Services::TargetedContent::Internal::TargetedContentTriggerState_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callees:
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     ?ResolveTriggerStateTransitionHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TargetedContentTriggerState@1234@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_e1ef2631b6ca5c99fa8fa486bcff5e4b___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_bff338be9bc6c4db3b3ba6d2630bc2fb_::operator()(__int64 **a1, __int64 a2, int a3, int a4)
{
  __int64 *v5; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  std::_Ref_count_base *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v13[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v14[3]; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v17; // [rsp+C0h] [rbp+77h] BYREF
  int v18; // [rsp+C8h] [rbp+7Fh] BYREF

  v18 = a4;
  v17 = a3;
  v5 = *a1;
  Windows::Services::TargetedContent::Internal::ResolveTriggerStateTransitionHandler(v14, a3, a4);
  v6 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
         v13,
         v5);
  v7 = v6;
  v13[4] = v6;
  v12 = a2;
  if ( !v15 )
  {
    std::_Xbad_function_call();
  }
  (*(void (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)v15 + 16LL))(v15, &v12, v6);
  v8 = (std::_Ref_count_base *)v7[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  v13[0] = &v17;
  v13[1] = &v18;
  v13[2] = v5;
  v9 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_e1ef2631b6ca5c99fa8fa486bcff5e4b___(
         a2,
         (__int64)v13);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      418LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v9,
      v12);
  }
  return std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
           (__int64)v14,
           v10);
}

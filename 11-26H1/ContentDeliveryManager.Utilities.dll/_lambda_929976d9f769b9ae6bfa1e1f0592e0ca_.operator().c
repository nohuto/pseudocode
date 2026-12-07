/*
 * XREFs of _lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()
 * Callers:
 *     ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@_NAEAVPropertySetHelper@Triggers@CreativeFramework@@U_Nil@std@@U45@U45@U45@U45@U45@@std@@IEAAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     ?AddCreativeEventToEventStore@CreativeEventStore@CreativeFramework@@YAJPEBG0I0@Z
 *     ?IsHighPriorityEvent@ContentManagement@@YA_NPEBG@Z
 *     ?ResolveEventNotificationHandlerFromType@ContentManagement@@YA?AV?$function@$$A6AJXZ@std@@W4EventNotificationType@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_929976d9f769b9ae6bfa1e1f0592e0ca_::operator()(__int64 a1, unsigned int a2)
{
  PCWSTR StringRawBuffer; // rdi
  CreativeFramework::CreativeEventStore *v5; // rbx
  CreativeFramework::CreativeEventStore *v6; // rax
  int v7; // eax
  ContentManagement *v8; // rax
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rdx
  _QWORD *v11; // rdi
  char v12; // bl
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  _BYTE v18[24]; // [rsp+28h] [rbp-21h] BYREF
  __int64 v19; // [rsp+40h] [rbp-9h]
  _QWORD v20[4]; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v21[4]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  StringRawBuffer = WindowsGetStringRawBuffer(**(HSTRING **)(a1 + 16), 0LL);
  v5 = (CreativeFramework::CreativeEventStore *)WindowsGetStringRawBuffer(**(HSTRING **)(a1 + 8), 0LL);
  v6 = (CreativeFramework::CreativeEventStore *)WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  v7 = CreativeFramework::CreativeEventStore::AddCreativeEventToEventStore(
         v6,
         v5,
         (const unsigned __int16 *)a2,
         (__int64)StringRawBuffer);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      521LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v7,
      0);
  }
  v8 = (ContentManagement *)WindowsGetStringRawBuffer(**(HSTRING **)(a1 + 16), 0LL);
  if ( ContentManagement::IsHighPriorityEvent(v8, v9) )
  {
    v20[0] = &std::_Func_impl<std::_Callable_fun<long (*const)(void),0>,std::allocator<std::_Func_class<long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v20[1] = ContentManagement::BatterySaverOverrideEventNotificationHandler;
    v20[3] = v20;
    v11 = v20;
    v12 = 1;
  }
  else
  {
    v11 = ContentManagement::ResolveEventNotificationHandlerFromType(v21, **(_DWORD **)(a1 + 24));
    v12 = 2;
  }
  v19 = 0LL;
  v13 = (_QWORD *)v11[3];
  if ( v13 )
  {
    if ( v13 == v11 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v13 + 8LL))(v13, v18);
      std::_Func_class<bool,CreativeFramework::Triggers::PropertySetHelper &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v11,
        v14);
    }
    else
    {
      v19 = v11[3];
      v11[3] = 0LL;
    }
  }
  else
  {
    v19 = 0LL;
  }
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      (__int64)v21,
      v10);
  }
  if ( (v12 & 1) != 0 )
  {
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      (__int64)v20,
      v10);
  }
  if ( !v19 )
  {
    std::_Xbad_function_call();
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      523LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v15);
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v18,
    v16);
  return 0LL;
}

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
  HSTRING *v4; // r15
  PCWSTR StringRawBuffer; // rdi
  const unsigned __int16 *v6; // rbx
  CreativeFramework::CreativeEventStore *v7; // rax
  int v8; // eax
  ContentManagement *v9; // rax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // rdi
  char v13; // bl
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  _BYTE v19[24]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v20; // [rsp+40h] [rbp-19h]
  _QWORD v21[4]; // [rsp+48h] [rbp-11h] BYREF
  _QWORD v22[4]; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = *(HSTRING **)(a1 + 16);
  StringRawBuffer = WindowsGetStringRawBuffer(*v4, 0LL);
  v6 = WindowsGetStringRawBuffer(**(HSTRING **)(a1 + 8), 0LL);
  v7 = (CreativeFramework::CreativeEventStore *)WindowsGetStringRawBuffer(**(HSTRING **)a1, 0LL);
  v8 = CreativeFramework::CreativeEventStore::AddCreativeEventToEventStore(
         v7,
         v6,
         (const unsigned __int16 *)a2,
         (__int64)StringRawBuffer);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      521LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v8,
      0);
  }
  v9 = (ContentManagement *)WindowsGetStringRawBuffer(*v4, 0LL);
  if ( ContentManagement::IsHighPriorityEvent(v9, v10) )
  {
    v21[0] = &std::_Func_impl<std::_Callable_fun<long (*const)(void),0>,std::allocator<std::_Func_class<long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v21[1] = ContentManagement::BatterySaverOverrideEventNotificationHandler;
    v21[3] = v21;
    v12 = v21;
    v13 = 1;
  }
  else
  {
    v12 = ContentManagement::ResolveEventNotificationHandlerFromType(v22, **(_DWORD **)(a1 + 24));
    v13 = 2;
  }
  v20 = 0LL;
  v14 = (_QWORD *)v12[3];
  if ( v14 )
  {
    if ( v14 == v12 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v14 + 8LL))(v14, v19);
      std::_Func_class<bool,CreativeFramework::Triggers::PropertySetHelper &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        (__int64)v12,
        v15);
    }
    else
    {
      v20 = v12[3];
      v12[3] = 0LL;
    }
  }
  else
  {
    v20 = 0LL;
  }
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      (__int64)v22,
      v11);
  }
  if ( (v13 & 1) != 0 )
  {
    std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
      (__int64)v21,
      v11);
  }
  if ( !v20 )
  {
    std::_Xbad_function_call();
  }
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      523LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v16);
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v19,
    v17);
  return 0LL;
}

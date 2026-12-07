/*
 * XREFs of ?GetSubscriptionConfigurationEntry@TargetedContent@CreativeFramework@@YA?AUTargetedContentSubscriptionConfiguration@12@PEBG@Z
 * Callers:
 *     ?ResolveIsCriticalHealthEnabledForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA_NPEBG@Z
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::TargetedContent::GetSubscriptionConfigurationEntry(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  wchar_t **i; // rdi
  int v7; // eax
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  *(_OWORD *)a1 = *(_OWORD *)&off_1800CC2F0;
  *(_OWORD *)(a1 + 16) = xmmword_1800CC300;
  *(_QWORD *)(a1 + 32) = 3600LL;
  v10 = 0LL;
  v3 = operator new(0x20uLL);
  v5 = v3;
  if ( !v3 )
  {
    std::_Xbad_alloc();
  }
  *v3 = &std::_Func_impl<std::_Callable_obj<_lambda_e475c25afe6ff700c51d270fc6441ea7_,0>,std::allocator<std::_Func_class<bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v3[1] = &v11;
  v3[2] = a1;
  v10 = v3;
  for ( i = off_18017F210; i != (wchar_t **)&unk_18017F490; i += 5 )
  {
    if ( !v5 )
    {
      std::_Xbad_function_call();
    }
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, wchar_t **))(*v5 + 16LL))(v5, i) )
    {
      break;
    }
    v5 = v10;
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v9,
    v4);
  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v7 | 1;
  }
  return a1;
}

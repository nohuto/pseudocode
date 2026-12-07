/*
 * XREFs of ?GetSubscriptionConfigurationEntry@TargetedContent@CreativeFramework@@YA?AUTargetedContentSubscriptionConfiguration@12@PEBG@Z
 * Callers:
 *     ?ResolveIsCriticalHealthEnabledForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA_NPEBG@Z
 * Callees:
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?_Xbad_function_call@std@@YAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TargetedContentAPI@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::TargetedContent::GetSubscriptionConfigurationEntry(__int64 a1, __int64 a2)
{
  char *v3; // rax
  __int64 v4; // r9
  wchar_t **v5; // rdi
  __int64 v6; // rdx
  int v7; // eax
  __int128 v9; // [rsp+20h] [rbp-48h]
  char v10[24]; // [rsp+30h] [rbp-38h] BYREF
  char *v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = a2;
  *(_OWORD *)a1 = *(_OWORD *)&off_1800CA438;
  *(_OWORD *)(a1 + 16) = xmmword_1800CA448;
  *(_QWORD *)(a1 + 32) = 3600LL;
  *(_QWORD *)&v9 = &v12;
  *((_QWORD *)&v9 + 1) = a1;
  v11 = 0LL;
  v3 = (char *)operator new(0x20uLL);
  if ( !v3 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)v3 = &std::_Func_impl<std::_Callable_obj<_lambda_e475c25afe6ff700c51d270fc6441ea7_,0>,std::allocator<std::_Func_class<bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CreativeFramework::TargetedContent::TargetedContentSubscriptionConfiguration const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v3 + 8) = v9;
  v11 = v3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TargetedContentAPI>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TargetedContentAPI>::GetImpl'::`2'::impl,
    1u,
    0,
    v4);
  v5 = off_18017C210;
  do
  {
    if ( !(*(unsigned __int8 (__fastcall **)(char *, wchar_t **))(*(_QWORD *)v11 + 16LL))(v11, v5) )
    {
      break;
    }
    v5 += 5;
  }
  while ( v5 != (wchar_t **)&unk_18017C468 );
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v10,
    v6);
  v7 = *(_DWORD *)(a1 + 16);
  if ( (v7 & 0x80u) != 0 )
  {
    *(_DWORD *)(a1 + 16) = v7 | 1;
  }
  return a1;
}

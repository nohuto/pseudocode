/*
 * XREFs of ?UnregisterTrigger@Internal@TargetedContent@Services@Windows@@YAXPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??R?$_Func_class@JPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@U_Nil@7@U87@U87@U87@U87@@std@@QEBAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AllTriggersExecutedForTriggerType@Internal@TargetedContent@Services@Windows@@YA_NPEAUITargetedContentTriggerInternal@1234@_N@Z
 *     ?CreateCreativeRule@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?MakeDiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@YA?AV?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@std@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@4@@Z
 *     ?ResolveTriggerCleanupHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterTriggerTask@Internal@TargetedContent@Services@Windows@@YAJPEAUITargetedContentTriggerInternal@1234@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall Windows::Services::TargetedContent::Internal::UnregisterTrigger(
        Windows::Services::TargetedContent::Internal *this,
        __int64 *a2)
{
  int v4; // eax
  _QWORD *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  int v11; // eax
  __int64 *v12; // rax
  __int64 v13; // r14
  void (__fastcall *v14)(__int64, _QWORD *); // rbx
  _QWORD *v15; // rax
  std::_Ref_count_base *v16; // rcx
  int v17; // [rsp+20h] [rbp-29h] BYREF
  __int64 v18; // [rsp+28h] [rbp-21h] BYREF
  std::_Ref_count_base *v19; // [rsp+30h] [rbp-19h]
  __int64 *v20; // [rsp+38h] [rbp-11h]
  __int64 v21; // [rsp+40h] [rbp-9h] BYREF
  __int64 v22; // [rsp+50h] [rbp+7h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp+Fh]
  _QWORD v24[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v20 = a2;
  v17 = 0;
  v4 = (*(__int64 (__fastcall **)(Windows::Services::TargetedContent::Internal *, int *))(*(_QWORD *)this + 80LL))(
         this,
         &v17);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v4,
      v17);
  }
  Windows::Services::TargetedContent::Internal::ResolveTriggerCleanupHandler(v24, v17);
  v5 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
         &v18,
         a2);
  v6 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
         (__int64)v24,
         (__int64)this,
         (__int64)v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v6,
      v17);
  }
  v7 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v17);
  v8 = (struct Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *)(v7 >> 8);
  LOBYTE(v8) = BYTE1(v7) & 1;
  if ( Windows::Services::TargetedContent::Internal::AllTriggersExecutedForTriggerType(this, v8) )
  {
    if ( (v7 & 5) == 1 )
    {
      v10 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              &v18,
              a2);
      v11 = Windows::Services::TargetedContent::Internal::UnRegisterTriggerTask((__int64)this, (__int64)v10);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          135LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v11,
          v17);
      }
    }
    if ( (v7 & 0x20) != 0 )
    {
      v12 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              &v21,
              a2);
      CreativeFramework::RuleSetHandlers::MakeDiagTrackRuleSetHandler(&v18, v12);
      v13 = v18;
      v14 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18 + 8LL);
      v15 = Windows::Services::TargetedContent::Internal::CreateCreativeRule(&v22, (__int64)this);
      v14(v13, v15);
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
    }
  }
  std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
    (__int64)v24,
    v9);
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
}

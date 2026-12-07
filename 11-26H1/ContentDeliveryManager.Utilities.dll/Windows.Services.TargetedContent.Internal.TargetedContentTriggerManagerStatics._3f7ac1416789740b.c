/*
 * XREFs of ?RegisterTriggerInternal@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@AEAAJPEAUITargetedContentTriggerInternal@2345@PEAUHSTRING__@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@V?$shared_ptr@VIRuleSetHandler@RuleSetHandlers@CreativeFramework@@@9@@Z
 * Callers:
 *     ?RegisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1@Z
 * Callees:
 *     ??0?$ActivityBase@VContentDeliveryManagerLogging@Background@ContentDeliveryManager@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@UItem@TargetedContentLayoutHelpers@CreativeFramework@@@std@@QEAA@AEBV01@@Z
 *     ??0_lambda_12abaff33ac527a70ddc02944390cf89_@@QEAA@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVPhoneShellNamespaceHelper@ContentManagement@@AEAPEAUHSTRING__@@@Z
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ??1TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAA@XZ
 *     ??R?$_Func_class@JPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@U_Nil@7@U87@U87@U87@U87@@std@@QEBAJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AlreadyRegistered@Internal@TargetedContent@Services@Windows@@YA_NV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?CreateCreativeRule@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCreativeRule@RuleSetHandlers@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?GetTriggerSettingsContainer@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?ResolveRegisterTaskHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TriggerRegistrationOption@1234@@Z
 *     ?ResolveTriggerRegistrationOption@Internal@TargetedContent@Services@Windows@@YA?AW4TriggerRegistrationOption@1234@W4TargetedContentKnownTrigger@1234@@Z
 *     ?ResolveTriggerSetupHandler@Internal@TargetedContent@Services@Windows@@YA?AV?$function@$$A6AJPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@W4TargetedContentKnownTrigger@1234@@Z
 *     ?SetTriggerRegistration@Internal@TargetedContent@Services@Windows@@YAJV?$shared_ptr@VISettingsContainer@CommonHelper@CreativeFramework@@@std@@PEAUITargetedContentTriggerInternal@1234@@Z
 *     ?StartActivity@TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAXPEBD@Z
 *     ?Stop@TriggerManagerRegisterActivity@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@QEAAX_NPEBD@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::lambda_call__lambda_5274492350678889976b9fff638926bd___::_lambda_call__lambda_5274492350678889976b9fff638926bd___
 *     wil::scope_exit__lambda_5274492350678889976b9fff638926bd___
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___
 *     Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
__int64 __fastcall Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal(
        __int64 a1,
        __int64 *a2,
        HSTRING a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64 *, HSTRING *); // rbx
  int v8; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v10; // rax
  int v11; // eax
  int v12; // r15d
  __int64 *v13; // rax
  std::_Ref_count_base *v14; // rcx
  std::_Ref_count_base *v15; // rcx
  __int128 *v17; // rax
  __int64 (__fastcall *v18)(__int64 *, HSTRING *); // rbx
  int v19; // eax
  __int64 (__fastcall *v20)(__int64 *, HSTRING *); // rbx
  int v21; // eax
  bool v22; // zf
  char v23; // al
  _QWORD *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  void (__fastcall ***v27)(_QWORD, _QWORD *); // rbx
  void (__fastcall *v28)(_QWORD, _QWORD *); // r15
  _QWORD *CreativeRule; // rax
  _QWORD *v30; // rax
  int v31; // eax
  struct CreativeFramework::Triggers::PropertySetHelper *v32; // rbx
  _QWORD *v33; // rax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  std::_Ref_count_base *v38; // rcx
  int v39; // eax
  std::_Ref_count_base *v40; // rcx
  std::_Ref_count_base *v41; // rcx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-268h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-268h]
  __int64 *v44; // [rsp+30h] [rbp-258h] BYREF
  HSTRING string; // [rsp+38h] [rbp-250h] BYREF
  UINT32 length[2]; // [rsp+40h] [rbp-248h] BYREF
  std::_Ref_count_base *v47; // [rsp+48h] [rbp-240h]
  __int64 *v48; // [rsp+50h] [rbp-238h]
  int v49; // [rsp+60h] [rbp-228h] BYREF
  UINT32 v50; // [rsp+64h] [rbp-224h] BYREF
  HSTRING v51; // [rsp+68h] [rbp-220h] BYREF
  HSTRING v52; // [rsp+70h] [rbp-218h] BYREF
  HSTRING v53; // [rsp+78h] [rbp-210h] BYREF
  __int64 v54; // [rsp+80h] [rbp-208h] BYREF
  std::_Ref_count_base *v55; // [rsp+88h] [rbp-200h]
  __int64 *v56; // [rsp+90h] [rbp-1F8h]
  __int64 v57; // [rsp+98h] [rbp-1F0h]
  _BYTE v58[32]; // [rsp+A0h] [rbp-1E8h] BYREF
  _QWORD v59[4]; // [rsp+C0h] [rbp-1C8h] BYREF
  _QWORD v60[4]; // [rsp+E0h] [rbp-1A8h] BYREF
  _QWORD v61[42]; // [rsp+100h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v44 = a2;
  v53 = a3;
  v56 = a4;
  v57 = a5;
  v6 = *a4;
  wil::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContentDeliveryManager::Background::ContentDeliveryManagerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v61,
    (__int64)"TriggerManagerRegisterActivity");
  v61[0] = &ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::`vftable';
  ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::StartActivity(
    (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61,
    (const wchar_t *)(v6 + 8));
  string = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v44 + 144);
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = v7(v44, &string);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
      (const char *)(unsigned int)v8,
      bIgnoreCase);
  }
  length[0] = 0;
  v50 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, length);
  v10 = WindowsGetStringRawBuffer(v53, &v50);
  if ( CompareStringOrdinal(StringRawBuffer, length[0], v10, v50, 1) == 2 )
  {
    v49 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v44 + 80))(v44, &v49);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v11,
        bIgnoreCasea);
    }
    if ( !v49 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        229LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)0x80070057LL,
        bIgnoreCasea);
    }
    v12 = Windows::Services::TargetedContent::Internal::ResolveTriggerRegistrationOption(v49);
    Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer(&v54, v44);
    v13 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
            length,
            &v54);
    if ( Windows::Services::TargetedContent::Internal::AlreadyRegistered(v13, (__int64)v44) )
    {
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61,
        0,
        (const wchar_t *)(*a4 + 8));
      if ( v55 )
      {
        std::_Ref_count_base::_Decref(v55);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61);
      v14 = (std::_Ref_count_base *)a4[1];
      if ( v14 )
      {
        std::_Ref_count_base::_Decref(v14);
      }
      v15 = *(std::_Ref_count_base **)(a5 + 8);
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      return 0LL;
    }
    else
    {
      v17 = (__int128 *)_lambda_12abaff33ac527a70ddc02944390cf89_::_lambda_12abaff33ac527a70ddc02944390cf89_(
                          length,
                          (__int64)&v44,
                          (__int64)v61,
                          (__int64)a4);
      wil::scope_exit__lambda_5274492350678889976b9fff638926bd___((__int64)v58, v17);
      v52 = 0LL;
      v18 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v44 + 48);
      WindowsDeleteString(0LL);
      v52 = 0LL;
      v19 = v18(v44, &v52);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          250LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v19,
          bIgnoreCasea);
      }
      v51 = 0LL;
      v20 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v44 + 224);
      WindowsDeleteString(0LL);
      v51 = 0LL;
      v21 = v20(v44, &v51);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          252LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v21,
          bIgnoreCasea);
      }
      if ( !WindowsIsStringEmpty(v52) || (v22 = !WindowsIsStringEmpty(v51), v23 = 1, v22) )
      {
        v23 = 0;
      }
      if ( v23 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          253LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)0x80070057LL,
          bIgnoreCasea);
      }
      if ( (v12 & 8) != 0 )
      {
        Windows::Services::TargetedContent::Internal::ResolveRegisterTaskHandler(v59, v12);
        v24 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
                length,
                a4);
        v25 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
                (__int64)v59,
                (__int64)v44,
                (__int64)v24);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            258LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
            (const char *)(unsigned int)v25,
            bIgnoreCasea);
        }
        std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
          (__int64)v59,
          v26);
      }
      if ( (v12 & 0x20) != 0 )
      {
        v27 = *(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        v28 = ***(void (__fastcall ****)(_QWORD, _QWORD *))a5;
        CreativeRule = Windows::Services::TargetedContent::Internal::CreateCreativeRule(length, (__int64)v44);
        v28(v27, CreativeRule);
        if ( v47 )
        {
          std::_Ref_count_base::_Decref(v47);
        }
      }
      Windows::Services::TargetedContent::Internal::ResolveTriggerSetupHandler(v60, v49);
      v30 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              length,
              a4);
      v31 = std::_Func_class<long,Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
              (__int64)v60,
              (__int64)v44,
              (__int64)v30);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          267LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v31,
          bIgnoreCasea);
      }
      v32 = (struct CreativeFramework::Triggers::PropertySetHelper *)v44;
      v33 = std::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>::shared_ptr<CreativeFramework::TargetedContentLayoutHelpers::Item>(
              length,
              &v54);
      v34 = Windows::Services::TargetedContent::Internal::SetTriggerRegistration(v33, v32);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          269LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v34,
          bIgnoreCasea);
      }
      *(_QWORD *)length = v61;
      v47 = (std::_Ref_count_base *)a4;
      v35 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_5ae508c06f66cfbd3de9e0eff18a9873___(
              (__int64)v44,
              (__int64)length);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          274LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
          (const char *)(unsigned int)v35,
          bIgnoreCasea);
      }
      v58[24] = 0;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
        (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61,
        1u,
        (const wchar_t *)(*a4 + 8));
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)v60,
        v36);
      WindowsDeleteString(v51);
      v51 = 0LL;
      WindowsDeleteString(v52);
      v52 = 0LL;
      wil::details::lambda_call__lambda_5274492350678889976b9fff638926bd___::_lambda_call__lambda_5274492350678889976b9fff638926bd___((__int64)v58);
      if ( v55 )
      {
        std::_Ref_count_base::_Decref(v55);
      }
      WindowsDeleteString(string);
      string = 0LL;
      ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61);
      v37 = (std::_Ref_count_base *)a4[1];
      if ( v37 )
      {
        std::_Ref_count_base::_Decref(v37);
      }
      v38 = *(std::_Ref_count_base **)(a5 + 8);
      if ( v38 )
      {
        std::_Ref_count_base::_Decref(v38);
      }
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)length = v61;
    v47 = (std::_Ref_count_base *)&v53;
    v48 = a4;
    v39 = Windows::Services::TargetedContent::Internal::ExecuteActionOnTrigger__lambda_25fdd0f24a46fb884595cc4fd71754f0___(
            (__int64)v44,
            (__int64)length);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        222LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\triggermanager\\triggermanager.cpp",
        (const char *)(unsigned int)v39,
        bIgnoreCasea);
    }
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::Stop(
      (ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61,
      0,
      (const wchar_t *)(*a4 + 8));
    WindowsDeleteString(string);
    string = 0LL;
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity::~TriggerManagerRegisterActivity((ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::TriggerManagerRegisterActivity *)v61);
    v40 = (std::_Ref_count_base *)a4[1];
    if ( v40 )
    {
      std::_Ref_count_base::_Decref(v40);
    }
    v41 = *(std::_Ref_count_base **)(a5 + 8);
    if ( v41 )
    {
      std::_Ref_count_base::_Decref(v41);
    }
    return 2147483658LL;
  }
}

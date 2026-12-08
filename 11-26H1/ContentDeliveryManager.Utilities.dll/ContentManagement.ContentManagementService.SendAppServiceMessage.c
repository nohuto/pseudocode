/*
 * XREFs of ?SendAppServiceMessage@ContentManagementService@ContentManagement@@AEAAJW4TriggerId@Triggers@CreativeFramework@@V?$function@$$A6AJAEAVValueSetHelper@Triggers@CreativeFramework@@@Z@wistd@@@Z
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_42fbd5d3fb16a796ab83ae5a767075fb__Windows::Internal::CNoResult_::Run
 *     Windows::Internal::COperationLambdaVar_0__lambda_822b4fd04ca4bb1472820328fff37fc1__Windows::Internal::CNoResult_::Run
 *     Windows::Internal::COperationLambdaVar_0__lambda_9a39556507fda819c9b6a4dbd5757ff2__Windows::Internal::CNoResult_::Run
 *     Windows::Internal::COperationLambdaVar_0__lambda_c97e64c4f30df1a9790a17330dc1441c__Windows::Internal::CNoResult_::Run
 * Callees:
 *     ??$?0V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0PEAPEAX@Z
 *     ??$make_shared@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@0@XZ
 *     ??$SetValue@V_lambda_086e13a8bd4c581c1d26f0fece32f4a3_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@AEAAJPEBGAEBV_lambda_086e13a8bd4c581c1d26f0fece32f4a3_@@@Z
 *     ??$SetValue@V_lambda_d196ef856a86cd2b33267bc028f4d295_@@@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@AEAAJPEBGAEBV_lambda_d196ef856a86cd2b33267bc028f4d295_@@@Z
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??1?$function@$$A6AJAEAVValueSetHelper@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ??1?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@QEAA@XZ
 *     ??1SendAppServiceMessageActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?end@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@XZ
 *     ?EnsureOpenConnection@ContentManagementService@ContentManagement@@AEAAJPEAPEAUIAppServiceConnection@AppService@ApplicationModel@Windows@@@Z
 *     ?Initialize@?$PropertySetHelperBase@$1?RuntimeClass_Windows_Foundation_Collections_ValueSet@@3QBGB@Triggers@CreativeFramework@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendMessageToAppServiceConnection@ContentManagement@@YAJPEAUIAppServiceConnection@AppService@ApplicationModel@Windows@@PEAUIPropertySet@Collections@Foundation@5@@Z
 *     ?StartActivity@SendAppServiceMessageActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXW4TriggerId@Triggers@4@@Z
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ContentManagement::ContentManagementService::SendAppServiceMessage(
        ContentManagement::ContentManagementService *this,
        int a2,
        __int64 a3)
{
  int v6; // eax
  __int64 v7; // rdx
  int v8; // ebx
  int v9; // eax
  char *v10; // rbx
  char **v11; // rax
  char *v12; // rdx
  int *v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  struct Windows::Foundation::Collections::IPropertySet *v17; // r8
  int v18; // eax
  int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING_HEADER v21; // [rsp+28h] [rbp-D8h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[4]; // [rsp+68h] [rbp-98h] BYREF
  int v28[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v30[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v25 = a3;
  std::make_shared<ContentDeliveryManager::Background::CorrelationVectorWrapper>(&v23);
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"SendAppServiceMessageActivity");
  v30[0] = (volatile signed __int32 *)&CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::StartActivity((__int64)v30, a2);
  *(_OWORD *)&v21.Reserved.Reserved2[8] = 0LL;
  v22 = CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::Initialize((__int64 *)&v21.Reserved.Reserved2[8]);
  *(_QWORD *)v20 = L"ProcessTrigger";
  v6 = CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::SetValue<_lambda_086e13a8bd4c581c1d26f0fece32f4a3_>(
         (__int64)&v21.Reserved.Reserved2[8],
         L"Request",
         (const WCHAR **)v20);
  v8 = v6;
  if ( v6 >= 0 )
  {
    v20[0] = a2;
    v9 = CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::SetValue<_lambda_d196ef856a86cd2b33267bc028f4d295_>(
           (__int64)&v21.Reserved.Reserved2[8],
           v7,
           (unsigned int *)v20);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v10 = (char *)std::string::string(v27, (_BYTE *)(v23 + 8));
      *(_QWORD *)v20 = v10;
      v11 = (char **)std::string::end(v10, &v26);
      if ( *((_QWORD *)v10 + 3) < 0x10uLL )
      {
        v12 = v10;
      }
      else
      {
        v12 = *(char **)v10;
      }
      std::wstring::wstring(v28, v12, *v11);
      std::string::_Tidy((const void **)v10, 1, 0LL);
      v13 = v28;
      if ( v29 >= 8 )
      {
        v13 = *(int **)v28;
      }
      *(_QWORD *)v20 = v13;
      v8 = CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::SetValue<_lambda_086e13a8bd4c581c1d26f0fece32f4a3_>(
             (__int64)&v21.Reserved.Reserved2[8],
             L"CorrelationVector",
             (const WCHAR **)v20);
      std::wstring::_Tidy((const void **)v28, 1, 0LL);
      if ( v8 >= 0 )
      {
        v14 = *(_QWORD *)(a3 + 112);
        if ( v14
          && (v15 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 32LL))(
                      v14,
                      &v21.Reserved.Reserved2[8]),
              v8 = v15,
              v15 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            632LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
            (const char *)(unsigned int)v15);
          CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
          CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
          if ( v24 )
          {
            std::_Ref_count_base::_Decref(v24);
          }
        }
        else
        {
          v21.Reserved.Reserved1 = 0LL;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
          v16 = ContentManagement::ContentManagementService::EnsureOpenConnection(
                  this,
                  (struct Windows::ApplicationModel::AppService::IAppServiceConnection **)&v21);
          v8 = v16;
          if ( v16 >= 0 )
          {
            v18 = ContentManagement::SendMessageToAppServiceConnection(
                    (ContentManagement *)v21.Reserved.Reserved1,
                    *(struct Windows::ApplicationModel::AppService::IAppServiceConnection **)&v21.Reserved.Reserved2[8],
                    v17);
            v8 = v18;
            if ( v18 >= 0 )
            {
              wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v30);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
              CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
              CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
              if ( v24 )
              {
                std::_Ref_count_base::_Decref(v24);
              }
              v8 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                638LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
                (const char *)(unsigned int)v18);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
              CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
              CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
              if ( v24 )
              {
                std::_Ref_count_base::_Decref(v24);
              }
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              637LL,
              (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
              (const char *)(unsigned int)v16);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
            CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
            CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
            if ( v24 )
            {
              std::_Ref_count_base::_Decref(v24);
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          627LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
          (const char *)(unsigned int)v8);
        CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
        CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
        if ( v24 )
        {
          std::_Ref_count_base::_Decref(v24);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        626LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
        (const char *)(unsigned int)v9);
      CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
      CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
      if ( v24 )
      {
        std::_Ref_count_base::_Decref(v24);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      625LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementservice.cpp",
      (const char *)(unsigned int)v6);
    CreativeFramework::Triggers::PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>::~PropertySetHelperBase<&unsigned short const near * const RuntimeClass_Windows_Foundation_Collections_ValueSet>((__int64 *)&v21.Reserved.Reserved2[8]);
    CreativeFramework::Logging::ShellPlacementTelemetry::SendAppServiceMessageActivity::~SendAppServiceMessageActivity(v30);
    if ( v24 )
    {
      std::_Ref_count_base::_Decref(v24);
    }
  }
  wistd::function<long (CreativeFramework::Triggers::ValueSetHelper &)>::~function<long (CreativeFramework::Triggers::ValueSetHelper &)>(a3);
  return (unsigned int)v8;
}

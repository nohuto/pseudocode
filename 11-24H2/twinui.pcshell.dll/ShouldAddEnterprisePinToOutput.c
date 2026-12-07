/*
 * XREFs of ShouldAddEnterprisePinToOutput
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetStoredEnterprisePinGeneration
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
char __fastcall ShouldAddEnterprisePinToOutput(
        __int64 a1,
        __int64 a2,
        struct IApplicationResolver *a3,
        __int64 a4,
        __int64 (__fastcall ****a5)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ****a6)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a7)
{
  double v7; // xmm0_8
  int v11; // edi
  int v12; // eax
  const char *v13; // rdx
  const char *v14; // rax
  __int64 v15; // r9
  const struct std::nothrow_t *v16; // rdx
  void **v18; // rax
  int AppIDFromIDList; // eax
  const struct winrt::param::hstring *StringValue; // rsi
  __int64 *NumberValue; // rsi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 StoredEnterprisePinGeneration; // rax
  const char *v25; // rdx
  const char *v26; // rax
  __int64 v27; // r9
  const struct std::nothrow_t *v28; // rdx
  const char *v29; // rdx
  const char *v30; // rax
  __int64 v31; // r9
  const struct std::nothrow_t *v32; // rdx
  const char *v33; // rdx
  const char *v34; // rax
  __int64 v35; // r9
  const struct std::nothrow_t *v36; // rdx
  int v37[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD v39[2]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v40[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v41[4]; // [rsp+60h] [rbp-78h] BYREF
  int v42; // [rsp+80h] [rbp-58h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp-50h] BYREF
  unsigned __int16 *v44; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *(_QWORD *)v37 = a2;
  v39[1] = a7;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl);
  v11 = -1;
  v42 = -1;
  v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 72LL))(a1, &v42);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      279LL,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)(unsigned int)v12,
      v37[0]);
  }
  if ( v42 >= 0 )
  {
    v44 = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v44);
    AppIDFromIDList = _GetAppIDFromIDList(a3, **(const struct _ITEMIDLIST ***)v37, (unsigned __int16 **)v18, 0LL);
    if ( AppIDFromIDList < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        290LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)AppIDFromIDList,
        v37[0]);
    }
    winrt::Windows::Data::Json::JsonObject::JsonObject((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v43);
    winrt::param::hstring::hstring((winrt::param::hstring *)v41, v44);
    StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                    (const struct winrt::param::hstring *)&v38,
                    v41);
    winrt::param::hstring::hstring((winrt::param::hstring *)v40, L"appId");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::Insert(
      &v43,
      v40,
      StringValue);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
    NumberValue = winrt::Windows::Data::Json::JsonValue::CreateNumberValue(v7, (double)v42);
    winrt::param::hstring::hstring((winrt::param::hstring *)v40, L"pinGeneration");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::Insert(
      &v43,
      v40,
      NumberValue);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
    if ( v43 )
    {
      v38 = 0LL;
      (**v43)(v43, &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>, &v38);
      v39[0] = v38;
    }
    else
    {
      v39[0] = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Append(
      a6,
      v39);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v39);
    if ( *a5
      && (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
                         a5,
                         v22,
                         v23) )
    {
      StoredEnterprisePinGeneration = GetStoredEnterprisePinGeneration((__int64)&v38, a5, (char *)v44);
      if ( *(_BYTE *)(StoredEnterprisePinGeneration + 4) )
      {
        v11 = *(_DWORD *)StoredEnterprisePinGeneration;
      }
      if ( v11 == v42
        && (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 72LL))(a4, **(_QWORD **)v37) == 1 )
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          a7,
          (volatile signed __int32 **)v37);
        v26 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_user_unpin_respected",
                v25);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v27 + 8, 3, (__int64)v26);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)v37,
          v28);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v44);
        return 0;
      }
      else
      {
        tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
          a7,
          (volatile signed __int32 **)v37);
        v30 = tip2::details::reason_string(
                (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_shows",
                v29);
        tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v31 + 8, 4, (__int64)v30);
        tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
          (volatile signed __int32 **)v37,
          v32);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v44);
        return 1;
      }
    }
    else
    {
      tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
        a7,
        (volatile signed __int32 **)v37);
      v34 = tip2::details::reason_string(
              (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::stored_enterprise_pin_data_empty",
              v33);
      tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v35 + 8, 2, (__int64)v34);
      tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
        (volatile signed __int32 **)v37,
        v36);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v44);
      return 1;
    }
  }
  else
  {
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      a7,
      (volatile signed __int32 **)v37);
    v14 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::no_enterprise_pin_generation",
            v13);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v15 + 8, 1, (__int64)v14);
    tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
      (volatile signed __int32 **)v37,
      v16);
    return 1;
  }
}

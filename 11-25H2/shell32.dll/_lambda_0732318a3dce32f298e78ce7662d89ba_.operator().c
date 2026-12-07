/*
 * XREFs of _lambda_0732318a3dce32f298e78ce7662d89ba_::operator()
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0732318a3dce32f298e78ce7662d89ba_::operator()(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  volatile signed __int32 **v8; // r14
  volatile signed __int32 *v9; // rbx
  const char *v10; // r9
  const char *v11; // r9
  void *v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-38h] BYREF

  v8 = *(volatile signed __int32 ***)a1;
  v9 = *tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::ensure_data(*(volatile signed __int32 ***)a1);
  v15 = v9;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 76);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  wil::make_cotaskmem_string_nothrow((wil *)&v13, *(const unsigned __int16 **)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL, v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 34,
    &v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
  *((_BYTE *)v9 + 288) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl);
  if ( !a3 )
  {
    a3 = &pszStart;
  }
  wil::make_cotaskmem_string_nothrow((wil *)&v14, a3, 0xFFFFFFFFFFFFFFFFuLL, v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 35,
    &v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v14);
  *((_DWORD *)v9 + 73) = a2;
  *((_DWORD *)v9 + 74) = a4;
  tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>(&v15);
  if ( *v8 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(*v8 + 2));
  }
  return a4;
}

/*
 * XREFs of _lambda_0732318a3dce32f298e78ce7662d89ba_::operator() @ 0x1805D60DC
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805D969C (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180036280 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FC43C (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805D5E24 (--1-$test_data_control@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805DC4B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NW4R.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805DC708 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0732318a3dce32f298e78ce7662d89ba_::operator()(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  _QWORD *v8; // r14
  __int64 v9; // rbx
  const char *v10; // r9
  const char *v11; // r9
  void *v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  void *v15; // [rsp+30h] [rbp-38h] BYREF

  v8 = *(_QWORD **)a1;
  v9 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::ensure_data(*(_QWORD *)a1);
  v15 = (void *)v9;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 304));
  tip2::details::shared_data<0,0,1>::begin_update(v9 + 8);
  wil::make_cotaskmem_string_nothrow((wil *)&v13, *(const unsigned __int16 **)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL, v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(v9 + 272),
    &v13);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
  *(_BYTE *)(v9 + 288) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl);
  if ( !a3 )
    a3 = &pszStart;
  wil::make_cotaskmem_string_nothrow((wil *)&v14, a3, 0xFFFFFFFFFFFFFFFFuLL, v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(v9 + 280),
    &v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v14);
  *(_DWORD *)(v9 + 292) = a2;
  *(_DWORD *)(v9 + 296) = a4;
  tip2::test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::~test_data_control<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>(&v15);
  if ( *v8 )
    tip2::details::shared_data<0,0,0>::complete_without_lock(*v8 + 8LL);
  return a4;
}

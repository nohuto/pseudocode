/*
 * XREFs of _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 * Callers:
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::QueryAndValidateUCCActiveChoice
 *     _anonymous_namespace_::ResetInvalidUCCActiveChoice
 *     _lambda_0732318a3dce32f298e78ce7662d89ba_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::QueryUserAssocAndVerifyHashUCC(
        struct IQuerySource *a1,
        unsigned __int16 *a2,
        void **a3,
        HKEY a4,
        const unsigned __int16 **a5)
{
  volatile signed __int32 **v9; // rax
  void **v10; // rax
  int v11; // eax
  unsigned int v12; // r9d
  const unsigned __int16 *v13; // r8
  int v14; // edx
  void **v15; // rax
  int v16; // eax
  const unsigned __int16 *v17; // r8
  unsigned int v18; // r9d
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // rax
  __int128 v22; // [rsp+30h] [rbp-61h] BYREF
  int v23; // [rsp+40h] [rbp-51h] BYREF
  const WCHAR *v24; // [rsp+48h] [rbp-49h] BYREF
  const unsigned __int16 *v25; // [rsp+50h] [rbp-41h] BYREF
  volatile signed __int32 *v26; // [rsp+58h] [rbp-39h] BYREF
  void **v27; // [rsp+60h] [rbp-31h] BYREF
  char v28[48]; // [rsp+68h] [rbp-29h] BYREF
  volatile signed __int32 *v29; // [rsp+98h] [rbp+7h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *(_DWORD *)a4 = 0;
  *a5 = 0LL;
  v26 = 0LL;
  v9 = tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::ensure_data(&v26);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v9 + 2), &v22);
  v27 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v28,
    (struct wil::details::IFailureCallback *)&v27,
    0LL,
    1);
  v29 = v26;
  if ( v26 )
  {
    _InterlockedIncrement(v26 + 76);
  }
  *(_QWORD *)&v22 = &v26;
  *((_QWORD *)&v22 + 1) = a2;
  v24 = 0LL;
  v23 = 0;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
  v11 = anonymous_namespace_::QueryAndValidateUCCActiveChoice(a1, a2, a3, &v23, a4, v10);
  if ( v11 < 0 )
  {
    v12 = v11;
LABEL_5:
    v13 = 0LL;
    v14 = 4;
LABEL_26:
    v19 = lambda_0732318a3dce32f298e78ce7662d89ba_::operator()((__int64)&v22, v14, v13, v12);
    goto LABEL_27;
  }
  switch ( *(_DWORD *)a4 )
  {
    case 3:
      v12 = 0;
      v13 = 0LL;
      v14 = 5;
      goto LABEL_26;
    case 4:
      v12 = 0;
      v13 = 0LL;
      v14 = 6;
      goto LABEL_26;
    case 0:
      v12 = -2147418113;
      v13 = 0LL;
      v14 = 1;
      goto LABEL_26;
  }
  if ( !v23 )
  {
    v13 = v24;
    v24 = 0LL;
    v12 = 0;
    v14 = 0;
    goto LABEL_25;
  }
  if ( v23 == 1 )
  {
    v12 = -2147024894;
    v13 = 0LL;
    v14 = 2;
    goto LABEL_26;
  }
  if ( v23 != 2 )
  {
    v12 = -2147467259;
    goto LABEL_5;
  }
  if ( IsLocalSystem((LPCWSTR)*a3)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl) )
  {
    v13 = v24;
    v24 = 0LL;
    v12 = 0;
    v14 = 3;
LABEL_25:
    *a5 = v13;
    goto LABEL_26;
  }
  v25 = 0LL;
  v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v25);
  v16 = anonymous_namespace_::ResetInvalidUCCActiveChoice(a2, v24, (const WCHAR *)*a3, v15);
  v17 = v24;
  if ( v16 >= 0 )
  {
    v20 = v25;
    v25 = 0LL;
    *a5 = v20;
    v18 = 0;
  }
  else
  {
    v18 = v16;
  }
  v19 = lambda_0732318a3dce32f298e78ce7662d89ba_::operator()((__int64)&v22, 3, v17, v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>((__int64)&v27);
  wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>(&v26);
  return v19;
}

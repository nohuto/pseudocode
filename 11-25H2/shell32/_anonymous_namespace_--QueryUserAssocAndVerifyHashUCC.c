/*
 * XREFs of _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805F00BC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180031E64 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180214330 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805EC744 (--1-$com_ptr_t@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@de.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805EC8B4 (--1-$test_watcher@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@.c)
 *     _lambda_0732318a3dce32f298e78ce7662d89ba_::operator() @ 0x1805ECAFC (_lambda_0732318a3dce32f298e78ce7662d89ba_--operator().c)
 *     _anonymous_namespace_::QueryAndValidateUCCActiveChoice @ 0x1805EF78C (_anonymous_namespace_--QueryAndValidateUCCActiveChoice.c)
 *     _anonymous_namespace_::ResetInvalidUCCActiveChoice @ 0x1805F17A8 (_anonymous_namespace_--ResetInvalidUCCActiveChoice.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ @ 0x1805F2F3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62419600@@@details@wil@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805F3128 (-ensure_data@-$tip_test@V-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::QueryUserAssocAndVerifyHashUCC(
        struct IQuerySource *a1,
        unsigned __int16 *a2,
        void **a3,
        HKEY a4,
        const unsigned __int16 **a5)
{
  _QWORD *v9; // rax
  void **v10; // rax
  int v11; // eax
  unsigned int v12; // r9d
  const unsigned __int16 *v13; // r8
  int v14; // edx
  int v15; // eax
  const unsigned __int16 *v16; // r8
  unsigned int v17; // r9d
  unsigned int v18; // ebx
  const unsigned __int16 *v19; // rax
  __int128 v21; // [rsp+30h] [rbp-61h] BYREF
  int v22; // [rsp+40h] [rbp-51h] BYREF
  const unsigned __int16 *v23; // [rsp+48h] [rbp-49h] BYREF
  const unsigned __int16 *v24; // [rsp+50h] [rbp-41h] BYREF
  volatile signed __int32 *v25; // [rsp+58h] [rbp-39h] BYREF
  void **v26; // [rsp+60h] [rbp-31h] BYREF
  char v27[48]; // [rsp+68h] [rbp-29h] BYREF
  volatile signed __int32 *v28; // [rsp+98h] [rbp+7h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *(_DWORD *)a4 = 0;
  *a5 = 0LL;
  v25 = 0LL;
  v9 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::ensure_data(&v25);
  tip2::details::shared_data<0,0,0>::start(*v9 + 8LL, &v21);
  v26 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v27,
    (struct wil::details::IFailureCallback *)&v26,
    0LL,
    1);
  v28 = v25;
  if ( v25 )
    _InterlockedIncrement(v25 + 76);
  *(_QWORD *)&v21 = &v25;
  *((_QWORD *)&v21 + 1) = a2;
  v23 = 0LL;
  v22 = 0;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v23);
  v11 = anonymous_namespace_::QueryAndValidateUCCActiveChoice(a1, a2, a3, &v22, a4, v10);
  if ( v11 < 0 )
  {
    v12 = v11;
LABEL_5:
    v13 = 0LL;
    v14 = 4;
LABEL_26:
    v18 = lambda_0732318a3dce32f298e78ce7662d89ba_::operator()((__int64)&v21, v14, v13, v12);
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
  if ( !v22 )
  {
    v13 = v23;
    v23 = 0LL;
    v12 = 0;
    v14 = 0;
    goto LABEL_25;
  }
  if ( v22 == 1 )
  {
    v12 = -2147024894;
    v13 = 0LL;
    v14 = 2;
    goto LABEL_26;
  }
  if ( v22 != 2 )
  {
    v12 = -2147467259;
    goto LABEL_5;
  }
  if ( IsLocalSystem((LPCWSTR)*a3)
    || !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62419600>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62419600>::GetImpl'::`2'::impl) )
  {
    v13 = v23;
    v23 = 0LL;
    v12 = 0;
    v14 = 3;
LABEL_25:
    *a5 = v13;
    goto LABEL_26;
  }
  v24 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
  v15 = anonymous_namespace_::ResetInvalidUCCActiveChoice(a2);
  v16 = v23;
  if ( v15 >= 0 )
  {
    v19 = v24;
    v24 = 0LL;
    *a5 = v19;
    v17 = 0;
  }
  else
  {
    v17 = v15;
  }
  v18 = lambda_0732318a3dce32f298e78ce7662d89ba_::operator()((__int64)&v21, 3, v16, v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
  tip2::test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>::~test_watcher<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>>((__int64)&v26);
  wil::com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest,UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest>,wil::err_returncode_policy>((void **)&v25);
  return v18;
}

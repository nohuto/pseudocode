/*
 * XREFs of ??R_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@QEBAJAEAV?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@Internal@Windows@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_800e508e6e8d5695e8e6024fa20f4fcf_@@V?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@W4SVUpgradeEligibilityState@ContentManagement@@$0A@@23@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UpgradeEligibilitySessionContext@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall _lambda_800e508e6e8d5695e8e6024fa20f4fcf_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v5; // eax
  int v6; // eax
  int v7; // esi
  __int64 v8; // rax
  int v9; // eax
  int ActivationFactory; // eax
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int i; // r14d
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  int (__fastcall *v24)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v25; // rax
  int v26; // esi
  char v27; // al
  const char *v28; // r9
  __int64 v30; // rbx
  int (__fastcall *v31)(__int64, PVOID, double *); // rdi
  HSTRING_HEADER *v32; // rax
  char v33; // al
  int ppv; // [rsp+20h] [rbp-C8h]
  char v35[4]; // [rsp+30h] [rbp-B8h] BYREF
  int v36; // [rsp+34h] [rbp-B4h]
  __int64 v37; // [rsp+38h] [rbp-B0h] BYREF
  OLECHAR *v38; // [rsp+40h] [rbp-A8h] BYREF
  __int64 *v39; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v40; // [rsp+50h] [rbp-98h] BYREF
  __int64 *v41; // [rsp+58h] [rbp-90h] BYREF
  __int64 *v42; // [rsp+60h] [rbp-88h] BYREF
  double v43; // [rsp+68h] [rbp-80h] BYREF
  __int64 v44; // [rsp+70h] [rbp-78h] BYREF
  __int64 *v45; // [rsp+78h] [rbp-70h] BYREF
  LPVOID v46; // [rsp+80h] [rbp-68h] BYREF
  const WCHAR *v47; // [rsp+88h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-58h] BYREF
  __int64 v49; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v47 = L"UsePromotionalUxSurfaces";
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UpgradeEligibilitySessionContext>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UpgradeEligibilitySessionContext>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    v36 = 8;
    v46 = 0LL;
    v5 = CoCreateInstance(
           &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
           0LL,
           4u,
           &GUID_07f3afac_7c8a_4ce7_a5e0_3d24ee8a77e0,
           &v46);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v5,
        ppv);
    }
    if ( !v46 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        598LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)0x80004005LL,
        ppv);
    }
    v45 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))v46)(
           v46,
           &GUID_c57692f8_8f5f_47cb_9381_34329b40285a,
           &v45);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v6,
        ppv);
    }
    v7 = 20;
    v42 = 0LL;
    v8 = *v45;
    v42 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int64 **))(v8 + 40))(
           v45,
           L"ContentDeliveryManager",
           &v42);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        601LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v9,
        ppv);
    }
    v44 = 0LL;
    v49 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    ActivationFactory = RoGetActivationFactory(v49, (__int64)&GUID_2289f159_54de_45d8_abcc_22603fa066a0, (__int64)&v44);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        603LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory,
        ppv);
    }
    v41 = 0LL;
    v11 = *v42;
    v41 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v11 + 56))(v42, &v41);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        606LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v12,
        ppv);
    }
    v40 = 0;
    v13 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v41 + 32))(v41, &v40);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        608LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v13,
        ppv);
    }
    v35[0] = 0;
    for ( i = 0; i < v40; ++i )
    {
      v39 = 0LL;
      v15 = *v41;
      v39 = 0LL;
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v15 + 24))(v41, i, &v39);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          613LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v16,
          ppv);
      }
      v38 = 0LL;
      v17 = *v39;
      v38 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *, OLECHAR **))(v17 + 264))(v39, &v38);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          616LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v18,
          ppv);
      }
      v37 = 0LL;
      v19 = v44;
      v20 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v44 + 48LL);
      v37 = 0LL;
      v43 = *(double *)&v38;
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v43);
      v22 = v20(v19, v21[1].Reserved.Reserved1, &v37);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          618LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v22,
          ppv);
      }
      v23 = v37;
      v24 = *(int (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v37 + 96LL);
      v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v47);
      v26 = v7 | 1;
      v36 = v26;
      if ( v24(v23, v25[1].Reserved.Reserved1, v35) < 0 || (v27 = 1, !v35[0]) )
      {
        v27 = 0;
      }
      if ( (v26 & 1) != 0 )
      {
        v26 &= ~1u;
      }
      if ( v27 )
      {
        goto LABEL_20;
      }
      v43 = 0.0;
      v30 = v37;
      v31 = *(int (__fastcall **)(__int64, PVOID, double *))(*(_QWORD *)v37 + 88LL);
      v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v47);
      v7 = v26 | 2;
      v36 = v7;
      if ( v31(v30, v32[1].Reserved.Reserved1, &v43) < 0 || (v33 = 1, v43 <= 0.0) )
      {
        v33 = 0;
      }
      if ( (v7 & 2) != 0 )
      {
        v7 &= ~2u;
      }
      if ( v33 )
      {
        v35[0] = 1;
LABEL_20:
        wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v37);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v38);
        wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v39);
        break;
      }
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v37);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v38);
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v39);
    }
    *(_DWORD *)(a2 + 16) = 2 - (v35[0] != 0);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v41);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v44);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v42);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v45);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v46);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x27E,
      (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      v28);
  }
  return 0LL;
}

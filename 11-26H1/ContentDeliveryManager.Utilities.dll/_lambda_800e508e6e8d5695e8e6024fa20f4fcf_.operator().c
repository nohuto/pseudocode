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
__int64 __fastcall _lambda_800e508e6e8d5695e8e6024fa20f4fcf_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  int v5; // eax
  int v6; // esi
  __int64 v7; // rax
  int v8; // eax
  int ActivationFactory; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  unsigned int i; // r14d
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v22; // rbx
  int (__fastcall *v23)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v24; // rax
  int v25; // esi
  char v26; // al
  const char *v27; // r9
  __int64 v29; // rbx
  int (__fastcall *v30)(__int64, PVOID, double *); // rdi
  HSTRING_HEADER *v31; // rax
  char v32; // al
  int ppv; // [rsp+20h] [rbp-C8h]
  char v34[4]; // [rsp+30h] [rbp-B8h] BYREF
  int v35; // [rsp+34h] [rbp-B4h]
  __int64 v36; // [rsp+38h] [rbp-B0h] BYREF
  OLECHAR *v37; // [rsp+40h] [rbp-A8h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-98h] BYREF
  __int64 *v40; // [rsp+58h] [rbp-90h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-88h] BYREF
  double v42; // [rsp+68h] [rbp-80h] BYREF
  __int64 v43; // [rsp+70h] [rbp-78h] BYREF
  __int64 *v44; // [rsp+78h] [rbp-70h] BYREF
  LPVOID v45; // [rsp+80h] [rbp-68h] BYREF
  const WCHAR *v46; // [rsp+88h] [rbp-60h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-58h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v46 = L"UsePromotionalUxSurfaces";
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UpgradeEligibilitySessionContext>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UpgradeEligibilitySessionContext>::GetImpl'::`2'::impl,
      1u,
      a3);
    v35 = 8;
    v45 = 0LL;
    v4 = CoCreateInstance(
           &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
           0LL,
           4u,
           &GUID_07f3afac_7c8a_4ce7_a5e0_3d24ee8a77e0,
           &v45);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7305LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v4,
        ppv);
    }
    if ( !v45 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        598LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)0x80004005LL,
        ppv);
    }
    v44 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))v45)(
           v45,
           &GUID_c57692f8_8f5f_47cb_9381_34329b40285a,
           &v44);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7305LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v5,
        ppv);
    }
    v6 = 20;
    v41 = 0LL;
    v7 = *v44;
    v41 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int64 **))(v7 + 40))(
           v44,
           L"ContentDeliveryManager",
           &v41);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        601LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v8,
        ppv);
    }
    v43 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    ActivationFactory = RoGetActivationFactory(v48, (__int64)&GUID_2289f159_54de_45d8_abcc_22603fa066a0, (__int64)&v43);
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        603LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory,
        ppv);
    }
    v40 = 0LL;
    v10 = *v41;
    v40 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v10 + 56))(v41, &v40);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        606LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v11,
        ppv);
    }
    v39 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v40 + 32))(v40, &v39);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        608LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v12,
        ppv);
    }
    v34[0] = 0;
    for ( i = 0; i < v39; ++i )
    {
      v38 = 0LL;
      v14 = *v40;
      v38 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v14 + 24))(v40, i, &v38);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          613LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v15,
          ppv);
      }
      v37 = 0LL;
      v16 = *v38;
      v37 = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64 *, OLECHAR **))(v16 + 264))(v38, &v37);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          616LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v17,
          ppv);
      }
      v36 = 0LL;
      v18 = v43;
      v19 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v43 + 48LL);
      v36 = 0LL;
      v42 = *(double *)&v37;
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v42);
      v21 = v19(v18, v20[1].Reserved.Reserved1, &v36);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          618LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
          (const char *)(unsigned int)v21,
          ppv);
      }
      v22 = v36;
      v23 = *(int (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v36 + 96LL);
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v46);
      v25 = v6 | 1;
      v35 = v25;
      if ( v23(v22, v24[1].Reserved.Reserved1, v34) < 0 || (v26 = 1, !v34[0]) )
      {
        v26 = 0;
      }
      if ( (v25 & 1) != 0 )
      {
        v25 &= ~1u;
      }
      if ( v26 )
      {
        goto LABEL_20;
      }
      v42 = 0.0;
      v29 = v36;
      v30 = *(int (__fastcall **)(__int64, PVOID, double *))(*(_QWORD *)v36 + 88LL);
      v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v46);
      v6 = v25 | 2;
      v35 = v6;
      if ( v30(v29, v31[1].Reserved.Reserved1, &v42) < 0 || (v32 = 1, v42 <= 0.0) )
      {
        v32 = 0;
      }
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
      }
      if ( v32 )
      {
        v34[0] = 1;
LABEL_20:
        wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v36);
        wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v37);
        wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v38);
        break;
      }
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v36);
      wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v37);
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v38);
    }
    *(_DWORD *)(a2 + 16) = 2 - (v34[0] != 0);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v40);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v43);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v41);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v44);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v45);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x27E,
      (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      v27);
  }
  return 0LL;
}

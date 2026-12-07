/*
 * XREFs of ?GetMSADeviceTicket@IdentityManager@ContentManagement@@UEAAJPEAUHSTRING__@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAuthenticationManager@WebAuthentication@Security@Internal@1@@Z
 *     ??$CreateExternalObjectVector@VOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@1234@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExperimentationViaOneSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ContentManagement::IdentityManager::GetMSADeviceTicket(
        ContentManagement::IdentityManager *this,
        HSTRING a2,
        HSTRING *a3,
        __int64 a4)
{
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  int ActivationFactory; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, __int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64, _QWORD); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v25; // edx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  __int64 v36; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v38; // [rsp+40h] [rbp-39h] BYREF
  __int64 v39; // [rsp+48h] [rbp-31h] BYREF
  __int64 v40; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-21h] BYREF
  __int64 v42; // [rsp+60h] [rbp-19h] BYREF
  __int64 v43; // [rsp+68h] [rbp-11h] BYREF
  int v44; // [rsp+70h] [rbp-9h] BYREF
  __int64 v45; // [rsp+78h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v47; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExperimentationViaOneSettings>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExperimentationViaOneSettings>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  *a3 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
    0x42u,
    0x41u);
  v6 = v47;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
  v7 = Windows::Foundation::ActivateInstance<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>(
         v6,
         &v45);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v36 = 0LL;
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v9 = v47;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    ActivationFactory = RoGetActivationFactory(v9, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v36);
    v8 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        433LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_5:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      goto LABEL_41;
    }
    v38 = 0LL;
    v11 = v36;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 *))(*(_QWORD *)v36 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MBI_SSL", 8u, 7u);
    v13 = v12(v11, a2, v47, &v38);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v13);
LABEL_8:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
      goto LABEL_5;
    }
    v37 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
    v15 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>>(
            v14,
            (__int64 *)&v37);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 443LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
      goto LABEL_8;
    }
    v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v37)[13])(v37, v38);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 444LL;
      goto LABEL_11;
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
    v18 = **v37;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
    v15 = v18(v17, &GUID_cb72d686_9516_520d_a274_fa4cd1762cb2, &v39);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 445LL;
      goto LABEL_11;
    }
    v41 = 0LL;
    v40 = 0LL;
    v19 = v45;
    v20 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v45 + 64LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v41);
    v21 = v20(v19, v39, &v41);
    v8 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 450LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)v22);
LABEL_20:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v41);
      goto LABEL_12;
    }
    v24 = v41;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    v8 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>(
           v24,
           v25,
           v26);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v24)[8])(
             v24,
             &v40);
    }
    if ( v8 < 0 )
    {
      v22 = (unsigned int)v8;
      v23 = 451LL;
      goto LABEL_19;
    }
    v27 = v40;
    if ( !v40 )
    {
      v8 = -2147023728;
      v22 = 2147943568LL;
      v23 = 452LL;
      goto LABEL_19;
    }
    v43 = 0LL;
    v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
    v29 = v28(v27, &v43);
    v8 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        456LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v29);
LABEL_29:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
      goto LABEL_20;
    }
    v42 = 0LL;
    v30 = v43;
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v43 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    v32 = v31(v30, 0LL, &v42);
    v8 = v32;
    if ( v32 >= 0 )
    {
      v44 = 0;
      v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v42 + 64LL))(v42, &v44);
      v8 = v32;
      if ( v32 >= 0 )
      {
        v8 = v44;
        if ( v44 < 0 )
        {
          v34 = (unsigned int)v44;
          v33 = 463LL;
          goto LABEL_33;
        }
        v32 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v42 + 48LL))(v42, a3);
        v8 = v32;
        if ( v32 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v41);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
          v8 = 0;
          goto LABEL_41;
        }
        v33 = 464LL;
      }
      else
      {
        v33 = 462LL;
      }
    }
    else
    {
      v33 = 459LL;
    }
    v34 = (unsigned int)v32;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v42);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    428LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v7);
LABEL_41:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v45);
  return (unsigned int)v8;
}

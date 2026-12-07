/*
 * XREFs of ?GetMSADeviceTicket@IdentityManager@ContentManagement@@UEAAJPEAUHSTRING__@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAuthenticationManager@WebAuthentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$CreateExternalObjectVector@VOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@1234@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserHostIdentity@WebAuthentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ContentManagement::IdentityManager::GetMSADeviceTicket(
        ContentManagement::IdentityManager *this,
        HSTRING a2,
        HSTRING *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, __int64, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, _QWORD); // rdi
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v23; // edx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // r9
  __int64 v34; // [rsp+30h] [rbp-49h] BYREF
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v36; // [rsp+40h] [rbp-39h] BYREF
  __int64 v37; // [rsp+48h] [rbp-31h] BYREF
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-21h] BYREF
  __int64 v40; // [rsp+60h] [rbp-19h] BYREF
  __int64 v41; // [rsp+68h] [rbp-11h] BYREF
  int v42; // [rsp+70h] [rbp-9h] BYREF
  __int64 v43; // [rsp+78h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v45; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a3 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.WebAuthentication.AuthenticationManager",
    0x42u,
    0x41u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Security::WebAuthentication::IAuthenticationManager>>(
         v45,
         &v43);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v34 = 0LL;
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
      0x46u,
      0x45u);
    v7 = v45;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
    ActivationFactory = RoGetActivationFactory(v7, (__int64)&GUID_bebb0a08_9e73_4077_9614_08614c0bc245, (__int64)&v34);
    v6 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        433LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_40:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
      goto LABEL_41;
    }
    v36 = 0LL;
    v9 = v34;
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, __int64 *))(*(_QWORD *)v34 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    v45 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MBI_SSL", 8u, 7u);
    v11 = v10(v9, a2, v45, &v36);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v11);
LABEL_39:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
      goto LABEL_40;
    }
    v35 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
    v13 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>>(
            v12,
            (__int64 *)&v35);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 443LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v13);
LABEL_38:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
      goto LABEL_39;
    }
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v35)[13])(v35, v36);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 444LL;
      goto LABEL_9;
    }
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
    v16 = **v35;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
    v13 = v16(v15, &GUID_cb72d686_9516_520d_a274_fa4cd1762cb2, &v37);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = 445LL;
      goto LABEL_9;
    }
    v39 = 0LL;
    v38 = 0LL;
    v17 = v43;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v43 + 64LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
    v19 = v18(v17, v37, &v39);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 450LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)v20);
      goto LABEL_37;
    }
    v22 = v39;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
    v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>>(
           v22,
           v23,
           v24);
    if ( v6 < 0
      || (v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v22)[8])(
                 v22,
                 &v38),
          v6 < 0) )
    {
      v21 = 451LL;
      goto LABEL_35;
    }
    v25 = v38;
    if ( !v38 )
    {
      v6 = -2147023728;
      v21 = 452LL;
LABEL_35:
      v20 = (unsigned int)v6;
      goto LABEL_36;
    }
    v41 = 0LL;
    v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
    v27 = v26(v25, &v41);
    v6 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        456LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v27);
LABEL_22:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
LABEL_37:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      goto LABEL_38;
    }
    v40 = 0LL;
    v28 = v41;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    v30 = v29(v28, 0LL, &v40);
    v6 = v30;
    if ( v30 >= 0 )
    {
      v42 = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 64LL))(v40, &v42);
      v6 = v30;
      if ( v30 >= 0 )
      {
        v6 = v42;
        if ( v42 < 0 )
        {
          v32 = (unsigned int)v42;
          v31 = 463LL;
          goto LABEL_26;
        }
        v30 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 48LL))(v40, a3);
        v6 = v30;
        if ( v30 >= 0 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v41);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
          v6 = 0;
          goto LABEL_41;
        }
        v31 = 464LL;
      }
      else
      {
        v31 = 462LL;
      }
    }
    else
    {
      v31 = 459LL;
    }
    v32 = (unsigned int)v30;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)v32);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v40);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    428LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v5);
LABEL_41:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v43);
  return (unsigned int)v6;
}

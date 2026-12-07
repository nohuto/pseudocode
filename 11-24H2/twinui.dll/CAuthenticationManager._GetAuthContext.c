/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z
 * Callers:
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator()
 * Callees:
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z
 *     ??$CreateExternalObjectVector@VOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@1234@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAuthenticationManager::_GetAuthContext(CAuthenticationManager *this, unsigned __int16 **a2)
{
  PVOID Reserved1; // rbx
  int Request; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(PVOID, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(PVOID, GUID *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, char *); // rsi
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-29h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+40h] [rbp-19h] BYREF
  RTL_SRWLOCK *v22; // [rsp+48h] [rbp-11h] BYREF
  RTL_SRWLOCK *v23[2]; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  Request = Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
              (__int64)Reserved1,
              &v20);
  if ( Request >= 0 )
  {
    wil::AcquireSRWLockExclusive(v23, (RTL_SRWLOCK *)this + 6);
    v6 = *v20;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = CAuthenticationManager::c_AppId;
    Request = (*(__int64 (__fastcall **)(__int64 *, HSTRING_HEADER *))(v6 + 72))(v20, &hstringHeader);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(this);
      if ( Request >= 0 )
      {
        hstringHeader.Reserved.Reserved1 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hstringHeader);
        Request = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>>(
                    v7,
                    (__int64 *)&hstringHeader);
        if ( Request >= 0 )
        {
          v8 = (__int64 (__fastcall ***)(PVOID, GUID *, __int64 *))hstringHeader.Reserved.Reserved1;
          Request = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)hstringHeader.Reserved.Reserved1 + 104LL))(
                      hstringHeader.Reserved.Reserved1,
                      *((_QWORD *)this + 5));
          if ( Request >= 0 )
          {
            v21 = 0LL;
            v9 = **v8;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
            Request = v9(v8, &GUID_cb72d686_9516_520d_a274_fa4cd1762cb2, &v21);
            if ( Request >= 0 )
            {
              v10 = (__int64)v20;
              v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*v20 + 56);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              Request = v11(v10, v21, 2LL, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v19);
              if ( Request >= 0 )
              {
                v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v19;
                v13 = **v19;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
                Request = v13(v12, &GUID_00000036_0000_0000_c000_000000000046, (char *)this + 24);
              }
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hstringHeader);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v23);
    if ( Request >= 0 )
    {
      v14 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v19;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
      Request = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(
                  v14,
                  v15,
                  v16);
      if ( Request >= 0 )
      {
        Request = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), RTL_SRWLOCK **))(*v14)[8])(
                    v14,
                    &v22);
      }
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&hstringHeader, (RTL_SRWLOCK *)this + 6);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
      if ( Request >= 0 )
      {
        v17 = (__int64)v22;
        v23[0] = v22;
        if ( v22 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v22->Ptr + 1))(v22);
        }
        Request = CAuthenticationManager::_GetTicketFromUserId(v17, (__int64 *)v23, a2);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&hstringHeader);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)Request;
}

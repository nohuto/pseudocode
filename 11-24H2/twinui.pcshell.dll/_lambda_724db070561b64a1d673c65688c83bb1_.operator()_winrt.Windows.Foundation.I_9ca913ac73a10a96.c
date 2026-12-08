/*
 * XREFs of _lambda_724db070561b64a1d673c65688c83bb1_::operator()_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress___
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationWithProgressCompletedHandler_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress___lambda_724db070561b64a1d673c65688c83bb1___::Invoke
 * Callees:
 *     ??$InstallSucceeded@H_NH_NUhresult@winrt@@U12@@UserInitiatedInstall@MeetAndChatTelemetry@@QEAAX$$QEAH$$QEA_N01$$QEAUhresult@winrt@@2@Z
 *     ??0?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1UserInitiatedInstall@MeetAndChatTelemetry@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ContinueOnCurrentThread@?$ActivityBase@VMeetAndChatTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ExtendedErrorCode@?$consume_Windows_Management_Deployment_IDeploymentResult@UIDeploymentResult@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsComplete@?$consume_Windows_ApplicationModel_IPackageUpdatingEventArgs@UIPackageUpdatingEventArgs@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_724db070561b64a1d673c65688c83bb1_::operator()_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress___(
        RTL_SRWLOCK **a1,
        __int64 *a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rsi
  struct IUnknown *v7; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, void **); // rbx
  void **v10; // rax
  signed int v11; // eax
  RTL_SRWLOCK *v12; // rdi
  PVOID Ptr; // rcx
  signed int v14; // eax
  int *v15; // rbx
  PVOID v16; // rcx
  signed int v17; // eax
  PVOID v18; // rcx
  signed int v19; // eax
  PVOID v20; // rcx
  signed int v21; // eax
  void *v22; // rdx
  char v23; // [rsp+40h] [rbp-C0h] BYREF
  char v24[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown v29; // [rsp+58h] [rbp-A8h] BYREF
  struct IUnknown v30; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-98h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h]
  IUnknownVtbl *v33; // [rsp+80h] [rbp-80h] BYREF
  RTL_SRWLOCK *v34; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v35[80]; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v36[42]; // [rsp+E0h] [rbp-20h] BYREF

  v27 = 0;
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)(a1 + 1));
  v36[0] = (volatile signed __int32 *)&MeetAndChatTelemetry::UserInitiatedInstall::`vftable';
  wil::ActivityBase<MeetAndChatTelemetryLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (__int64)v36,
    (__int64)v35);
  v6 = *a1;
  wil::AcquireSRWLockExclusive(&v34, *a1 + 14);
  if ( a3 == 1 )
  {
    v30.lpVtbl = 0LL;
    v27 = 1;
    v8 = *a2;
    v31 = 0;
    v32 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 80LL);
    v10 = winrt::put_abi((winrt *)&v30, v7);
    v11 = v9(v8, v10);
    winrt::check_hresult(&v25, v11, &v31);
    v12 = v6 + 32;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v6 + 32, &v30);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    v33 = 0LL;
    Ptr = v6[32].Ptr;
    v31 = 0;
    v32 = 0LL;
    v14 = (*(__int64 (__fastcall **)(PVOID, IUnknownVtbl **))(*(_QWORD *)Ptr + 56LL))(Ptr, &v33);
    winrt::check_hresult(&v25, v14, &v31);
    v29.lpVtbl = v33;
    if ( v33 )
    {
      v15 = winrt::impl::consume_Windows_Management_Deployment_IDeploymentResult<winrt::Windows::Management::Deployment::IDeploymentResult>::ExtendedErrorCode(
              (__int64 *)&v29,
              &v30);
    }
    else
    {
      v28 = 0;
      v15 = &v28;
    }
    v27 = 0;
    v16 = v12->Ptr;
    v31 = 0;
    v32 = 0LL;
    v17 = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)v16 + 48LL))(v16, &v27);
    winrt::check_hresult(&v25, v17, &v31);
    v23 = 0;
    v18 = v12->Ptr;
    v31 = 0;
    v32 = 0LL;
    v19 = (*(__int64 (__fastcall **)(PVOID, char *))(*(_QWORD *)v18 + 72LL))(v18, &v23);
    winrt::check_hresult(&v25, v19, &v31);
    v26 = 0;
    v20 = v12->Ptr;
    v31 = 0;
    v32 = 0LL;
    v21 = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)v20 + 64LL))(v20, &v26);
    winrt::check_hresult(&v25, v21, &v31);
    v24[0] = winrt::impl::consume_Windows_ApplicationModel_IPackageUpdatingEventArgs<winrt::Windows::ApplicationModel::IPackageUpdatingEventArgs>::IsComplete(v6 + 32);
    v25 = 1;
    MeetAndChatTelemetry::UserInitiatedInstall::InstallSucceeded<int,bool,int,bool,winrt::hresult,winrt::hresult>(
      (__int64)v36,
      &v25,
      v24,
      &v26,
      &v23,
      &v27,
      v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
  }
  else
  {
    v29.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v6 + 32, &v29);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    v25 = 0;
    v28 = 0;
    v24[0] = 0;
    v27 = 0;
    v23 = 0;
    v26 = a3;
    MeetAndChatTelemetry::UserInitiatedInstall::InstallSucceeded<int,bool,int,bool,winrt::hresult,winrt::hresult>(
      (__int64)v36,
      &v26,
      &v23,
      &v27,
      v24,
      &v28,
      &v25);
  }
  wil::details::SetEvent((wil::details *)v6[34].Ptr, v22);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v34);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v35);
  MeetAndChatTelemetry::UserInitiatedInstall::~UserInitiatedInstall(v36);
}

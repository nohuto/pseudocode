/*
 * XREFs of ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$as@UIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIPrelaunchActivatedEventArgs@Activation@ApplicationModel@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$AsWeak@VUndockedSearchAppExperienceManager@@@WRL@Microsoft@@YAJPEAVUndockedSearchAppExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$UndockedSearchAppExperienceManager_ActivateSearch_ReactivationCheck@HHH@SearchAppExperienceManagerTelemetry@@SAX$$QEAH00@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61846764@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Activate@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_NG@Z
 *     ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_d8c63b3574e0f4e971791c6ccb782387_::__lambda_d8c63b3574e0f4e971791c6ccb782387_
 *     _lambda_d8c63b3574e0f4e971791c6ccb782387_::_lambda_d8c63b3574e0f4e971791c6ccb782387_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d8c63b3574e0f4e971791c6ccb782387___
 */

// Hidden C++ exception states: #wind=3
void __fastcall UndockedSearchAppExperienceManager::ActivateSearch(
        UndockedSearchAppExperienceManager *this,
        winrt::impl::implements_delegate_base **a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  int v6; // eax
  int IsSystemProvided; // edi
  unsigned __int8 v8; // r14
  __int16 v9; // di
  __int64 *v10; // rax
  signed int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-40h]
  __int64 *v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-28h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v23; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int8 v24; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v24 = a3;
  v3 = a3;
  v6 = UndockedSearchAppExperienceManager::DetectAndMitigateSpartanSubdomainIssue(this);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3022LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  winrt::impl::as<winrt::Windows::ApplicationModel::Activation::IPrelaunchActivatedEventArgs,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v23,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a2);
  IsSystemProvided = (unsigned __int8)winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(&v23);
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v23);
  }
  if ( (_BYTE)IsSystemProvided || (v8 = 1, !(_BYTE)v3) )
  {
    v8 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61846764>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61846764>::GetImpl'::`2'::impl) )
  {
    LODWORD(v23) = v8;
    LODWORD(v25) = v3;
    LODWORD(v19) = IsSystemProvided;
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch_ReactivationCheck<int,int,int>(
      (int *)&v19,
      (int *)&v25,
      (int *)&v23);
  }
  v9 = 0;
  LOWORD(v23) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
  {
    v9 = *((_WORD *)this + 420);
    LOWORD(v23) = v9;
    LOBYTE(v3) = v24;
  }
  if ( v8 )
  {
    v25 = 0LL;
    v20 = 0;
    v21 = 0LL;
    v19 = &v25;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v19);
    v11 = Microsoft::WRL::AsWeak<UndockedSearchAppExperienceManager>((__int64)this, (Microsoft::WRL::Details **)v10);
    if ( v11 < 0 )
    {
      winrt::throw_hresult(v11, &v20, v12);
    }
    v13 = lambda_d8c63b3574e0f4e971791c6ccb782387_::_lambda_d8c63b3574e0f4e971791c6ccb782387_(
            (__int64)&v20,
            &v23,
            &v24,
            a2,
            &v25,
            (__int64)this);
    v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_d8c63b3574e0f4e971791c6ccb782387___(
            v15,
            v14,
            *((_DWORD *)this + 40),
            v13);
    lambda_d8c63b3574e0f4e971791c6ccb782387_::__lambda_d8c63b3574e0f4e971791c6ccb782387_((__int64)&v20);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3068LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v16,
        v18);
    }
    v17 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    UndockedSearchAppExperienceManager::Activate(
      this,
      (const struct winrt::WindowsUdk::UI::Shell::SearchAppActivatedEventArgs *)a2,
      v3,
      v9);
  }
}

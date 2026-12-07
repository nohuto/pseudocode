/*
 * XREFs of ?RuntimeClassInitialize@WindowingEnvironmentManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VWindowingEnvironmentManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?ResetWindowingEnvironments@WindowingEnvironmentManager@@AEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowingEnvironmentManager::RuntimeClassInitialize(RTL_SRWLOCK *this)
{
  int v2; // eax
  CCriticalFailureHandler *v3; // rcx
  PVOID Ptr; // rcx
  HRESULT v5; // eax
  int ActivationFactory; // eax
  CCriticalFailureHandler *v7; // rcx
  PVOID v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  CCriticalFailureHandler *v11; // rcx
  PVOID v12; // rcx
  HRESULT v13; // eax
  int v14; // eax
  CCriticalFailureHandler *v15; // rcx
  int v16; // eax
  CCriticalFailureHandler *v17; // rcx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v22; // [rsp+38h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING string; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v2 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)&this[9],
           &GUID_9c4a7f24_303d_47a7_994e_503f26217d06);
    v21 = v2;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v3, &v21);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v2 = v21;
    }
    if ( v2 < 0 )
    {
      if ( v2 != -2147024882 && v2 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v3,
          &v21,
          L"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          14);
        v2 = v21;
      }
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          14LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)v2,
          v20);
      }
    }
    Ptr = this[23].Ptr;
    this[23].Ptr = 0LL;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    string = 0LL;
    v5 = WindowsCreateStringReference(
           L"Windows.Internal.ApplicationModel.WindowingEnvironment.WindowingEnvironmentModel",
           0x50u,
           &hstringHeader,
           &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
      __debugbreak();
    }
    ActivationFactory = RoGetActivationFactory(
                          (__int64)string,
                          (__int64)&GUID_23ebdea9_9eed_48c0_8dae_a9affe06eada,
                          (__int64)&this[23]);
    v21 = ActivationFactory;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v7, &v21);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      ActivationFactory = v21;
    }
    if ( ActivationFactory < 0 )
    {
      if ( ActivationFactory != -2147024882 && ActivationFactory != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v7,
          &v21,
          L"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          18);
        ActivationFactory = v21;
      }
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          18LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)ActivationFactory,
          v20);
      }
    }
    v8 = this[24].Ptr;
    this[24].Ptr = 0LL;
    if ( v8 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    string = 0LL;
    v9 = WindowsCreateStringReference(
           L"Windows.Internal.ApplicationModel.WindowingEnvironment.WindowingEnvironmentModelBatch",
           0x55u,
           &hstringHeader,
           &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = RoGetActivationFactory(
            (__int64)string,
            (__int64)&GUID_4eb73a4e_44ee_4f8d_910e_1b9662698b21,
            (__int64)&this[24]);
    v21 = v10;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v11, &v21);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v10 = v21;
    }
    if ( v10 < 0 )
    {
      if ( v10 != -2147024882 && v10 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v11,
          &v21,
          L"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          21);
        v10 = v21;
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          21LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)v10,
          v20);
      }
    }
    v12 = this[25].Ptr;
    this[25].Ptr = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    string = 0LL;
    v13 = WindowsCreateStringReference(
            L"Windows.Internal.ApplicationModel.WindowingEnvironment.DisplayRegionModel",
            0x49u,
            &hstringHeader,
            &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
      __debugbreak();
    }
    v14 = RoGetActivationFactory(
            (__int64)string,
            (__int64)&GUID_c3eca212_6c7b_43a3_be47_ca8388a8643e,
            (__int64)&this[25]);
    v21 = v14;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v15, &v21);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v14 = v21;
    }
    if ( v14 < 0 )
    {
      if ( v14 != -2147024882 && v14 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v15,
          &v21,
          L"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          24);
        v14 = v21;
      }
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          24LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)v14,
          v20);
      }
    }
    AcquireSRWLockExclusive(this + 20);
    v22 = this + 20;
    v16 = WindowingEnvironmentManager::ResetWindowingEnvironments(this);
    v21 = v16;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v17, &v21);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v16 = v21;
    }
    if ( v16 < 0 )
    {
      if ( v16 != -2147024882 && v16 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v17,
          &v21,
          L"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          28);
        v16 = v21;
      }
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          28LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)v16,
          v20);
      }
    }
    if ( this != (RTL_SRWLOCK *)-160LL )
    {
      ReleaseSRWLockExclusive(this + 20);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F,
                           (unsigned int)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
                           v18);
  }
  return result;
}

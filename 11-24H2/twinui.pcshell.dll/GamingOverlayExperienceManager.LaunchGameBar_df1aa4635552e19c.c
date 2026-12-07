/*
 * XREFs of ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGW4_BCASTDVR_COMMAND@@@Z
 * Callers:
 *     ?HandleShellViewDismissRequested@GamingOverlayExperienceManager@@AEAAXAEBUDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?HandleShellViewShowRequested@GamingOverlayExperienceManager@@AEAAXAEBUShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GameBarSupportsDirectUriActivation@GamingOverlayExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchGameBar@GamingOverlayExperienceManager@@AEAAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 *     ?LaunchGameBarLegacy@GamingOverlayExperienceManager@@AEAAJW4_BCASTDVR_COMMAND@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GamingOverlayExperienceManager::LaunchGameBar(
        GamingOverlayExperienceManager *a1,
        const WCHAR *a2,
        unsigned int a3)
{
  unsigned int v6; // esi
  int v7; // eax
  char v8; // r14
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID, char *); // rdi
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  char v19[8]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = 0;
  v20 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageFamily",
    0x2Fu,
    0x2Eu);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamilyStatics>>(
         v18,
         &v20);
  if ( v7 >= 0 )
  {
    v8 = 1;
    v19[0] = 1;
    v9 = v20;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, char *))(*(_QWORD *)v20 + 184LL);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&c_GamingOverlayPfn);
    v12 = v10(v9, 0LL, v11[1].Reserved.Reserved1, v19);
    if ( v12 >= 0 )
    {
      if ( !v19[0] )
      {
        goto LABEL_7;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1559LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v12);
    }
    v8 = 0;
LABEL_7:
    if ( v8 )
    {
      goto LABEL_14;
    }
    goto LABEL_8;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1556LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v7);
LABEL_8:
  if ( GamingOverlayExperienceManager::GameBarSupportsDirectUriActivation(a1) )
  {
    v14 = GamingOverlayExperienceManager::LaunchGameBar(v13, a2, 0LL);
    if ( v14 < 0 )
    {
      v15 = 1573LL;
      goto LABEL_13;
    }
  }
  else
  {
    v14 = GamingOverlayExperienceManager::LaunchGameBarLegacy((__int64)a1, a3);
    if ( v14 < 0 )
    {
      v15 = 1569LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v14);
      v6 = v14;
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v6;
}

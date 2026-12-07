/*
 * XREFs of ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ?GetExperienceManager@StartExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VPriorityBoostHelper@@PEAVCSingleViewShellExperience@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPriorityBoostHelper@@@12@$$QEAPEAVCSingleViewShellExperience@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullTrustStartMenu@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateDisplayMonitorInfoCollectionAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterForStartReady@PriorityBoostHelper@@QEAAJPEAUIServiceProvider@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_49402389@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartExperienceManager::RuntimeClassInitialize(
        CStartExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r15
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HSTRING_HEADER *v7; // rax
  int started; // ebx
  __int64 v9; // rdx
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  unsigned __int64 v13; // rbx
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  __int64 v17; // r8
  unsigned int v18; // r9d
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v20; // rdi
  __int64 v21; // r9
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  PriorityBoostHelper *v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rdi
  HRESULT (__cdecl *v29)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, SID *, GUID *, char *); // rbx
  int v32; // eax
  _BYTE v33[8]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v34; // [rsp+38h] [rbp-41h] BYREF
  struct CSingleViewShellExperience *v35; // [rsp+40h] [rbp-39h] BYREF
  char v36; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+68h] [rbp-11h] BYREF
  HSTRING_HEADER v39; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = (CStartExperienceManager *)((char *)this + 320);
  string = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullTrustStartMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FullTrustStartMenu>::GetImpl'::`2'::impl) )
  {
    v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.StartMenu", 0x2Au, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    }
    v6 = string;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v39,
           (const WCHAR **)&StartMenuExperienceHost_AppIdFullTrust);
    started = CSingleViewShellExperience::RuntimeClassInitialize(
                v4,
                (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                a2,
                (HSTRING)v7[1].Reserved.Reserved1,
                v6);
    if ( started < 0 )
    {
      v9 = 288LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.StartMenu",
      0x2Bu,
      0x2Au);
    v11 = string;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v39, (const WCHAR **)&off_1807C5998);
    started = CSingleViewShellExperience::RuntimeClassInitialize(
                v4,
                (struct IWeakReferenceSource *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                a2,
                (HSTRING)v12[1].Reserved.Reserved1,
                v11);
    if ( started < 0 )
    {
      v9 = 294LL;
      goto LABEL_6;
    }
  }
  string = 0LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( aStartdockedexp[v13] );
  if ( v13 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x18006FD72LL);
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v13);
  v15 = v14 - 1;
  if ( (unsigned int)v13 < v14 )
  {
    v15 = v13;
  }
  v16 = WindowsCreateStringReference(L"StartDockedExperienceHostVS_ccv6fwk6gx0xp!App", v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
  }
  started = CSingleViewShellExperience::AddTestAumid(v4, string, v17, v18);
  if ( started < 0 )
  {
    v9 = 297LL;
    goto LABEL_6;
  }
  *((_DWORD *)this + 95) = 6;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 67, (__int64)a2);
  QueryService = a2->lpVtbl->QueryService;
  v20 = (_QWORD *)((char *)this + 568);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 71);
  started = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
              a2,
              &IID_IImmersiveWindowMessageService,
              &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
              (char *)this + 568);
  if ( started < 0 )
  {
    v9 = 304LL;
    goto LABEL_6;
  }
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v20 + 24LL))(
              *v20,
              26LL,
              ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
              (char *)this + 544);
  if ( started < 0 )
  {
    v9 = 305LL;
    goto LABEL_6;
  }
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v20 + 24LL))(
              *v20,
              1025LL,
              ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
              (char *)this + 548);
  if ( started < 0 )
  {
    v9 = 306LL;
    goto LABEL_6;
  }
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v20 + 24LL))(
              *v20,
              798LL,
              (char *)this + 48,
              (char *)this + 552);
  if ( started < 0 )
  {
    v9 = 307LL;
    goto LABEL_6;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49402389>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49402389>::GetImpl'::`2'::impl,
    1u,
    3u,
    v21);
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v20 + 24LL))(
              *v20,
              1027LL,
              (char *)this + 48,
              (char *)this + 560);
  if ( started < 0 )
  {
    v9 = 310LL;
    goto LABEL_6;
  }
  started = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v20 + 24LL))(
              *v20,
              1026LL,
              (char *)this + 48,
              (char *)this + 564);
  if ( started < 0 )
  {
    v9 = 311LL;
    goto LABEL_6;
  }
  v35 = v4;
  v22 = Microsoft::WRL::Details::Make<PriorityBoostHelper,CSingleViewShellExperience *>(&v34, &v35);
  v23 = 0LL;
  if ( &v36 != (char *)v22 )
  {
    v23 = *v22;
    *v22 = 0LL;
  }
  v24 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = v23;
  if ( v24 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v24);
  }
  v25 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Release(v25);
  }
  v26 = (PriorityBoostHelper *)*((_QWORD *)this + 39);
  if ( !v26 )
  {
    started = -2147024882;
    v9 = 315LL;
    goto LABEL_6;
  }
  started = PriorityBoostHelper::RegisterForStartReady(v26, a2);
  if ( started < 0 )
  {
    v9 = 316LL;
    goto LABEL_6;
  }
  v27 = *((_QWORD *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  started = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
              v27,
              &GUID_2410129c_64a0_4b85_9e61_12caec38d6ef,
              (_QWORD *)this + 37);
  if ( started < 0 )
  {
    v9 = 317LL;
    goto LABEL_6;
  }
  v28 = *((_QWORD *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  started = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
              v28,
              &GUID_fdae1e57_9570_4461_bab5_532c0f899149,
              (_QWORD *)this + 38);
  if ( started < 0 )
  {
    v9 = 318LL;
    goto LABEL_6;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v29 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
    started = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v29)(
                a2,
                &SID_TransitionCoordinator,
                &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
                (char *)this + 576);
    if ( started < 0 )
    {
      v9 = 322LL;
      goto LABEL_6;
    }
  }
  v30 = *((_QWORD *)this + 67);
  v31 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v30 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
  started = v31(v30, &SID_InputHostLayout, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, (char *)this + 584);
  if ( started < 0 )
  {
    v9 = 326LL;
    goto LABEL_6;
  }
  v32 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 73) + 24LL))(
          *((_QWORD *)this + 73),
          (char *)this + 72,
          (char *)this + 556);
  if ( v32 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      327LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v32);
  }
  CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync((__int64)this, v33);
  return 0LL;
}

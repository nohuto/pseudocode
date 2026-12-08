/*
 * XREFs of ?UnsubscribeFromServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VDSLTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopComponent::UnsubscribeFromServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  HRESULT (__cdecl *v19)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 *v20; // rax
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IUnknown v27; // [rsp+50h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+30h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &SRWLock);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 240LL))(*((_QWORD *)this + 15), 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      383LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14), 0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      384LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), 0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      385LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19), 0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      386LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v7);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 24LL))(*((_QWORD *)this + 24));
  v8 = *((_QWORD *)this + 22);
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, 0LL);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        391LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  if ( *((_DWORD *)this + 61) )
  {
    v27.lpVtbl = 0LL;
    QueryService = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IUnknown *))QueryService)(
            a2,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            &v27);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      v11 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v27.lpVtbl->QueryInterface + 4))(
              v27.lpVtbl,
              *((unsigned int *)this + 61));
      v12 = retaddr;
      if ( v11 >= 0 )
      {
LABEL_18:
        *((_DWORD *)this + 61) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_19;
      }
      v13 = 399LL;
    }
    else
    {
      v13 = 397LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_18;
  }
LABEL_19:
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 62) )
  {
    v27.lpVtbl = 0LL;
    v15 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IUnknown *))v15)(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &v27);
    v17 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v27.lpVtbl->QueryInterface + 10))(
              v27.lpVtbl,
              *((unsigned int *)this + 62));
      v17 = retaddr;
      if ( v16 >= 0 )
      {
LABEL_26:
        *((_DWORD *)this + 62) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        goto LABEL_27;
      }
      v18 = 409LL;
    }
    else
    {
      v18 = 407LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      v18,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_26;
  }
LABEL_27:
  if ( !*((_DWORD *)this + 63) )
  {
    goto LABEL_34;
  }
  v27.lpVtbl = 0LL;
  v19 = a2->lpVtbl->QueryService;
  v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v27);
  v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v19)(
          a2,
          &GUID_5090de35_ed23_43be_9714_586c5041026a,
          &GUID_5090de35_ed23_43be_9714_586c5041026a,
          v20);
  v22 = retaddr;
  if ( v21 < 0 )
  {
    v23 = 417LL;
LABEL_32:
    wil::details::in1diag3::_Log_Hr(
      v22,
      v23,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_33;
  }
  v21 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v27.lpVtbl->QueryInterface + 4))(
          v27.lpVtbl,
          *((unsigned int *)this + 63));
  v22 = retaddr;
  if ( v21 < 0 )
  {
    v23 = 419LL;
    goto LABEL_32;
  }
LABEL_33:
  *((_DWORD *)this + 63) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_34:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VDSLTest>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VDSLTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v14);
  if ( *((_BYTE *)this + 240) )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        428LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        (const char *)(unsigned int)v24);
    }
    *((_BYTE *)this + 240) = 0;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}

/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeakRef@01@@Z
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementOnDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsActivateHostPresent
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  struct IAgileReference *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rbx
  __int64 *v13; // rax
  int v14; // eax
  __int64 *v15; // rax
  int v16; // eax
  __int64 *v17; // rax
  volatile int *v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-20h] BYREF
  int v27; // [rsp+58h] [rbp-10h]
  int v28; // [rsp+5Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  __int64 *pvData; // [rsp+A0h] [rbp+38h] BYREF
  void *pcbData; // [rsp+A8h] [rbp+40h] BYREF
  void *v32; // [rsp+B0h] [rbp+48h] BYREF
  __int64 **p_pvData; // [rsp+B8h] [rbp+50h] BYREF

  pvData = (__int64 *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&pvData);
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
         a2,
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (char *)this + 176);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      313LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pvData);
  v6 = (struct IAgileReference *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    v32 = 0LL;
    v8 = wil::details::agile_query_policy::query(v6, &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288, &v32);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = 318LL;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_35;
    }
    if ( IsActivateHostPresent() )
    {
      LODWORD(pvData) = 0;
      LODWORD(pcbData) = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Services\\CoreUI\\Navigation\\ActivationPolicy",
             L"WindowManagementEnabled",
             0xFFFFu,
             0LL,
             &pvData,
             (LPDWORD)&pcbData)
        || (_DWORD)pvData != 1 )
      {
        pvData = 0LL;
        p_pvData = &pvData;
        v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_pvData);
        v16 = Microsoft::WRL::AsWeak<ComponentUIHostedAppFrame>((__int64)this - 72, v15);
        v7 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            331LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
          goto LABEL_35;
        }
        p_pvData = (__int64 **)pvData;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&p_pvData);
        v17 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___(
                &v25,
                &p_pvData);
        v19 = *v17;
        v26[0] = *v17;
        *v17 = 0LL;
        v20 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
            v20,
            v18);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&p_pvData);
        pcbData = 0LL;
        v21 = wil::details::agile_query_policy::query(
                *((struct IAgileReference **)this + 13),
                &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
                &pcbData);
        v22 = v21;
        if ( v21 >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)pcbData + 24LL))(pcbData, v19);
          v22 = v23;
          if ( v23 >= 0 )
          {
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&pcbData);
            if ( v19 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
            goto LABEL_31;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            356LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v23);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&pcbData);
          if ( v19 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            355LL,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v21);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&pcbData);
          if ( v19 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pvData);
        v7 = v22;
        goto LABEL_35;
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowManagementOnDesktop>::GetImpl'::`2'::impl,
        1u,
        v10,
        v11);
    }
    v26[0] = (char *)this - 72;
    v26[1] = ComponentUIHostedAppFrame::OnBackNavigated;
    v27 = 0;
    v28 = (unsigned __int64)ComponentUIHostedAppFrame::OnBackNavigated >> 32;
    v12 = 0LL;
    v13 = (__int64 *)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
    pvData = v13;
    if ( v13 )
    {
      v12 = (__int64 *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_41eb7b6d2c9398139c2c8fa1dd834ac5_,-1,IInspectable *,unsigned char>(
                         (__int64)v13,
                         (__int64)v26);
      pvData = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&pvData);
    pvData = v12;
    p_pvData = 0LL;
    v14 = (*(__int64 (__fastcall **)(void *, __int64 *, __int64 ***))(*(_QWORD *)v32 + 304LL))(v32, v12, &p_pvData);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        326LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
LABEL_35:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v32);
      return v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
LABEL_31:
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v32 + 136LL))(v32);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = 0;
      goto LABEL_35;
    }
    v9 = 359LL;
    goto LABEL_33;
  }
  v7 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    315LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)0x80070490LL);
  return v7;
}

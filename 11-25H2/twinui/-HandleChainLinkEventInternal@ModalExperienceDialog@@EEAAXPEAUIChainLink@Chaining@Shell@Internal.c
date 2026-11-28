/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18008BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003E5A4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041148 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18008C598 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x18008C9EC (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA18 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18008CA3C (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD210 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x180105C30 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180267330 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026A3AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  ModalExperienceDialog *v5; // rsi
  bool v6; // r14
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v8; // eax
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ModalExperienceManagerTelemetry *v14; // rcx
  char v15; // r15
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  int v19; // eax
  HWND ForegroundWindow; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rcx
  ModalExperienceManagerTelemetry *v27; // rcx
  int started; // eax
  __int64 v29; // r9
  wil::details::in1diag3 *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  ModalExperienceManagerTelemetry *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  ModalExperienceManagerTelemetry *v37; // rcx
  __int64 v38; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  int v40; // [rsp+20h] [rbp-78h]
  int v41[2]; // [rsp+20h] [rbp-78h]
  __int64 v42; // [rsp+30h] [rbp-68h] BYREF
  ModalExperienceDialog *v43; // [rsp+38h] [rbp-60h] BYREF
  void *v44; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v46[2]; // [rsp+50h] [rbp-48h] BYREF
  ModalExperienceDialog *v47; // [rsp+60h] [rbp-38h] BYREF
  HWND v48; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  ModalExperienceDialog *v50; // [rsp+A0h] [rbp+8h]
  int v51; // [rsp+B0h] [rbp+18h] BYREF
  int v52; // [rsp+B8h] [rbp+20h] BYREF

  v50 = this;
  try
  {
    v5 = this;
    v6 = 1;
    if ( a3 )
    {
      if ( a3 == 1 && *((_DWORD *)this + 59) )
      {
        *((_DWORD *)this + 59) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          a4);
        CAutoSRWSharedLock::CAutoSRWSharedLock(
          (CAutoSRWSharedLock *)&v52,
          (ModalExperienceDialog *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 2) + 4LL) + 16));
        if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)v5 + 30)) )
          v6 = (*((_DWORD *)v5 + 67) & 8) != 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (char *)v5 + 184,
          v35,
          *(_QWORD *)(*((_QWORD *)v5 + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v36) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v37, (ModalExperienceManagerTelemetry *)L"Stop modal");
        }
        if ( v6 )
          ModalExperienceDialog::DismissExperience(v5);
      }
    }
    else
    {
      *((_DWORD *)this + 59) = 1;
      v43 = 0LL;
      QueryInterface = a2->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, ModalExperienceDialog **))QueryInterface)(
             a2,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v43);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC24,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v40);
      v51 = 0;
      v9 = (*(__int64 (__fastcall **)(ModalExperienceDialog *, int *))(*(_QWORD *)v43 + 48LL))(v43, &v51);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC27,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v40);
      v46[0] = 0LL;
      v10 = (RTL_SRWLOCK *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 2) + 4LL) + 16);
      v46[1] = v10;
      AcquireSRWLockExclusive(v10);
      v12 = *((_QWORD *)v5 + 21);
      if ( !v12 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v11) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v13,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v14,
            (ModalExperienceManagerTelemetry *)L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC30,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          v40);
      }
      v15 = *(_BYTE *)(v12 + 93);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v46, v12 + 8);
      if ( v10 )
        ReleaseSRWLockExclusive(v10);
      v42 = 0LL;
      v16 = v46[0];
      v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46[0] + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v18 = v17(v16, &v42);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3A,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18,
          v40);
      hWnd = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v42 + 24LL))(v42, &hWnd);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC3D,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v19,
          v40);
      if ( v15 )
      {
        ForegroundWindow = GetForegroundWindow();
        v21 = v51;
        if ( ForegroundWindow != (HWND)v51
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v5 + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)v5 + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          if ( ModalExperienceManagerTelemetry::IsEnabled(v21) )
          {
            wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v26,
              (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
            ModalExperienceManagerTelemetry::TraceDebugMsg_(
              v27,
              (ModalExperienceManagerTelemetry *)L"Could not set light dismiss window as foreground.");
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC65,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x80070005LL,
            v40);
        }
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC4D,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v40);
        v44 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v23 = AgileGitPtr::CopyLocal(
                (ModalExperienceDialog *)((char *)v5 + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v44);
        if ( v23 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC50,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v23,
            v40);
        v52 = 0;
        HIDWORD(v47) = 0;
        LOBYTE(v24) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
          v24);
        LODWORD(v47) = *(_DWORD *)(*((_QWORD *)v5 + 21) + 96LL);
        v48 = hWnd;
        v25 = (*(__int64 (__fastcall **)(void *, ModalExperienceDialog **, unsigned __int64, int *))(*(_QWORD *)v44 + 24LL))(
                v44,
                &v47,
                ((unsigned __int64)v5 + 96) & -(__int64)(v5 != 0LL),
                &v52);
        if ( v25 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC5D,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v25,
            v40);
        *((_DWORD *)v5 + 70) = v52;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      }
      else
      {
        *(_QWORD *)v41 = *(_QWORD *)(*((_QWORD *)v5 + 20) + 296LL);
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (char *)v5 + 184,
                    hWnd,
                    v51,
                    (2 * (*((_DWORD *)v5 + 58) & 4)) | 1u);
        if ( started < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xC76,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v41[0]);
        v47 = v5;
        LOBYTE(v48) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          v29);
        if ( *((_QWORD *)v5 + 23) || *((_BYTE *)v5 + 225) )
        {
          v31 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
          v30 = retaddr;
          if ( v31 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC86,
              (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v31,
              v41[0]);
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v30) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v32,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v33, (ModalExperienceManagerTelemetry *)L"Start modal");
        }
      }
      v34 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      this = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(ModalExperienceDialog *))(*(_QWORD *)this + 16LL))(this);
      }
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v38,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v39,
        (ModalExperienceManagerTelemetry *)L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(v50);
  }
}

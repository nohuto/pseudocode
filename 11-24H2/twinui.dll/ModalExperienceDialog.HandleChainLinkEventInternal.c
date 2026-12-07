/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v8; // eax
  int v9; // eax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // rcx
  char v15; // r15
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  int v19; // eax
  HWND ForegroundWindow; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rcx
  const WCHAR *v28; // rcx
  int started; // eax
  __int64 v30; // r9
  wil::details::in1diag3 *v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  const WCHAR *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  const WCHAR *v38; // rcx
  __int64 v39; // rcx
  const WCHAR *v40; // rcx
  int v41; // [rsp+20h] [rbp-78h]
  int v42; // [rsp+20h] [rbp-78h]
  __int64 v43; // [rsp+30h] [rbp-68h] BYREF
  ModalExperienceDialog *v44; // [rsp+38h] [rbp-60h] BYREF
  void *v45; // [rsp+40h] [rbp-58h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-50h] BYREF
  __int64 v47[2]; // [rsp+50h] [rbp-48h] BYREF
  ModalExperienceDialog *v48; // [rsp+60h] [rbp-38h] BYREF
  HWND v49; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  ModalExperienceDialog *v51; // [rsp+A0h] [rbp+8h]
  int v52; // [rsp+B0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v53; // [rsp+B8h] [rbp+20h] BYREF

  v51 = this;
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
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          a4);
        CAutoSRWSharedLock::CAutoSRWSharedLock(
          (CAutoSRWSharedLock *)&v53,
          (RTL_SRWLOCK *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 2) + 4LL) + 16));
        if ( !(unsigned int)SHIsSameObject(a2, *((struct IUnknown **)v5 + 30)) )
        {
          v6 = (*((_DWORD *)v5 + 67) & 8) != 0;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v53);
        ShellExperienceHelpers::ModalWindowHelper::StopModal(
          (__int64 *)v5 + 23,
          v36,
          *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)v5 + 20) + 304LL));
        if ( ModalExperienceManagerTelemetry::IsEnabled(v37) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            (__int64)this,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v38, L"Stop modal");
        }
        if ( v6 )
        {
          ModalExperienceDialog::DismissExperience(v5);
        }
      }
    }
    else
    {
      *((_DWORD *)this + 59) = 1;
      v44 = 0LL;
      QueryInterface = a2->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, ModalExperienceDialog **))QueryInterface)(
             a2,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v44);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3108LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8,
          v41);
      }
      v52 = 0;
      v9 = (*(__int64 (__fastcall **)(ModalExperienceDialog *, int *))(*(_QWORD *)v44 + 48LL))(v44, &v52);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3111LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v41);
      }
      v47[0] = 0LL;
      v10 = (RTL_SRWLOCK *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 2) + 4LL) + 16);
      v47[1] = (__int64)v10;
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
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3120LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          v41);
      }
      v15 = *(_BYTE *)(v12 + 93);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v47, (_QWORD *)(v12 + 8));
      if ( v10 )
      {
        ReleaseSRWLockExclusive(v10);
      }
      v43 = 0LL;
      v16 = v47[0];
      v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47[0] + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      v18 = v17(v16, &v43);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3130LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v18,
          v41);
      }
      hWnd = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v43 + 24LL))(v43, &hWnd);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3133LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v19,
          v41);
      }
      if ( v15 )
      {
        ForegroundWindow = GetForegroundWindow();
        v21 = v52;
        if ( ForegroundWindow != (HWND)v52
          || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v5 + 20) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)v5 + 20) + 304LL)),
              !SetForegroundWindow(hWnd)) )
        {
          if ( ModalExperienceManagerTelemetry::IsEnabled(v21) )
          {
            wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
              v27,
              (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
            ModalExperienceManagerTelemetry::TraceDebugMsg_(v28, L"Could not set light dismiss window as foreground.");
          }
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3173LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)0x80070005LL,
            v41);
        }
        v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3149LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v41);
        }
        v45 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        v23 = AgileGitPtr::CopyLocal(
                (ModalExperienceDialog *)((char *)v5 + 272),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v45);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3152LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v23,
            v41);
        }
        LODWORD(v53) = 0;
        HIDWORD(v48) = 0;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
          1u,
          v24,
          v25);
        LODWORD(v48) = *(_DWORD *)(*((_QWORD *)v5 + 21) + 96LL);
        v49 = hWnd;
        v26 = (*(__int64 (__fastcall **)(void *, ModalExperienceDialog **, unsigned __int64, RTL_SRWLOCK **))(*(_QWORD *)v45 + 24LL))(
                v45,
                &v48,
                ((unsigned __int64)v5 + 96) & -(__int64)(v5 != 0LL),
                &v53);
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3165LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v26,
            v41);
        }
        *((_DWORD *)v5 + 70) = (_DWORD)v53;
        ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss");
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      }
      else
      {
        started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                    (__int64 *)v5 + 23,
                    hWnd,
                    v52,
                    (2 * (*((_DWORD *)v5 + 58) & 4)) | 1u,
                    *(_QWORD *)(*((_QWORD *)v5 + 20) + 296LL),
                    *(struct IPrivilegedForegroundOperations **)(*((_QWORD *)v5 + 20) + 304LL));
        if ( started < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3190LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)started,
            v42);
        }
        v48 = v5;
        LOBYTE(v49) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
          1u,
          3u,
          v30);
        if ( *((_QWORD *)v5 + 23) || *((_BYTE *)v5 + 225) )
        {
          v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, 0LL);
          v31 = retaddr;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              3206LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v32,
              v42);
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)v31) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v33,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v34, L"Start modal");
        }
      }
      v35 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      this = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(ModalExperienceDialog *))(*(_QWORD *)this + 16LL))(this);
      }
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v39,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v40,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(v51);
  }
}

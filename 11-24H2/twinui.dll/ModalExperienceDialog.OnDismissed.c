/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  const WCHAR *v4; // rcx
  unsigned int v5; // esi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, L"ModalExperienceDialog OnDismissed");
  }
  v5 = *((_DWORD *)this + 70);
  if ( v5 )
  {
    *((_DWORD *)this + 70) = 0;
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    v6 = AgileGitPtr::CopyLocal(
           (ModalExperienceDialog *)((char *)this + 272),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v8);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 40LL))(v8, v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2917LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u,
    v3);
  if ( *((_QWORD *)this + 32) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 88LL))(*((_QWORD *)this + 31));
    *((_QWORD *)this + 32) = 0LL;
  }
  ObjectWithSrwLock::LockExclusive(
    (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16),
    (RTL_SRWLOCK **)&v8);
  *((_DWORD *)this + 67) |= 8u;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v8);
  ModalExperienceDialog::RefreshModalState(this);
}

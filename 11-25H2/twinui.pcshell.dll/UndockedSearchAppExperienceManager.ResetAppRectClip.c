/*
 * XREFs of ?ResetAppRectClip@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VSearchAppExperienceManagerTelemetry@@@details@wil@@QEAAPEAVSearchAppExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?UndockedSearchAppExperienceManager_ResetAppRectClip_@SearchAppExperienceManagerTelemetry@@QEAAX_K@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UndockedSearchAppExperienceManager::ResetAppRectClip(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 (__fastcall ***v3)(__int64, int *, __int64); // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _DWORD *v6; // rcx
  SearchAppExperienceManagerTelemetry *v7; // rcx

  v3 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 7);
  if ( v3 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( v5 )
    {
      v6 = (_DWORD *)wil::details::static_lazy<SearchAppExperienceManagerTelemetry>::get(
                       v4,
                       (void (__cdecl *)())_lambda_db4a2adff33d12a6f55c62cd979ac014_::_lambda_invoker_cdecl_)[1];
      if ( v6 )
      {
        if ( *v6 )
        {
          wil::details::static_lazy<SearchAppExperienceManagerTelemetry>::get(
            (__int64)v6,
            (void (__cdecl *)())_lambda_db4a2adff33d12a6f55c62cd979ac014_::_lambda_invoker_cdecl_);
          SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetAppRectClip_(v7, v5);
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 72LL))(*((_QWORD *)this + 12), v5);
    }
  }
}

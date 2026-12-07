/*
 * XREFs of ?TryGetTopTwoApplicationViews@CAppThumbnailWindow@@AEAAXPEAPEAUIApplicationView@@0@Z
 * Callers:
 *     ?TryCreateThumbnailsForTopTwoAppsAndAddToExcludeList@CAppThumbnailWindow@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$?4VApplicationViewEventRegistration@details@AppViewEventHelpers@@X@?$com_ptr_t@VApplicationViewEventRegistration@details@AppViewEventHelpers@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@VApplicationViewEventRegistration@details@AppViewEventHelpers@@@WRL@Microsoft@@@Z
 *     ??$capture_to@UIServiceProvider@@P6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@impl@winrt@@YAHPEAPEAXP6AHAEBUguid@1@PEAXI10@_E1AEAPEAXAEAI@Z
 *     ??$copy_to@UIApplicationView@@@?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsViewVisibleOnMonitor@MultitaskingViewGestureHandlerHelpers@@YA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUHMONITOR__@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppThumbnailWindow::TryGetTopTwoApplicationViews(
        CAppThumbnailWindow *this,
        struct IApplicationView **a2,
        struct IApplicationView **a3)
{
  IUnknown *v6; // rdi
  IUnknown *v7; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 *v9; // rcx
  __int64 v10; // rax
  unsigned int i; // ebx
  IUnknownVtbl *lpVtbl; // rax
  __int64 v13; // r9
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  MultitaskingViewGestureHandlerHelpers *v15; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  GUID v19; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)IsGamingFullScreenExperienceActive(this) )
  {
    v19 = CLSID_ImmersiveShell;
    v15 = 0LL;
    v16 = 4;
    punk = 0LL;
    ___capture_to_UIServiceProvider__P6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_impl_winrt__YAHPEAPEAXP6AHAEBUguid_1_PEAXI10__E1AEAPEAXAEAI_Z(
      (__int64)&punk,
      (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, const IID *, __int64))CoCreateInstance_0,
      (__int64)&v19,
      &v15,
      &v16);
    v6 = punk;
    v15 = (MultitaskingViewGestureHandlerHelpers *)punk;
    if ( punk )
    {
      punk = 0LL;
      IUnknown_QueryService(
        v6,
        &GUID_e0e78cc4_82f7_4d70_bd5c_217e39804a26,
        &winrt::impl::guid_v<IGamingPosturePositioner>,
        (void **)&punk);
      v7 = punk;
      if ( punk )
      {
        QueryInterface = punk->lpVtbl[3].QueryInterface;
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        ((void (__fastcall *)(IUnknown *, __int64 *, __int64 *))QueryInterface)(v7, &v18, &v17);
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 96LL))(v18, 1LL);
        }
        if ( v17 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 96LL))(v17, 1LL);
        }
        if ( v7 )
        {
          winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&punk);
        }
      }
      if ( v6 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v15);
      }
    }
  }
  else
  {
    v16 = 0;
    v9 = (__int64 *)*((_QWORD *)this + 4);
    v10 = *v9;
    punk = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, IUnknown **))(v10 + 32))(v9, &punk) >= 0
      && ((int (__fastcall *)(IUnknown *, unsigned int *))punk->lpVtbl[1].QueryInterface)(punk, &v16) >= 0 )
    {
      for ( i = 0; i < v16; ++i )
      {
        lpVtbl = punk->lpVtbl;
        v15 = 0LL;
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, MultitaskingViewGestureHandlerHelpers **))lpVtbl[1].AddRef)(
               punk,
               i,
               &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
               &v15) >= 0
          && MultitaskingViewGestureHandlerHelpers::IsViewVisibleOnMonitor(
               v15,
               *((struct IApplicationView **)this + 16),
               *((struct IVirtualDesktop **)this + 19),
               v13) )
        {
          if ( v18 )
          {
            if ( !v17 )
            {
              wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
                &v17,
                (__int64 *)&v15);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
              break;
            }
          }
          else
          {
            wil::com_ptr_t<AppViewEventHelpers::details::ApplicationViewEventRegistration,wil::err_exception_policy>::operator=<AppViewEventHelpers::details::ApplicationViewEventRegistration,void>(
              &v18,
              (__int64 *)&v15);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  }
  if ( v18 )
  {
    wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::copy_to<IApplicationView>(&v18, a2);
  }
  if ( v17 )
  {
    wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::copy_to<IApplicationView>(&v17, a3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
}

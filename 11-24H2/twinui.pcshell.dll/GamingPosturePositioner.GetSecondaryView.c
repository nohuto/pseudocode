/*
 * XREFs of ?GetSecondaryView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetLastViews@GamingApplicationViewCollection@@QEAA?AV?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@I@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsFullScreenWindow@GamingPosturePositioner@@AEAA_NPEAUHWND__@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall GamingPosturePositioner::GetSecondaryView(RTL_SRWLOCK *this, __int64 *a2, struct IUnknown *a3)
{
  HWND v6; // rax
  signed __int64 v7; // rdi
  __int64 (__fastcall ****Ptr)(CWin32ApplicationView *, struct _GUID *, void **); // rdi
  __int64 (__fastcall ****v9)(CWin32ApplicationView *, struct _GUID *, void **); // r12
  struct IApplicationView *v10; // rdx
  struct IApplicationView *v11; // rdx
  HWND WindowForView; // rax
  HWND v13; // rsi
  RTL_SRWLOCK v15[3]; // [rsp+28h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+48h] BYREF

  if ( a3
    && (v6 = ApplicationViewHelpers::GetWindowForView(
               (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a3,
               (struct IApplicationView *)a2)) != 0LL
    && (dwProcessId = 0, GetWindowThreadProcessId(v6, &dwProcessId))
    && (Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 109),
        v7 = ((char *)this[107].Ptr - (char *)this[106].Ptr) >> 3,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17),
        v7) )
  {
    GamingApplicationViewCollection::GetLastViews(this + 106, v15, v7);
    Ptr = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))v15[0].Ptr;
    v9 = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))v15[1].Ptr;
    while ( Ptr != v9 )
    {
      if ( !(unsigned int)SHIsSameObject((struct IUnknown *)*Ptr, a3)
        && !ApplicationViewHelpers::HasRootSwitchableOwner((struct IUnknown *)*Ptr, v10) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(*Ptr, v11);
        v13 = WindowForView;
        if ( WindowForView )
        {
          if ( GamingPosturePositioner::IsFullScreenWindow((GamingPosturePositioner *)this, WindowForView) )
          {
            LODWORD(v17) = 0;
            if ( GetWindowThreadProcessId(v13, (LPDWORD)&v17) )
            {
              if ( (_DWORD)v17 == dwProcessId )
              {
                wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
                  (HSTRING_HEADER *)a2,
                  (__int64 *)Ptr);
                goto LABEL_15;
              }
            }
          }
        }
      }
      ++Ptr;
    }
    *a2 = 0LL;
LABEL_15:
    std::vector<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>::_Tidy((__int64)v15);
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}

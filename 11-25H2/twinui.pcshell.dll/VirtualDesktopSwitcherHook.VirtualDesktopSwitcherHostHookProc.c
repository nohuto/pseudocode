/*
 * XREFs of ?VirtualDesktopSwitcherHostHookProc@VirtualDesktopSwitcherHook@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherViewHostInternal@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherViewHostInternal@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_34898664@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?HandleKeyboardHookInputAsync@VirtualDesktopSwitcherHook@@CA?AUfire_and_forget@winrt@@G@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
LRESULT __fastcall VirtualDesktopSwitcherHook::VirtualDesktopSwitcherHostHookProc(
        int code,
        WPARAM wParam,
        __int16 *lParam)
{
  void *v6; // rbx
  int v7; // edi
  __int64 v8; // rax
  struct IWeakReference *v10; // [rsp+20h] [rbp-10h] BYREF
  void *v11; // [rsp+28h] [rbp-8h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+38h] BYREF

  if ( !code && ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_34898664>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_34898664>::GetImpl'::`2'::impl) )
    {
      VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync(*lParam);
      return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
    }
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      (HSTRING_HEADER *)&v10,
      (__int64 *)VirtualDesktopSwitcherHook::s_vdsHookData);
    wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(&v10, &v11);
    v6 = v11;
    if ( !v11 )
    {
LABEL_19:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
    }
    wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherViewHostInternal>(
      &v10,
      (void **)&v12);
    v7 = 40;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *))(*v12 + 56))(v12);
    }
    if ( *(_DWORD *)lParam != 27 )
    {
      v8 = *v12;
      if ( *(_DWORD *)lParam == v7 )
      {
        if ( (!(*(unsigned __int8 (**)(void))(v8 + 40))()
           || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12))
          && ((*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12)
           || !(*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 32))(v12)) )
        {
          goto LABEL_18;
        }
      }
      else if ( !(*(unsigned __int8 (**)(void))(v8 + 32))()
             || (*(unsigned __int8 (__fastcall **)(__int64 *))(*v12 + 48))(v12) )
      {
        goto LABEL_18;
      }
    }
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, 0LL);
LABEL_18:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    goto LABEL_19;
  }
  return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
}

/*
 * XREFs of VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1
 * Callers:
 *     VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_InitCoro$2
 * Callees:
 *     ??$try_query@UIVirtualDesktopSwitcherHost@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherHost@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??$try_query@UIVirtualDesktopSwitcherViewHostInternal@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIVirtualDesktopSwitcherViewHostInternal@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_34898664@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1(unsigned __int64 a1)
{
  unsigned __int64 v1; // rsi
  const char *v2; // r9
  _QWORD *v3; // r14
  __int64 *v4; // r15
  __int64 **v5; // rbx
  int v6; // r12d
  int v7; // edx
  __int64 v8; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 *v12; // [rsp+B8h] [rbp+20h]

  v1 = a1;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_26;
    case 2:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_34898664>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_34898664>::GetImpl'::`2'::impl);
      if ( !VirtualDesktopSwitcherHook::s_vdsHookData )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1224LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
          v2);
      }
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        (HSTRING_HEADER *)(v1 + 16),
        (__int64 *)VirtualDesktopSwitcherHook::s_vdsHookData);
      *(_QWORD *)(v1 + 24) = *(_QWORD *)(VirtualDesktopSwitcherHook::s_vdsHookData + 8);
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(v1 + 24));
      *(_QWORD *)(v1 + 32) = v1 + 24;
      *(_DWORD *)(v1 + 40) = 0;
      *(_BYTE *)(v1 + 44) = 0;
      *(_WORD *)(v1 + 8) = 4;
      if ( `winrt::resume_foreground'::`2'::awaitable::await_suspend(v1 + 32, v1) )
      {
        return;
      }
      goto LABEL_7;
    case 4:
LABEL_7:
      if ( !*(_BYTE *)(v1 + 44) )
      {
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v1 + 16));
        goto LABEL_26;
      }
      v3 = (_QWORD *)(v1 + 48);
      v4 = (__int64 *)(v1 + 16);
      v12 = (__int64 *)(v1 + 16);
      wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherHost>(
        (struct IWeakReference **)(v1 + 16),
        (void **)(v1 + 48));
      try
      {
        if ( !*v3 )
        {
          goto LABEL_24;
        }
        v5 = (__int64 **)(v1 + 56);
        wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IVirtualDesktopSwitcherViewHostInternal>(
          (struct IWeakReference **)(v1 + 16),
          (void **)(v1 + 56));
        v6 = 40;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
        {
          v6 = (*(__int64 (__fastcall **)(__int64 *))(**v5 + 56))(*v5);
        }
        v7 = *(unsigned __int16 *)(v1 + 65);
        if ( v7 != 27 )
        {
          v8 = **v5;
          if ( v7 == v6 )
          {
            if ( (!(*(unsigned __int8 (**)(void))(v8 + 40))()
               || (*(unsigned __int8 (__fastcall **)(__int64 *))(**v5 + 48))(*v5))
              && ((*(unsigned __int8 (__fastcall **)(__int64 *))(**v5 + 48))(*v5)
               || !(*(unsigned __int8 (__fastcall **)(__int64 *))(**v5 + 32))(*v5)) )
            {
              goto LABEL_23;
            }
          }
          else if ( !(*(unsigned __int8 (**)(void))(v8 + 32))()
                 || (*(unsigned __int8 (__fastcall **)(__int64 *))(**v5 + 48))(*v5) )
          {
            goto LABEL_23;
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 56LL))(*v3, 0LL);
LABEL_23:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v1 + 56));
LABEL_24:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v1 + 48));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4FE,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
          v9);
        v1 = a1;
        v4 = v12;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(v1 + 24));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4);
LABEL_26:
      if ( *(_WORD *)(v1 + 10) )
      {
        operator delete((void *)v1, (const struct std::nothrow_t *)0x50);
      }
      return;
    case 5:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 24));
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(v1 + 16));
      goto LABEL_26;
    default:
      __debugbreak();
      return;
  }
}

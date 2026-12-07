/*
 * XREFs of ?ShowSnapBarOnMonitor@SnapFlyoutHost@@AEAAXUPoint@Foundation@Windows@winrt@@@Z
 * Callers:
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::Foundation::Point___lambda_95fe7ae5c51dffe541392b6a2acce5a3___::Invoke
 * Callees:
 *     ??$_Find_lower_bound@PEAUHWND__@@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UExeData@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UExeData@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@@1@AEBQEAUHWND__@@@Z
 *     ??$SnapBar_ShowSnapBarOnMonitor@AEBMAEBM@SnapFlyoutTelemetry@@SAXAEBM0@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetVisibleSnapBar@SnapFlyoutHost@@AEAA?AUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@XZ
 *     ?Hide@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalShowBar@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4InputDeviceKind@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     ?SetActiveControl@WindowDragInputProvider@@QEAAXUIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 *     ?Show@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::ShowSnapBarOnMonitor(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rax
  HMONITOR v5; // rsi
  HMONITOR v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  char v9; // r14
  _QWORD *v10; // r10
  __int64 v11; // r14
  __int64 *v12; // rsi
  void (__fastcall ***v13)(_QWORD, __int64 *, POINT *); // rcx
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+90h] [rbp+40h] BYREF
  POINT pt; // [rsp+98h] [rbp+48h] BYREF

  v14 = a2;
  SnapFlyoutTelemetry::SnapBar_ShowSnapBarOnMonitor<float const &,float const &>((int *)&v14, (int *)&v14 + 1);
  SnapFlyoutHost::GetVisibleSnapBar(a1, (winrt::impl::implements_delegate_base **)&v19);
  pt = 0LL;
  if ( !winrt::Windows::Foundation::operator==(&v19, &pt) )
  {
    v4 = v19;
    if ( v19 )
    {
      v4 = v19 - 2;
    }
    v5 = (HMONITOR)v4[45];
    if ( !v5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1003LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v3);
    }
    pt.x = (int)*(float *)&v14;
    pt.y = (int)*((float *)&v14 + 1);
    v6 = MonitorFromPoint(pt, 0);
    v8 = (unsigned __int64)v6;
    pt = (POINT)v6;
    if ( v6 && v5 != v6 )
    {
      winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Hide(
        (__int64 *)&v19,
        v7);
      v9 = 1;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v15, (RTL_SRWLOCK *)(a1 + 176));
      std::_Tree<std::_Tmap_traits<HWND__ *,ExeData,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,ExeData>>,0>>::_Find_lower_bound<HWND__ *>(
        (__int64 *)(a1 + 144),
        &v16,
        &pt);
      if ( !*(_BYTE *)(v17 + 25) && v8 >= *(_QWORD *)(v17 + 32) && v17 != *v10 )
      {
        v11 = *(_QWORD *)(a1 + 112);
        v12 = (__int64 *)(v17 + 40);
        v13 = *(void (__fastcall ****)(_QWORD, __int64 *, POINT *))(v17 + 40);
        pt = 0LL;
        if ( v13 )
        {
          (**v13)(v13, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>, &pt);
        }
        WindowDragInputProvider::SetActiveControl(v11, (winrt::Windows::Foundation::IUnknown *)&pt);
        v9 = 0;
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &v15,
          0LL);
        winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Show(v12);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
      if ( v9 )
      {
        SnapFlyoutHost::InternalShowBar(a1, *(volatile signed __int32 **)(a1 + 128), *(_DWORD *)(a1 + 120), v8);
      }
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
}

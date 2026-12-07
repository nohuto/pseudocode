/*
 * XREFs of ?Cleanup@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callers:
 *     ??1AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c61187db44a3aa947bda215391e12fc7___::Run
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Cleanup(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        124LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 13);
  }
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::clear((_QWORD *)this + 16);
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>>,0>>::clear((_QWORD *)this + 14);
  if ( *((_QWORD *)this + 12) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11));
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        131LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        (const char *)(unsigned int)v4);
    }
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 12);
  }
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 11);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)this + 24,
    v5);
}

/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch$37
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ??R?$_Func_class@XV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEBAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@UEndpoint@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?ScheduleRetry@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::catch_37(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 *v7; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 568),
    (void *)0x1BF,
    (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
    a4);
  v5 = *(_QWORD *)(a2 + 160);
  std::_Tree<std::_Tmap_traits<std::pair<std::wstring,std::wstring>,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>,std::less<std::pair<std::wstring,std::wstring>>,std::allocator<std::pair<std::pair<std::wstring,std::wstring> const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session>>>,0>>::clear((_QWORD *)(v5 + 128));
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Endpoint>>>,0>>::clear((_QWORD *)(v5 + 112));
  if ( *(_QWORD *)(v5 + 96) )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + 88) + 56LL))(
           *(_QWORD *)(v5 + 88),
           *(_QWORD *)(v5 + 96));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 568),
        452LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)(v5 + 96));
  }
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)(v5 + 88));
  if ( !*(_BYTE *)(v5 + 20) )
  {
    v7 = (__int64 *)std::unordered_set<std::wstring>::unordered_set<std::wstring>(a2 + 352);
    std::_Func_class<void,std::unordered_set<std::wstring>>::operator()(v5 + 24, v7);
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry((Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *)v5);
  }
  return 0LL;
}

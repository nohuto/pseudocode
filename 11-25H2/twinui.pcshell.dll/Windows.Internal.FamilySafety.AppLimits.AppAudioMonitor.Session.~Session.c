/*
 * XREFs of ??1Session@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@U?$default_delete@USession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session::~Session(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session *this)
{
  __int64 *v2; // rdi
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 72);
  if ( *((_QWORD *)this + 10) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v2 + 88LL))(*v2);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        105LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)this + 10);
  wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>(v2);
  std::wstring::_Tidy_deallocate((void **)this + 4);
  std::wstring::_Tidy_deallocate((void **)this);
}

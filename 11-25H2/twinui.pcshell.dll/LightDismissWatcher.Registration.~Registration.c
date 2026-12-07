/*
 * XREFs of ??1Registration@LightDismissWatcher@@UEAA@XZ
 * Callers:
 *     ??_GRegistration@LightDismissWatcher@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall LightDismissWatcher::Registration::~Registration(LightDismissWatcher::Registration *this)
{
  const char *v2; // r9
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &LightDismissWatcher::Registration::`vftable';
  if ( *((_BYTE *)this + 36) )
  {
    if ( *((_DWORD *)this + 10) && *((_DWORD *)this + 10) != GetCurrentThreadId() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        75LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
        v2);
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 8));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        76LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\lightdismisswatcher.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)this + 3);
  wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}

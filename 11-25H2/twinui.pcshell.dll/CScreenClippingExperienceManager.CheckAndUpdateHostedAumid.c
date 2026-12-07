/*
 * XREFs of ?CheckAndUpdateHostedAumid@CScreenClippingExperienceManager@@AEAAJXZ
 * Callers:
 *     wistd::__function::__func__lambda_56f82e2d72bc142b92699b1566ad23a5__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartAppClose@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?SwapAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     _anonymous_namespace_::GetScreenClippingAUMID
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScreenClippingExperienceManager::CheckAndUpdateHostedAumid(volatile signed __int32 **this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  int started; // eax
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v11; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp+18h] BYREF
  const WCHAR *v13; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    anonymous_namespace_::GetScreenClippingAUMID((WCHAR *)&v11);
    if ( *(_DWORD *)SingleViewExperienceLogging::Provider(v2) > 5u )
    {
      v12 = winrt::hstring::c_str((winrt::hstring *)&v11);
      v13 = winrt::hstring::c_str((winrt::hstring *)(this + 43));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v3,
        byte_1808725FF,
        v3,
        v4,
        &v13,
        &v12);
    }
    if ( !v11 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( !winrt::operator==((__int64 *)&v11, (__int64 *)this + 43) )
    {
      v6 = SingleViewExperienceLogging::Provider(v5);
      if ( *(_DWORD *)v6 > 5u )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)v6,
          byte_180872555,
          0LL);
      }
      winrt::hstring::operator=(this + 43, (__int64 *)&v11);
      if ( *((_DWORD *)this + 24) == 2 )
      {
        started = CScreenClippingExperienceManager::StartAppClose((CScreenClippingExperienceManager *)this);
        if ( started < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            625LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
            (const char *)(unsigned int)started);
        }
      }
      CSingleViewShellExperience::SwapAumid((CSingleViewShellExperience *)(this + 7), v11);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x124,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\screenclippingexperiencemanager.cpp",
                           v8);
  }
  return result;
}

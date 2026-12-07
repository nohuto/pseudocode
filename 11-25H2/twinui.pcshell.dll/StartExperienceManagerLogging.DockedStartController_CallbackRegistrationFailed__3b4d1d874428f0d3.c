/*
 * XREFs of ??$DockedStartController_CallbackRegistrationFailed@AEAY0BK@$$CBGAEAJ@StartExperienceManagerLogging@@SAXAEAY0BK@$$CBGAEAJ@Z
 * Callers:
 *     __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::catch$24
 *     _CStartExperienceManager::SetDockedStartController_::_1_::catch$49
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@LauncherTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall StartExperienceManagerLogging::DockedStartController_CallbackRegistrationFailed<unsigned short const (&)[26],long &>(
        __int64 a1,
        _DWORD *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v9; // [rsp+68h] [rbp+20h] BYREF

  v7 = a1;
  v3 = LauncherTelemetryLogging::Provider(a1);
  if ( *(_DWORD *)v3 > 2u )
  {
    LODWORD(v7) = *a2;
    v9 = L"DismissAnimationCompleted";
    v8 = 0x1000000LL;
    LODWORD(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v3,
                    byte_18086F56B,
                    v4,
                    v5,
                    &v9,
                    (__int64)&v7,
                    (__int64)&v8);
  }
  return (int)v3;
}

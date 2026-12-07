/*
 * XREFs of ??$BeginGainingControl@AEAY0CH@$$CBDAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAY0CH@$$CBDAEAI@Z
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::BeginGainingControl<char const (&)[39],unsigned int &>(
        __int64 a1,
        _DWORD *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a1;
  v3 = GamingPosturePositionerTelemetryProvider::Provider(a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LODWORD(v7) = *a2;
    v8 = (const wchar_t *)"GamingPosturePositioner::ControlGained";
    LODWORD(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                    (__int64)v3,
                    byte_1808794E7,
                    v4,
                    v5,
                    &v8,
                    (__int64)&v7);
  }
  return (int)v3;
}

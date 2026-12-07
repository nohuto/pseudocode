/*
 * XREFs of ??$UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated@AEAKAEAHAEAH@SearchAppExperienceManagerTelemetry@@SAXAEAKAEAH1@Z
 * Callers:
 *     ?TerminateUnresponsiveProcess@UndockedSearchAppExperienceManager@@AEAA?AU?$pair@_N_N@std@@PEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_ProcessTerminated<unsigned long &,int &,int &>(
        _DWORD *a1,
        int *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r8
  int v11; // [rsp+40h] [rbp-18h] BYREF
  _DWORD v12[5]; // [rsp+44h] [rbp-14h] BYREF
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v6 = SearchAppLauncherLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = *a3;
    v12[0] = *a1;
    v11 = v8;
    v13 = v9;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    (__int64)v6,
                    byte_18085F570,
                    v9,
                    v7,
                    (__int64)v12,
                    (__int64)&v11,
                    (__int64)&v13);
  }
  return (int)v6;
}

/*
 * XREFs of ?PowerSuspended@CAudioSrv@@UEAAK_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CAudioSrv::PowerSuspended(CAudioSrv *this, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  LARGE_INTEGER v7; // [rsp+50h] [rbp+18h] BYREF

  if ( g_PolicyManager )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 320LL))(
      g_PolicyManager,
      a2);
  }
  v2 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v2 > 4u && tlgKeywordOn((__int64)v2, 64LL) )
  {
    v7 = g_timeLastExitFromS3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v3,
      byte_1801B5DC4,
      v4,
      v5,
      (__int64)&v7);
  }
  return 0LL;
}

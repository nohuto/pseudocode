/*
 * XREFs of ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z @ 0x1801ADA88
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B07D0 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002C28 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801B19EC (-Provider@CorpDeviceManagementSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[31]>(
        const WCHAR *a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r9
  const wchar_t *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = (const wchar_t *)a1;
  v1 = CorpDeviceManagementSettingsLogging::Provider();
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v1, 0x200000000000LL);
    if ( (_BYTE)v1 )
    {
      v5 = L"Unenrollment blocked by policy";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v2,
                     byte_1803568C7,
                     0LL,
                     v3,
                     (const WCHAR **)&v5);
    }
  }
  return (char)v1;
}

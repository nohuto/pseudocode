/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?GetLicenseStatusForEndpointId@AtmosCheck@@AEAAJPEBG0PEAU__MIDL___MIDL_itf_spatialaudiolicenseserver_0000_0000_0001@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 *     ?ScheduleGracePeriodTimer@AtmosCheck@@AEAAXXZ
 *     ?StaticAtmosRefreshTimerCallback@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StaticGracePeriodExpiredFired@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     _lambda_727ef2875058b8dfe94d081df87ffa14_::operator()
 *     _lambda_e4b92a2b4b7e406d02fb32c196bd621b_::operator()
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  int v2; // eax
  EVENT_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int8 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v4.Id = *a2 << 24;
  *(_DWORD *)&v4.Level = *(unsigned __int16 *)(a2 + 1);
  v4.Keyword = *(_QWORD *)(a2 + 3);
  v5.Ptr = (ULONGLONG)off_1801E6380;
  v5.Size = *(unsigned __int16 *)off_1801E6380;
  v2 = *(unsigned __int16 *)(a2 + 11);
  v5.Reserved = 2;
  v6 = a2 + 11;
  v7 = v2;
  v8 = 1;
  return EventWriteTransfer(qword_1801E6398, &v4, 0LL, 0LL, 2u, &v5);
}

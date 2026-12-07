/*
 * XREFs of ?PublishCaptureAudioStatus@CCaptureNotifier@@AEAAXXZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??1CCaptureNotifier@@QEAA@XZ
 *     ?UpdateAudioCaptureStatus@CCaptureNotifier@@AEAAXW4REFERENCE_OPERATION@@K_N1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?SerializeEventHeaderFromApplicationMap@CCaptureNotifier@@AEAAXPEAEK@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _tlgKeywordOn
 *     memset_0
 */

void __fastcall CCaptureNotifier::PublishCaptureAudioStatus(CCaptureNotifier *this)
{
  NTSTATUS v2; // ebx
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  NTSTATUS v7[4]; // [rsp+30h] [rbp-1028h] BYREF
  unsigned __int8 Buffer[4096]; // [rsp+40h] [rbp-1018h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  CCaptureNotifier::SerializeEventHeaderFromApplicationMap(this, Buffer);
  v2 = RtlPublishWnfStateData(WNF_AUDC_CAPTURE, 0LL, Buffer, 0x1000u, 0LL);
  v3 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v3 > 4u && tlgKeywordOn((__int64)v3, 64LL) )
  {
    v7[0] = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_1801B8A76,
      v5,
      v6,
      (__int64)v7);
  }
}

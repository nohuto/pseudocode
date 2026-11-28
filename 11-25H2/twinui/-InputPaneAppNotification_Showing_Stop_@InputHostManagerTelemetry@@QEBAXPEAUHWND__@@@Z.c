/*
 * XREFs of ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180248848
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18005CBEC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180040690 (-Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18008DE54 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(
        InputHostManagerTelemetry *this,
        InputHostManagerTelemetry *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  InputHostManagerTelemetry *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v3 = InputHostManagerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v5 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_18046EA75,
      0LL,
      v4,
      (__int64)&v5);
  }
}

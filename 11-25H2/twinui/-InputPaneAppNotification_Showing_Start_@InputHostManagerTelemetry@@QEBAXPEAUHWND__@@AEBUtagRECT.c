/*
 * XREFs of ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802487AC
 * Callers:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18005CBEC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180005610 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180040690 (-Provider@InputHostManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(
        InputHostManagerTelemetry *this,
        HWND a2,
        const struct tagRECT *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r9
  LONG top; // [rsp+50h] [rbp-18h] BYREF
  LONG left; // [rsp+54h] [rbp-14h] BYREF
  HWND v9[2]; // [rsp+58h] [rbp-10h] BYREF
  InputHostManagerTelemetry *v10; // [rsp+70h] [rbp+8h] BYREF
  LONG right; // [rsp+88h] [rbp+20h] BYREF

  v10 = this;
  v5 = InputHostManagerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v10) = a3->bottom;
    right = a3->right;
    top = a3->top;
    left = a3->left;
    v9[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v5,
      (__int64)&unk_18046EAB0,
      0LL,
      v6,
      (__int64)v9,
      (__int64)&left,
      (__int64)&top,
      (__int64)&right,
      (__int64)&v10);
  }
}

/*
 * XREFs of ??$RepositioningView@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ1111111@Z
 * Callers:
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::RepositioningView<HWND__ * &,long &,long &,long &,long &,long &,long &,long &,long &>(
        __int64 *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        unsigned int *a8,
        int *a9)
{
  const struct _tlgProvider_t *v13; // rax
  int v14; // r11d
  __int64 v15; // r8
  int v16; // ecx
  int v18; // [rsp+78h] [rbp-11h] BYREF
  int v19; // [rsp+7Ch] [rbp-Dh] BYREF
  int v20; // [rsp+80h] [rbp-9h] BYREF
  int v21; // [rsp+84h] [rbp-5h] BYREF
  int v22; // [rsp+88h] [rbp-1h] BYREF
  int v23; // [rsp+8Ch] [rbp+3h] BYREF
  int v24; // [rsp+90h] [rbp+7h] BYREF
  int v25; // [rsp+94h] [rbp+Bh] BYREF
  __int64 v26; // [rsp+98h] [rbp+Fh] BYREF

  v13 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v13 > 5u )
  {
    v14 = *a9;
    v15 = *a8;
    v20 = *a7;
    v21 = *a6;
    v18 = v14;
    v19 = v15;
    v16 = *a5;
    v23 = *a4;
    v24 = *a3;
    v25 = *a2;
    v26 = *a1;
    v22 = v16;
    LODWORD(v13) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v13,
                     byte_18088C794,
                     v15,
                     (__int64)a8,
                     (__int64)&v26,
                     (__int64)&v25,
                     (__int64)&v24,
                     (__int64)&v23,
                     (__int64)&v22,
                     (__int64)&v21,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&v18);
  }
  return (int)v13;
}

/*
 * XREFs of ??$SkippedArrangingView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 * Callers:
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?ArrangeViewForFullScreenV2@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::SkippedArrangingView<HWND__ * &,unsigned short const (&)[19]>(
        __int64 *a1,
        const WCHAR *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  const WCHAR *v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a2;
  v3 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v7 = L"Already positioned";
    v8 = *a1;
    LODWORD(v3) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
                    (__int64)v3,
                    byte_180878D65,
                    v4,
                    v5,
                    (__int64)&v8,
                    &v7);
  }
  return (int)v3;
}

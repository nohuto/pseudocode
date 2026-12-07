/*
 * XREFs of ??$IgnoredApplicationViewChange@AEAPEBGAEAPEAUHWND__@@AEAY0BB@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEBGAEAPEAUHWND__@@AEAY0BB@$$CBG@Z
 * Callers:
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::IgnoredApplicationViewChange<unsigned short const * &,HWND__ * &,unsigned short const (&)[17]>(
        const WCHAR **a1,
        __int64 *a2,
        const WCHAR *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  const WCHAR *v10; // [rsp+40h] [rbp-18h] BYREF
  const WCHAR *v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = a3;
  v5 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v8 = *a2;
    v11 = L"Unhandled change";
    v10 = *a1;
    v12 = v8;
    LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
                    (__int64)v5,
                    byte_1808789C7,
                    v6,
                    v7,
                    &v10,
                    (__int64)&v12,
                    &v11);
  }
  return (int)v5;
}

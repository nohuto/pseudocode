/*
 * XREFs of ??$AppliedShowWindowPolicyForView@AEAPEAUHWND__@@AEB_NAEAKAEAY0BI@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEB_NAEAKAEAY0BI@$$CBG@Z
 * Callers:
 *     ?OnShowWindowPolicy@GamingPosturePositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int GamingPosturePositionerTelemetryProvider::AppliedShowWindowPolicyForView<HWND__ * &,bool const &,unsigned long &,unsigned short const (&)[24]>(
        _QWORD *a1,
        char *a2,
        unsigned int *a3,
        ...)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  char v8; // dl
  __int64 v9; // r8
  int v11; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v6 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = *a3;
    v12 = L"UWP maximize disallowed";
    v13[0] = *a1;
    LOBYTE(v14) = v8;
    v11 = v9;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                    (__int64)v6,
                    byte_18088C103,
                    v9,
                    v7,
                    (__int64)v13,
                    (__int64)va,
                    (__int64)&v11,
                    &v12);
  }
  return (int)v6;
}

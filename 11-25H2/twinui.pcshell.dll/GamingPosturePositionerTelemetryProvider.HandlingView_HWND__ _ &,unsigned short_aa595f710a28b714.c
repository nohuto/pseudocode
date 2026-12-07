/*
 * XREFs of ??$HandlingView@AEAPEAUHWND__@@AEAY03$$CBG_NAEA_NW4ZBID@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY03$$CBG$$QEA_NAEA_N$$QEAW4ZBID@@@Z
 * Callers:
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::HandlingView<HWND__ * &,unsigned short const (&)[4],bool,bool &,enum ZBID>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        int *a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  _BYTE v13[4]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h] BYREF
  const WCHAR *v15; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v8 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v15 = L"UWP";
    v16 = *a1;
    v11 = *a5;
    LOBYTE(v17) = *a4;
    v13[0] = *a3;
    v14 = v11;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v8,
                    byte_18088C95F,
                    v9,
                    v10,
                    (__int64)&v16,
                    &v15,
                    (__int64)v13,
                    (__int64)&v17,
                    (__int64)&v14);
  }
  return (int)v8;
}

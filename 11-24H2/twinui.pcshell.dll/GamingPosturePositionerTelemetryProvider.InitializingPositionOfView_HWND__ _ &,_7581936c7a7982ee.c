/*
 * XREFs of ??$InitializingPositionOfView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAKAEAJ333@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8fdf962f11f2027870287b0931ca3f9a__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::InitializingPositionOfView<HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,long &,long &,long &,long &>(
        __int64 *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        int *a5,
        int *a6,
        unsigned int *a7,
        int *a8)
{
  const struct _tlgProvider_t *v12; // rax
  int v13; // r11d
  __int64 v14; // r8
  int v16; // [rsp+68h] [rbp-9h] BYREF
  int v17; // [rsp+6Ch] [rbp-5h] BYREF
  int v18; // [rsp+70h] [rbp-1h] BYREF
  int v19; // [rsp+74h] [rbp+3h] BYREF
  int v20; // [rsp+78h] [rbp+7h] BYREF
  const WCHAR *v21; // [rsp+80h] [rbp+Fh] BYREF
  const WCHAR *v22; // [rsp+88h] [rbp+17h] BYREF
  __int64 v23; // [rsp+90h] [rbp+1Fh] BYREF

  v12 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v13 = *a8;
    v14 = *a7;
    v18 = *a6;
    v19 = *a5;
    v20 = *a4;
    v21 = *a3;
    v22 = *a2;
    v23 = *a1;
    v16 = v13;
    v17 = v14;
    LODWORD(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v12,
                     byte_1808796C3,
                     v14,
                     (__int64)a7,
                     (__int64)&v23,
                     &v22,
                     &v21,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16);
  }
  return (int)v12;
}

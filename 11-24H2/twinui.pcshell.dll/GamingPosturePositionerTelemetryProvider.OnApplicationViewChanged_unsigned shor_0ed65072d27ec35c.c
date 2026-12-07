/*
 * XREFs of ??$OnApplicationViewChanged@AEBQEBGAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEBQEBGAEAPEAUHWND__@@AEAPEBG2AEAKAEAJ444@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9ee4a9e7be9a756e266d77b5985b0c6f__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::OnApplicationViewChanged<unsigned short const * const &,HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,long &,long &,long &,long &>(
        const WCHAR **a1,
        __int64 *a2,
        const WCHAR **a3,
        const WCHAR **a4,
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
  int v18; // [rsp+78h] [rbp-21h] BYREF
  int v19; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v20; // [rsp+80h] [rbp-19h] BYREF
  int v21; // [rsp+84h] [rbp-15h] BYREF
  int v22; // [rsp+88h] [rbp-11h] BYREF
  const WCHAR *v23; // [rsp+90h] [rbp-9h] BYREF
  const WCHAR *v24; // [rsp+98h] [rbp-1h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+7h] BYREF
  const WCHAR *v26; // [rsp+A8h] [rbp+Fh] BYREF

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
    LODWORD(v13) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v13,
                     byte_180879025,
                     v15,
                     (__int64)a8,
                     &v26,
                     (__int64)&v25,
                     &v24,
                     &v23,
                     (__int64)&v22,
                     (__int64)&v21,
                     (__int64)&v20,
                     (__int64)&v19,
                     (__int64)&v18);
  }
  return (int)v13;
}

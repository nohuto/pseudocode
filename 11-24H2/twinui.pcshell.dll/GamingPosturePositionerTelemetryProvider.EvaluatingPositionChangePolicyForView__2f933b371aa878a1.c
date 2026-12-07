/*
 * XREFs of ??$EvaluatingPositionChangePolicyForView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKPEBGAEBJAEBJAEBJAEBJAEBH@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAK$$QEAPEBGAEBJ444AEBH@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_88256cf923e72a7a761bf6b1dc79a490__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@455555@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::EvaluatingPositionChangePolicyForView<HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const *,long const &,long const &,long const &,long const &,int const &>(
        __int64 *a1,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        const WCHAR **a5,
        int *a6,
        int *a7,
        int *a8,
        unsigned int *a9,
        int *a10)
{
  const struct _tlgProvider_t *v14; // rax
  int v15; // r11d
  __int64 v16; // r8
  const WCHAR *v17; // rcx
  int v19; // [rsp+78h] [rbp-29h] BYREF
  int v20; // [rsp+7Ch] [rbp-25h] BYREF
  int v21; // [rsp+80h] [rbp-21h] BYREF
  int v22; // [rsp+84h] [rbp-1Dh] BYREF
  int v23; // [rsp+88h] [rbp-19h] BYREF
  int v24; // [rsp+8Ch] [rbp-15h] BYREF
  const WCHAR *v25; // [rsp+90h] [rbp-11h] BYREF
  const WCHAR *v26; // [rsp+98h] [rbp-9h] BYREF
  const WCHAR *v27; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+7h] BYREF

  v14 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v14 > 5u )
  {
    v15 = *a10;
    v16 = *a9;
    v21 = *a8;
    v22 = *a7;
    v19 = v15;
    v20 = v16;
    v23 = *a6;
    v17 = *a5;
    v24 = *a4;
    v26 = *a3;
    v27 = *a2;
    v28 = *a1;
    v25 = v17;
    LODWORD(v14) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v14,
                     byte_1808785EA,
                     v16,
                     (__int64)a9,
                     (__int64)&v28,
                     &v27,
                     &v26,
                     (__int64)&v24,
                     &v25,
                     (__int64)&v23,
                     (__int64)&v22,
                     (__int64)&v21,
                     (__int64)&v20,
                     (__int64)&v19);
  }
  return (int)v14;
}

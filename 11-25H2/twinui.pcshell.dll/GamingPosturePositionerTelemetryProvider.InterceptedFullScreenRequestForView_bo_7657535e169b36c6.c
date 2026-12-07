/*
 * XREFs of ??$InterceptedFullScreenRequestForView@_NAEAPEAUHWND__@@AEAPEBGAEAPEBGAEAK@GamingPosturePositionerTelemetryProvider@@SAX$$QEA_NAEAPEAUHWND__@@AEAPEBG2AEAK@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2ca69bbcb342bc2bf6160ac895985b30__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 *     std::_Func_impl_no_alloc__lambda_3cd247e018a6460440754a0f76b5bce8__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@5AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@GamingPosturePositionerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall GamingPosturePositionerTelemetryProvider::InterceptedFullScreenRequestForView<bool,HWND__ * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
        _BYTE *a1,
        __int64 *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  const WCHAR *v10; // r9
  const WCHAR *v11; // r8
  int v12; // r11d
  _BYTE v14[4]; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-18h] BYREF
  __int64 v18; // [rsp+68h] [rbp-10h] BYREF

  v9 = GamingPosturePositionerTelemetryProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v18 = *a2;
    v12 = *a5;
    v14[0] = *a1;
    v15 = v12;
    v16 = v10;
    v17 = v11;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_18088C298,
                    (__int64)v11,
                    (__int64)v10,
                    (__int64)v14,
                    (__int64)&v18,
                    &v17,
                    &v16,
                    (__int64)&v15);
  }
  return (int)v9;
}

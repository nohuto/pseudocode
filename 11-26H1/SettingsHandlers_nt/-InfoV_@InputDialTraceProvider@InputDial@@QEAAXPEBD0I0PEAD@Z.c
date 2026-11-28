/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801FD4FC
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@@Z @ 0x180003B28 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _vsnwprintf_s @ 0x18000DAC4 (_vsnwprintf_s.c)
 *     ?get@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvider@InputDial@@P6AXXZ@Z @ 0x1801FFC48 (-get@-$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvid.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const wchar_t *a2,
        const wchar_t *a3,
        int a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v13; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *v14; // [rsp+50h] [rbp-B0h] BYREF
  const wchar_t *v15; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR WideCharStr[512]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[2048]; // [rsp+460h] [rbp+360h] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, ArgList);
  else
    Buffer[0] = 0;
  v9 = *(_DWORD **)(wil::details::static_lazy<InputDial::InputDialTraceProvider>::get(
                      this,
                      _lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v9 > 4u )
  {
    v14 = a3;
    v13 = Buffer;
    LODWORD(v12) = a4;
    v15 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (__int64)v9,
      byte_180357964,
      v10,
      v11,
      &v15,
      (__int64)&v12,
      &v14,
      (const WCHAR **)&v13);
  }
}

/*
 * XREFs of ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x1801FDD90
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18000230C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_18000230C.c)
 *     ?get@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvider@InputDial@@P6AXXZ@Z @ 0x1801FFC48 (-get@-$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QEAAPEAVInputDialTraceProvid.c)
 */

void __fastcall InputDial::InputDialTraceProvider::OnErrorReported(
        InputDial::InputDialTraceProvider *this,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // [rsp+A0h] [rbp-9h] BYREF
  int v8; // [rsp+A4h] [rbp-5h] BYREF
  int v9; // [rsp+A8h] [rbp-1h] BYREF
  int v10; // [rsp+ACh] [rbp+3h] BYREF
  int v11; // [rsp+B0h] [rbp+7h] BYREF
  const WCHAR *v12; // [rsp+B8h] [rbp+Fh] BYREF
  const wchar_t *v13; // [rsp+C0h] [rbp+17h] BYREF
  const WCHAR *v14; // [rsp+C8h] [rbp+1Fh] BYREF
  const wchar_t *v15; // [rsp+D0h] [rbp+27h] BYREF
  const wchar_t *v16; // [rsp+D8h] [rbp+2Fh] BYREF
  const WCHAR *v17; // [rsp+E0h] [rbp+37h] BYREF
  const wchar_t *v18; // [rsp+E8h] [rbp+3Fh] BYREF
  const wchar_t *v19; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v20; // [rsp+F8h] [rbp+4Fh] BYREF
  int v21; // [rsp+128h] [rbp+7Fh] BYREF

  v4 = *(_DWORD **)(wil::details::static_lazy<InputDial::InputDialTraceProvider>::get(
                      this,
                      _lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 2u )
  {
    if ( tlgKeywordOn((__int64)v4, 0x200000000000LL) )
    {
      v12 = (const WCHAR *)*((_QWORD *)a3 + 15);
      v13 = (const wchar_t *)*((_QWORD *)a3 + 14);
      v21 = *((_DWORD *)a3 + 26);
      v14 = (const WCHAR *)*((_QWORD *)a3 + 12);
      v15 = (const wchar_t *)*((_QWORD *)a3 + 11);
      v7 = *((_DWORD *)a3 + 20);
      v16 = (const wchar_t *)*((_QWORD *)a3 + 9);
      v8 = *((_DWORD *)a3 + 8);
      v17 = (const WCHAR *)*((_QWORD *)a3 + 3);
      v9 = *(_DWORD *)a3;
      v18 = (const wchar_t *)*((_QWORD *)a3 + 16);
      v10 = *((_DWORD *)a3 + 16);
      v19 = (const wchar_t *)*((_QWORD *)a3 + 7);
      v11 = *((_DWORD *)a3 + 2);
      v20 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v5,
        byte_18035799D,
        0LL,
        v6,
        (__int64)&v20,
        (__int64)&v11,
        &v19,
        (__int64)&v10,
        &v18,
        (__int64)&v9,
        &v17,
        (__int64)&v8,
        &v16,
        (__int64)&v7,
        &v15,
        &v14,
        (__int64)&v21,
        &v13,
        &v12);
    }
  }
}

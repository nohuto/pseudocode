/*
 * XREFs of ??$HandleInputPaneTryShow@PEBDPEBDAEAU?$atomic@_N@std@@HAEAU12@AEA_NAEAU12@AEAU12@AEB_NPEBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBD0AEAU?$atomic@_N@std@@$$QEAH1AEA_N11AEB_N0@Z
 * Callers:
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@444443AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::HandleInputPaneTryShow<char const *,char const *,std::atomic<bool> &,int,std::atomic<bool> &,bool &,std::atomic<bool> &,std::atomic<bool> &,bool const &,char const *>(
        const wchar_t **a1,
        const wchar_t **a2,
        char *a3,
        int *a4,
        char *a5,
        char *a6,
        char *a7,
        char *a8,
        char *a9,
        const wchar_t **a10)
{
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  const wchar_t *v18; // rdx
  char v19; // cl
  char v20; // al
  char v22; // [rsp+88h] [rbp-9h] BYREF
  char v23; // [rsp+89h] [rbp-8h] BYREF
  char v24; // [rsp+8Ah] [rbp-7h] BYREF
  char v25; // [rsp+8Bh] [rbp-6h] BYREF
  char v26; // [rsp+8Ch] [rbp-5h] BYREF
  _BYTE v27[3]; // [rsp+8Dh] [rbp-4h] BYREF
  int v28; // [rsp+90h] [rbp-1h] BYREF
  __int64 v29; // [rsp+98h] [rbp+7h] BYREF
  const wchar_t *v30; // [rsp+A0h] [rbp+Fh] BYREF
  const wchar_t *v31; // [rsp+A8h] [rbp+17h] BYREF
  const wchar_t *v32; // [rsp+B0h] [rbp+1Fh] BYREF

  v14 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v14 > 5u )
  {
    LOBYTE(v14) = tlgKeywordOn((__int64)v14, 16LL);
    if ( (_BYTE)v14 )
    {
      v29 = 0x1000000LL;
      v18 = *a10;
      v22 = *a9;
      v30 = v18;
      v23 = *a8;
      v24 = *a7;
      v25 = *a6;
      v19 = *a5;
      v28 = *a4;
      v20 = *a3;
      v26 = v19;
      v27[0] = v20;
      v31 = *a2;
      v32 = *a1;
      LOBYTE(v14) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
                      v17,
                      byte_18088761F,
                      v15,
                      v16,
                      &v32,
                      &v31,
                      (__int64)v27,
                      (__int64)&v28,
                      (__int64)&v26,
                      (__int64)&v25,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      &v30,
                      (__int64)&v29);
    }
  }
  return (char)v14;
}
